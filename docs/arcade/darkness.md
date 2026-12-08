# Darkness (OpenGL)

Read before touching `cv_grdarkness`, `Init_LumLut` / `lightlevel_to_lum_table` in
`hardware/hw_main.c`, or the Darkness row on Gamma Options (`GO_darkness`, `M_Draw_GammaOptions`
in `m_menu.c`).

## What it is

`gr_darkness` (**Video Options → Gamma Options → Darkness**, 0..40, default 0) makes dim sectors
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

`lum' = lum * (1 - 0.6 * (1 - lum/255)) ^ (gr_darkness / 10)`

- Full bright (255) is unchanged. The dimmer a sector already is, the larger the share it loses.
- Every 10 steps applies the same darkening once more. What a sector keeps of its stock light:

  | light level | 10 | 20 | 30 | 40 |
  | --- | --- | --- | --- | --- |
  | 192 | 94% | 90% | 84% | 80% |
  | 160 | 84% | 71% | 59% | 50% |
  | 128 | 70% | 49% | 34% | 24% |
  | 96 | 56% | 31% | 18% | 10% |
  | 64 | 43% | 22% | 9% | 4% |

- **The first version stopped at 10, and on the cabinet that was "very subtle".** It was linear,
  `1 - d*(1 - lum/255)` with `d = 0.06` per step, and that cannot simply be tripled: once `d`
  passes 1 the factor goes negative for dim sectors. Raising the 10-step factor to a power keeps
  10 exactly where it was (the shots below match to the decimal) and keeps every value positive.
  Values 1..9 shifted slightly in the change; 10 did not. It went to 30, then on request to 40
  ("could be a little darker"); 30 and below were left exactly as they were.
- It is monotonic (an increasing positive factor times `lum`, raised to a positive power), so a
  brighter sector can never be drawn darker than a dimmer one.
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
--game doom2 --warp 2` at N = 0, 10, 20, 30, 40:

- Mean brightness of the 3D view's upper band: 49.6 / 36.2 / 26.4 / 19.6 / 14.4. (The first, linear
  version gave 42.7 at 5 and the same 36.2 at 10.)
- The held weapon darkens with the room (Vanilla Weapon Lighting Off): the hand goes from
  (97,62,37) to (45,29,17) at 30. At page size that is easy to miss, so measure it.
- Every HUD glyph pixel (kill/item/secret overlay, health digits, ammo list, the top caption)
  byte-identical between 0 and 40. Comparing whole HUD boxes is not enough: the dimmed world shows
  through behind the text, so the boxes differ while the HUD itself does not.
- Set live from the console (`--exec "gr_darkness 10" --exec "wait 10"`) the frame matches the
  config-set 10 exactly (36.2). Without the `wait` the shot fires before the next frame is drawn
  and looks like the change was ignored.
