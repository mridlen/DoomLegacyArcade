# Darkness (OpenGL)

Read before touching `cv_grdarkness`, `Init_LumLut` / `lightlevel_to_lum_table` in
`hardware/hw_main.c`, or the Darkness row on Gamma Options (`GO_darkness`, `M_Draw_GammaOptions`
in `m_menu.c`).

## What it is

`gr_darkness` (**Video Options → Gamma Options → Darkness**, 0..10, default 0) makes dim sectors
darker in the OpenGL renderer and leaves bright sectors, the HUD, the status bar and the menus
alone. It was asked for as "darker and moodier" without DERP's flashlight. Default 0 is the picture
the cabinet already had (a new cvar's default is what every cabinet plays under).

## Why the light curve and not a shader

A post-process curve at the buffer swap (`sdl/ogl_shader.c`) sees the finished frame, so it would
darken the HUD and menus too, and that was explicitly not wanted. Every world surface in GL instead
gets its light from one table: `LightLevelToLum` / `LightLevelToLum_extra` look the sector's light
level up in `lightlevel_to_lum_table`, built by `Init_LumLut`, for walls, flats, sprites, 3D floors
and water. 2D art never goes through it. Bending that table therefore darkens the world and only
the world.

## The curve

`lum' = lum * (1 - d * (1 - lum/255))`, with `d = 0.06 * gr_darkness` (0.6 at 10).

- Full bright (255) is unchanged. The dimmer a sector already is, the larger the share it loses:
  at 10, light level 160 keeps ~84%, 128 keeps ~70%, 64 keeps ~45%.
- It is a multiplication, so the darkest rooms keep a sliver of light rather than going black. A power curve
  (`x^(1+g)`) was tried on paper first and took light 64 from 23/255 to 1 at full strength:
  unplayable, not moody.
- It is monotonic (slope `1 - d + 2d*x > 0` for `d < 1`), so a brighter sector can never be drawn
  darker than a dimmer one.
- It is applied **before** `extralight` is added, so gun flashes still light a dark room, and the light amplification visor's
  `fixedcolormap` returns 255 ahead of the table altogether.

## What it does not touch

- **The held weapon** goes through the table only with *Vanilla Weapon Lighting* Off, which is
  the default, so the gun darkens along with the room. With it On, the weapon uses its own
  software-matching light (`HWR_DrawPlayerSprites`) and is not affected.
- **The software renderer** has no equivalent curve; its light comes from the COLORMAP lump via
  `scalelight`/`zlight`. The row is greyed outside OpenGL by `M_Draw_GammaOptions` (in the drawer,
  so it follows a drawmode change).
- **The simulation.** Rendering only, so it needs no `CV_NETVAR` and no demo header byte.

## Live changes

`CV_grDarkness_OnChange` just calls `Init_LumLut`, which is plain arithmetic with no GL in it, so
it is safe even when `config.cfg` sets the cvar before the renderer exists, and
`HWR_Startup_Render` rebuilds the table again anyway. Surfaces look their light up every frame, so
the next frame shows the change.

## How it was verified

`tools/shotsheet.py --drawmode OpenGL --nomonsters --cvar framerate_cap=35 --cvar gr_darkness=N
--game doom2 --warp 2` at N = 0, 5, 10:

- Mean brightness of the 3D view's upper band: 49.6 / 42.7 / 36.2.
- Every HUD glyph pixel (kill/item/secret overlay, health digits, ammo list, the top caption)
  byte-identical between 0 and 10. Comparing whole HUD boxes is not enough: the dimmed world shows
  through behind the text, so the boxes differ while the HUD itself does not.
- Set live from the console (`--exec "gr_darkness 10" --exec "wait 10"`) the frame matches the
  config-set 10 exactly (36.2). Without the `wait` the shot fires before the next frame is drawn
  and looks like the change was ignored.
