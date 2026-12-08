// Emacs style mode select   -*- C++ -*-
//-----------------------------------------------------------------------------
//
// $Id: m_menu.c 1727 2025-02-07 05:03:05Z wesleyjohnson $
//
// Copyright (C) 1993-1996 by id Software, Inc.
// Copyright (C) 1998-2016 by DooM Legacy Team.
//
// This program is free software; you can redistribute it and/or
// modify it under the terms of the GNU General Public License
// as published by the Free Software Foundation; either version 2
// of the License, or (at your option) any later version.
//
// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.
//
//
// $Log: m_menu.c,v $
// Revision 1.55  2005/12/20 14:58:25  darkwolf95
// Monster behavior CVAR - Affects how monsters react when they shoot each other
//
// Revision 1.54  2004/09/12 19:40:06  darkwolf95
// additional chex quest 1 support
//
// Revision 1.53  2004/07/27 08:19:36  exl
// New fmod, fs functions, bugfix or 2, patrol nodes
//
// Revision 1.52  2003/08/11 13:50:01  hurdler
// go final + translucent HUD + fix spawn in net game
//
// Revision 1.51  2003/03/22 22:35:59  hurdler
//
// Revision 1.50  2002/09/27 16:40:08  tonyd
// First commit of acbot
//
// Revision 1.49  2002/09/12 20:10:50  hurdler
// Added some cvars
//
// Revision 1.48  2002/08/24 22:42:03  hurdler
// Apply Robert Hogberg patches
//
// Revision 1.47  2001/12/31 13:47:46  hurdler
// Add setcorona FS command and prepare the code for beta 4
//
// Revision 1.46  2001/12/26 17:24:46  hurdler
// Update Linux version
//
// Revision 1.45  2001/12/15 18:41:35  hurdler
// small commit, mainly splitscreen fix
//
// Revision 1.44  2001/11/02 23:29:13  judgecutor
// Fixed "secondary player controls" bug
//
// Revision 1.43  2001/11/02 21:44:05  judgecutor
// Added Frag's weapon falling
//
// Revision 1.42  2001/08/20 21:37:34  hurdler
// fix palette in splitscreen + hardware mode
//
// Revision 1.41  2001/08/20 20:40:39  metzgermeister
//
// Revision 1.40  2001/08/08 20:34:43  hurdler
// Big TANDL update
//
// Revision 1.39  2001/06/10 21:16:01  bpereira
// Revision 1.38  2001/05/27 13:42:47  bpereira
// Revision 1.37  2001/05/16 22:00:10  hurdler
// Revision 1.36  2001/05/16 21:21:14  bpereira
//
// Revision 1.35  2001/05/14 19:02:58  metzgermeister
//   * Fixed floor not moving up with player on E3M1
//   * Fixed crash due to oversized string in screen message ... bad bug!
//   * Corrected some typos
//   * fixed sound bug in SDL
//
// Revision 1.34  2001/04/29 14:25:26  hurdler
// Revision 1.33  2001/04/01 17:35:06  bpereira
// Revision 1.32  2001/03/03 06:17:33  bpereira
// Revision 1.31  2001/02/24 13:35:20  bpereira
// Revision 1.30  2001/02/10 12:27:14  bpereira
//
// Revision 1.29  2001/01/25 22:15:42  bpereira
// added heretic support
//
// Revision 1.28  2000/11/26 20:36:14  hurdler
// Adding autorun2
//
// Revision 1.27  2000/10/21 08:43:29  bpereira
//
// Revision 1.26  2000/10/17 10:09:27  hurdler
// Update master server code for easy connect from menu
//
// Revision 1.25  2000/10/16 20:02:29  bpereira
// Revision 1.24  2000/10/08 13:30:01  bpereira
// Revision 1.23  2000/10/02 18:25:45  bpereira
//
// Revision 1.22  2000/10/01 15:20:23  hurdler
// Add private server
//
// Revision 1.21  2000/10/01 10:18:17  bpereira
//
// Revision 1.20  2000/10/01 09:09:36  hurdler
// Put the md2 code in #ifdef TANDL
//
// Revision 1.19  2000/09/15 19:49:22  bpereira
//
// Revision 1.18  2000/09/08 22:28:30  hurdler
// merge masterserver_ip/port in one cvar, add -private
//
// Revision 1.17  2000/09/02 15:38:24  hurdler
// Add master server to menus (temporaray)
//
// Revision 1.16  2000/08/31 14:30:55  bpereira
//
// Revision 1.15  2000/04/24 15:10:56  hurdler
// Support colormap for text
//
// Revision 1.14  2000/04/23 00:29:28  hurdler
// fix a small bug in skin color
//
// Revision 1.13  2000/04/23 00:25:20  hurdler
// fix a small bug in skin color
//
// Revision 1.12  2000/04/22 21:12:15  hurdler
//
// Revision 1.11  2000/04/22 20:27:35  metzgermeister
// support for immediate fullscreen switching
//
// Revision 1.10  2000/04/16 18:38:07  bpereira
// Revision 1.9  2000/04/13 16:26:41  hurdler
//
// Revision 1.8  2000/04/12 19:31:37  metzgermeister
// added use_mouse to menu
//
// Revision 1.7  2000/04/08 17:29:24  stroggonmeth
//
// Revision 1.6  2000/04/07 23:11:17  metzgermeister
// added mouse move
//
// Revision 1.5  2000/04/04 10:44:00  hurdler
//
// Revision 1.4  2000/04/04 00:32:46  stroggonmeth
// Initial Boom compatability plus few misc changes all around.
//
// Revision 1.3  2000/03/23 22:54:00  metzgermeister
// added support for HOME/.legacy under Linux
//
// Revision 1.2  2000/02/27 00:42:10  hurdler
// Revision 1.1.1.1  2000/02/22 20:32:33  hurdler
// Initial import into CVS (v1.29 pr3)
//
//
// DESCRIPTION:
//      DOOM selection menu, options, episode etc.
//      Sliders and icons. Kinda widget stuff.
//
// NOTE:
//      Drawing is through V_SetupDraw() and V_DrawScaledPatch()
//      so that the menu is scaled to the screen size. The scaling is always
//      an integer multiple of the original size, so that the graphics look
//      good.
//
//-----------------------------------------------------------------------------

#include <unistd.h>
#include <fcntl.h>

#include "doomincl.h"
#include "am_map.h"
#include "dstrings.h"
// [Arcade] level pack scan (the dirent include further down is on the
// non-FTW path only, which this build does not take)
#include <sys/types.h>
#include <dirent.h>

#include "d_main.h"

#include "console.h"

#include "r_local.h"
#include "r_threads.h"   // [Arcade] cv_render_threads
#ifdef THINKER_INTERPOLATIONS
#include "r_fps.h"
  // cv_uncapped, on the Video Options page
#endif
#include "hu_stuff.h"
#include "st_stuff.h"   // [Arcade] ST_Overlay_Has/Set, HUD Configuration
#include "g_game.h"
#include "hs_stuff.h"
#include "au_stuff.h"   // [Arcade] operator audit page
#include "g_input.h"
#ifdef JOYSTICK_SUPPORT
#include "i_joy.h"   // [Arcade] I_Joystick_Count/Connected for the pad page
#endif

#include "m_argv.h"

#ifdef SMIF_X11
#include "linux_x/lx_ctrl.h"
  // SOUND_DEVICE_OPTION
#endif

// Data.
#include "sounds.h"
#include "s_sound.h"
#include "i_system.h"

#include "m_menu.h"
#include "v_video.h"
#include "i_video.h"

#include "keys.h"
#include "z_zone.h"
#include "w_wad.h"
#include "p_local.h"
#include "p_fab.h"
#include "p_chex.h"
  // Chex_safe_pictures

#include "p_saveg.h"
  // savegame header read

#include "r_readout.h"  // [Arcade] Busy Computer Panels
#ifdef HWRENDER
#include "hardware/hw_main.h"
#include "hardware/hw_glow.h"  // [Arcade] DERP glow cvars
#endif

#include "d_net.h"
#include "d_clisrv.h"
  // server1, server2, server3
#include "mserv.h"
#include "d_link.h"      // [Arcade] Cabinet Link page
#include "d_linkgame.h"  // [Arcade] Cabinet Link invites
#include "d_linksel.h"   // [Arcade] Select Game Sync
#include "p_inter.h"
#include "m_misc.h"
  // config


boolean                 menuactive;

// [WDJ] mouse sensitivity, 30 for old feel, 40..50 to reduce
#define MENU_MOUSE_TRIG   40

#define SKULLXOFF       -32
#define LINEHEIGHT       16
#define STRINGHEIGHT     10
#define FONTBHEIGHT      20
#define SMALLLINEHEIGHT   8
#define SLIDER_RANGE     10
#define SLIDER_WIDTH    (8*SLIDER_RANGE+6)
#define MAXSTRINGLENGTH  32

// [WDJ] Definition of slot.
// SLOT is the number attached to the savegame name.
// MSLOT is the number of MENU_SLOT.
// The savegamedisp table is indexed by slotindex [0..5],
// which for 99 savegames and with directories (slotindex=[1..6]),
// is different than the slot number [0..99].
// Entry savegamedisp[6] is reserved for quickSave.

// Save and Load menus must match the SAVEGAME_NUM_SLOT
#define SAVEGAME_NUM_MSLOT  6

// Map and Time on left side, otherwise on the right side
#define SAVEGAME_MTLEFT

// [WDJ] Fonts are variable width, so it does not actually overlap, most times.
#define SAVEGAME_MTLEN  12

#ifdef SAVEGAME_MTLEFT
// position in the line of map name and time
#define SAVE_DESC_POS   12
#define SAVE_DESC_XPOS  (SAVE_DESC_POS*8)
#define SAVELINELEN (SAVE_DESC_POS+SAVESTRINGSIZE-2)
#else
// position in the line of map name and time
#define SAVE_MT_POS     22
#define SAVELINELEN (SAVE_MT_POS+SAVEGAME_MTLEN)
#endif

#ifdef SAVEGAMEDIR
char  savegamedir[SAVESTRINGSIZE] = "";  // default is main legacy dir
#endif

typedef struct
{
#ifdef SAVEGAME99
    byte  savegameid;	// 0..99, else invalid
#endif
    char  desc[SAVESTRINGSIZE];
    char  levtime[SAVEGAME_MTLEN];
} savegame_disp_t;

// disp slots 0..5, and an extra 6=quicksave
static savegame_disp_t    savegamedisp[SAVEGAME_NUM_MSLOT+1];

static int   slotindex;  // MSLOT, used for reading and editing slot desc, 0..5
// quicksave_slotid: -1 = no slot picked!, -2 = select slot now, else is slot
static int   quicksave_slotid; // -1,-2, 0..5 or 0..99 (savegameid)

#if defined SAVEGAMEDIR || defined SAVEGAME99
#define     QUICKSAVE_INDEX   SAVEGAME_NUM_MSLOT
static int     scroll_index = 0;  // scroll position
static void    (*scroll_callback)(int amount) = NULL; // call to scroll
static void    (*delete_callback)(int ch) = NULL; // call to delete
#else
// otherwise the slot and index are the same
#define     QUICKSAVE_INDEX   quicksave_slotid
#endif


// menu string edit, used for entering a savegame string
static boolean edit_enable;
static int     edit_index;  // which char we're editing
// menu edit
static char    edit_buffer[SAVESTRINGSIZE];
static void    (*edit_done_callback)(void) = NULL;  // call upon edit done

// clear the savegamedisp from mslot to SAVEGAME_NUM_MSLOT
static
void clear_remaining_savegamedisp( int sgslot )
{
    // fill out as empty any remaining menu positions
    while( sgslot < SAVEGAME_NUM_MSLOT )  // do not overrun quicksave
    {
        savegamedisp[sgslot].desc[0] = '\0';
        savegamedisp[sgslot].levtime[0] = '\0';
#ifdef SAVEGAME99
        savegamedisp[sgslot].savegameid = 255;   // invalid
#endif
        sgslot ++;
    }
}

static
void setup_net_savegame( void )
{
    strcpy( savegamedir, "net" );	// default for network play
}

// flags for items in the menu
typedef enum {
// menu handle (what we do when key is pressed)
  IT_TYPE =  0x000E,   // field
// TYPE field values
  IT_SPACE =      0,   // no handling
  IT_CALL =       2,   // call the function
  IT_ARROWS =     4,   // call function with 0 for left arrow and 1 for right arrow in param
  IT_KEYHANDLER = 6,   // call with the key in param
  IT_SUBMENU =    8,   // go to sub menu
  IT_CVAR =      10,   // handle as a cvar
  IT_MSGHANDLER =12,   // same as key but with event and sometime can handle y/n key (special for message

  IT_DISPLAY =     0x00F0,  // field
// DISPLAY field values
  IT_NOTHING =          0,  // space
  IT_PATCH =       0x0010,  // a patch or a string with big font
  IT_STRING =      0x0020,  // little string (spaced with 10)
  IT_WHITESTRING = 0x0030,  // little string in white
  IT_DYBIGSPACE =  0x0040,  // same as nothing
  IT_DYLITLSPACE = 0x0050,  // little space
  IT_STRING2 =     0x0060,  // a simple string
  IT_GRAYPATCH =   0x0070,  // grayed patch or big font string
  IT_BIGSLIDER =   0x0080,  // volume sound use this
  IT_NODRAW =      0x0090,  // [Arcade] not drawn, and does not occupy a line
  IT_EXTERNAL  =   0x00F0,  // nothing, not even a skull

//consvar specific
  IT_CVARTYPE =	  0x0700,   // field
// CVARTYPE values
  IT_CV_NORMAL =       0,
  IT_CV_SLIDER =  0x0100,
  IT_CV_STRING =  0x0200,
  IT_CV_NOPRINT = 0x0300,
  IT_CV_NOMOD =   0x0400,
  IT_CV_DELAY =   0x0500,  // delayed effect

  IT_OPTION  = 0x3000,    // field
  IT_YOFFSET = 0x1000,    // alphaKey is offset
  IT_KEYID   = 0x2000,    // alphaKey is id

// in short for some common use
  IT_BIGSPACE =   (IT_SPACE  | IT_DYBIGSPACE),
  IT_LITLSPACE =  (IT_SPACE  | IT_DYLITLSPACE),
  IT_CONTROL =    (IT_STRING2| IT_CALL | IT_KEYID),
  IT_CVARMAX =    (IT_CVAR   | IT_CV_NOMOD),
  IT_DISABLED =   (IT_SPACE  | IT_GRAYPATCH),
  // [Arcade] Like IT_DISABLED, but the line vanishes entirely instead of
  // being drawn grayed.  IT_SPACE type means the cursor already skips it.
  IT_HIDDEN =     (IT_SPACE  | IT_NODRAW),
} menu_control_e;

typedef void (*menufunc_t)(int choice);

// [smite] dirty hack, contains a second parameter to IT_KEYHANDLER functions
// (int choice is the key)
static unsigned char input_char;
// Return 0= continue, 1= intercept key, 2= testing.
static byte (*key_handler2)(int key) = NULL;  // keyboard intercept 

static inline boolean is_printable(char c) { return c >= ' ' && c <= '~'; }

typedef union
{
    // [WDJ] can only init to the first union item.
    void             * init_void;
    struct menu_s    * submenu;               // IT_SUBMENU
    consvar_t        * cvar;                  // IT_CVAR
    menufunc_t         routine;  // IT_CALL, IT_KEYHANDLER, IT_ARROWS
} itemaction_t;

//
// MENU TYPEDEFS
//
typedef struct menuitem_s
{
    // show IT_xxx
    uint16_t  status;

    char     * patch;
    char     * text;  // used when FONTBxx lump is found

    // FIXME: should be itemaction_t !!!
    // [WDJ]  Cannot fix it, all those init will not work.
    // Can only init to the first union item, when it is anon embedded union,
    // and then the init union item must be in { }.
    void     * itemaction;

    // hotkey in menu
    // or y of the item when IT_YOFFSET (uses M_DrawGenericMenu)
    // or in control menus, the control to change (uses M_DrawControl)
    byte      alphaKey;
} menuitem_t;

typedef struct menu_s
{
    char          * menutitlepic;
    const char    * menutitle;              // title as string for display with fontb if present
    menuitem_t    * menuitems;              // menu items
    void            (*drawroutine)(void);   // draw routine
    boolean         (*quitroutine)(void);   // called before quit a menu return true if we can
    uint16_t        numitems;               // # of menu items
    uint16_t        x;
    uint16_t        y;                      // x,y of menu
    byte            lastOn;                 // last item user was on in menu
} menu_t;

#define  NUM_MENUSTACK  8
menu_t * menustack[ NUM_MENUSTACK+1 ];
byte  menucnt = 0;

// current menudef
static menu_t  * currentMenu = NULL;
static menuitem_t * menuline = NULL; // menu line that invoked a call or submenu
static byte    itemOn;             // 0..40, menu item skull is on
static int8_t  skullAnimCounter;   // 0..10, skull animation counter
static byte    whichSkull;         // 0,1 which skull to draw, >128 off
static int     SkullBaseLump;


#ifdef CONFIG_MENU_PAGE
static byte   menu_cfg = 0; // when non-zero, only those config are shown
static byte   menu_cfg_editing = 0;  // to disable live changes
static const char *  menu_cfg_string[4] = { "", "MAIN", "DRAWMODE", "OTHER" };
#endif

// graphic name of skulls
static char    skullName[2][9] = {"M_SKULL1","M_SKULL2"};

// [WDJ] menu sounds
static sfxid_t menu_sfx_updown = sfx_menuud;
static sfxid_t menu_sfx_val = sfx_menuva;
static sfxid_t menu_sfx_enter = sfx_menuen;
static sfxid_t menu_sfx_open = sfx_menuop;
static sfxid_t menu_sfx_esc = sfx_menuop;
static sfxid_t menu_sfx_action = sfx_menuac;

CV_PossibleValue_t menusound_cons_t[] =
  {{0,"Auto"}, {1,"Legacy"}, {2,"Doom"}, {3,"Heretic"}, {0,NULL}};
static void CV_menusound_OnChange(void);
consvar_t cv_menusound = {"menusound", "1", CV_SAVE | CV_CALL, menusound_cons_t, CV_menusound_OnChange };

// [Arcade] How many sets of controls the cabinet physically has, 1..4.  A
// multicade panel may have three or four.  Operator setting, saved only from
// a -devmode session; applied in M_Configure because the config that carries
// it is not loaded until well after M_Init.
//
// This subsumes the old separate "Two Player Mode" on/off (cv_twoplayer),
// which said the same thing twice: a cabinet with one set of controls is
// exactly a cabinet with two player mode off, and the two settings could
// contradict each other -- twoplayer Off with localplayers 4 hid the
// Multiplayer entry on a cabinet with four working panels.  Panels < 2 now
// hides multiplayer, which is what twoplayer Off did.
//
// This is the count of players that *join* on this machine, which is a
// separate thing from cv_splitscreen, the two-view render toggle.  Each of
// them gets a viewport: one player the whole screen, two the stacked halves,
// three or four a 2x2 grid -- in both renderers (see D_NumViews, and
// R_Set_View_Window in r_draw.c for the software one).
CV_PossibleValue_t localplayers_cons_t[] = {{1,"1"},{2,"2"},{3,"3"},{4,"4"},{0,NULL}};
consvar_t cv_localplayers = {"localplayers", "1", CV_SAVE, localplayers_cons_t };

// [Arcade] Which way the screen is cut for two players: the stacked halves
// splitscreen has always drawn, or side by side.  Operator setting like the
// rest of this group.
//
// Worth having because the two shapes are not equivalent on a cabinet.  A
// stacked half is 1366x384 here -- a letterbox slot that crops what each
// player can see above and below, which is where the things shooting at them
// are.  Side by side gives each of them 683x768: the full height of the
// corridor, cropped left and right instead.  Which reads better depends on
// the monitor the cabinet was built around, so it is a setting rather than a
// change of default.
//
// Two players only.  Three or four are a 2x2 grid either way (see
// D_View_Grid), and one player has the whole screen.
//
// CV_CALL because the viewport sizes are only recomputed on request, exactly
// as D_Set_View_Cell has to do it: without this the halves would keep their
// old shape until something else asked for a resize.  R_SetViewSize only
// sets a flag, so it is safe to fire from config.cfg long before the
// renderer exists.
static void CV_Splitvertical_OnChange( void );
CV_PossibleValue_t splitvertical_cons_t[] = {{0,"Top/Bottom"},{1,"Side by Side"},{0,NULL}};
consvar_t cv_splitvertical = {"splitvertical", "0", CV_SAVE | CV_CALL, splitvertical_cons_t, CV_Splitvertical_OnChange };

static void CV_Splitvertical_OnChange( void )
{
    R_SetViewSize();
}

// [Arcade] How four views are laid out: the 2x2 grid, or four columns side by
// side.  An operator setting because it cannot be derived from the shape of
// the screen -- the right answer changes sign in the middle of the range.
//
// Each player's cell, and the field of view it gives them:
//
//               2x2                4 columns
//   16:9    1.78:1, 90 x 59      0.44:1, 31 x 64
//   21:9    2.39:1, 112 x 64     0.60:1, 41 x 64
//   32:9    3.56:1, 131 x 64     0.89:1, 58 x 64
//
// So 2x2 is right up to and including 21:9, and wrong at 32:9, where a cell is
// itself 32:9 -- a letterbox slit -- while a column is 8:9, near enough the
// shape of a portrait arcade monitor.  21:9 is the awkward middle and stays on
// the grid.  See ultrawide.md.
//
// Three players use four cells with one empty, the same as the grid does, so
// this covers "3 columns" as well without a third setting.
static void CV_Split4_OnChange( void );
CV_PossibleValue_t split4_cons_t[] = {{0,"Grid"},{1,"Columns"},{0,NULL}};
consvar_t cv_split4 = {"split4", "0", CV_SAVE | CV_CALL, split4_cons_t, CV_Split4_OnChange };

static void CV_Split4_OnChange( void )
{
    R_SetViewSize();
}

// [Arcade] Which quadrant of the 2x2 grid each control panel drives.
//
// The panels stand in a row across the front of the cabinet, so the player at
// panel 2 is standing beside the player at panel 1, not behind them.  Filling
// the grid the obvious way -- left to right, then top to bottom -- puts panel
// 2's view in the *top right* and panel 3's in the bottom left, so both of
// them are watching a quadrant on the far side of the screen from where they
// are standing.  Filling it by columns instead (panels 1 and 2 own the left
// column, 3 and 4 the right) puts every player's view on their own side:
//
//     1 3        1 2
//     2 4        3 4
//   columns      rows
//
// Rows is kept as a setting rather than deleted because a cabinet is not the
// only way this gets played -- four people on gamepads sit wherever they like,
// and 1-2-3-4 reading order is what they will expect.
//
// Three players use the same grid, leaving the fourth quadrant empty either
// way.  Two players are the stacked halves or side by side (cv_splitvertical)
// and one has the whole screen, so neither is affected.
//
// CV_CALL for the same reason cv_splitvertical has it: the viewport sizes are
// only recomputed on request, and R_SetViewSize just sets a flag, so it is
// safe from config.cfg long before the renderer exists.
static void CV_Panelorder_OnChange( void );
CV_PossibleValue_t panelorder_cons_t[] = {{0,"1 3 / 2 4"},{1,"1 2 / 3 4"},{0,NULL}};
consvar_t cv_panelorder = {"panelorder", "1 3 / 2 4", CV_SAVE | CV_CALL, panelorder_cons_t, CV_Panelorder_OnChange };

static void CV_Panelorder_OnChange( void )
{
    R_SetViewSize();
}

// [Arcade] Seconds the join screen waits before starting with whoever has
// pressed in.  Operator setting like the two above.  0 skips the wait, which
// starts the game with panel 1 alone -- useful on a single panel cabinet that
// still has cv_localplayers set high for testing.
//
// A named list rather than a 0..60 range, like the idle timeouts (g_game.c):
// a countdown of a few seconds is too short for anyone to walk up and press
// in, and nothing stopped an operator setting one.  Off keeps its old
// meaning -- no join screen -- rather than "wait for ever", which on an
// unattended cabinet would hold the screen for a player who wandered off, and
// which a Cabinet Link invite (it sends this as its countdown) cannot express.
// A value not in the list is refused and the setting keeps its default, so
// tools/linktest.sh uses 20 rather than a shorter countdown.
//
// Default 30, up from 20: less frantic for someone new to the cabinet.
CV_PossibleValue_t jointime_cons_t[] = {
    {0,"Off"}, {20,"20"}, {30,"30"}, {45,"45"}, {60,"60"}, {0,NULL} };
consvar_t cv_jointime = {"jointime", "30", CV_SAVE, jointime_cons_t };

// [Arcade] Seconds the initials entry page waits before accepting whatever
// is on it.  Operator setting like the rest of this group.
//
// Deliberately generous: a player who has just finished a run and earned a
// place should not be racing a timer to be credited for it, and unlike the
// join countdown nothing is waiting on this -- the cabinet is already back
// on the attract screen behind the page.  0 disables the timeout entirely,
// which leaves the page up until somebody presses fire; the idle timeout is
// held off while it is showing, so only pick that on a supervised machine.
CV_PossibleValue_t initialstimeout_cons_t[] = {{0,"MIN"},{180,"MAX"},{0,NULL}};
consvar_t cv_initialstimeout = {"initialstimeout", "60", CV_SAVE, initialstimeout_cons_t };

// [Arcade] How long the multiplayer campaign tally is held before a button
// press can dismiss it, in seconds.
//
// The single-player tally is the player's own business and they may skip it as
// fast as they like.  A four-player campaign tally is not: it is the only time
// anybody sees how the other three did, and whoever hits fire first takes that
// away from the rest of the room.  On a cabinet that is usually the player
// already reaching for the next game.
//
// So the accelerate that skips the counters, and the one that leaves the page,
// are both ignored until this expires (WI_update_NetgameStats, wi_stuff.c).
// It is not a countdown to anything: once the hold passes, the page waits for
// a press exactly as it always did.  Deathmatch is untouched -- its rankings
// already sit until somebody presses fire.
//
// 0 disables the hold, restoring the previous behaviour.  The idle timeout
// still rescues an abandoned cabinet, and is much longer than the maximum
// here, so this cannot strand the machine.
CV_PossibleValue_t mptallyhold_cons_t[] = {{0,"MIN"},{60,"MAX"},{0,NULL}};
consvar_t cv_mp_tally_hold = {"mptallyhold", "25", CV_SAVE, mptallyhold_cons_t };

// [Arcade] Which game the cabinet boots into, instead of whichever IWAD the
// engine's search happens to find first.  Also an operator setting, saved only
// from a -devmode session.
//
// The PossibleValue strings are the game_desc_table idstr names on purpose:
// config.cfg stores a cvar's *label*, and D_Read_Default_Game has to parse
// that line out of the file by hand long before the config is loaded, so the
// stored text needs to be usable as-is.  They are also exactly what -game
// takes, which makes the setting self-documenting for an operator.
//
// Not filtered by which IWADs are installed -- the list is fixed and startup
// falls back to the normal search if the chosen game is missing, which keeps
// this menu independent of the wad search.
CV_PossibleValue_t defaultgame_cons_t[] = {
  {0, "None"}, {1, "doomu"}, {2, "doom2"}, {3, "plutonia"}, {4, "tnt"}, {0, NULL} };
consvar_t cv_defaultgame = {"defaultgame", "None", CV_SAVE, defaultgame_cons_t };

// [Arcade] Leave the Cheats entry on the main menu for players, instead of it
// being -devmode only.  Operator setting like the rest of this group, so a
// player cannot switch it on for themselves; off by default because a scored
// cabinet does not want it, and cheating still voids the run either way.
// Applied in M_Configure, not M_Init's lockdown -- config.cfg is not loaded
// that early, the same rule as cv_localplayers above.
consvar_t cv_cheatsmenu = {"cheatsmenu", "0", CV_SAVE, CV_OnOff };

// [Arcade] Play an occasional attract demo from the chase camera, captioned
// with a blinking CHASE CAM.  The record demos are somebody's actual run, and
// seen from behind they read as a person playing rather than as a first
// person view that a passer-by can mistake for the attract screen being
// stuck.  Only record demos get it -- the stock IWAD demos are nobody's
// record -- and only every ATTRACT_CHASECAM_EVERY-th one, so it stays a
// change of pace instead of the house style.  Operator setting, on by
// default; it costs nothing when there are no records, since there is then
// no record demo to apply it to.
consvar_t cv_chasecamdemo = {"chasecamdemo", "1", CV_SAVE, CV_OnOff };

// [Arcade] Select Game Sync: a game chosen on the Select Game page of any
// linked cabinet is followed by every other one that is not in a game
// (d_linksel.c).  Only the master's setting counts, and only a master shows
// it (Arcade Options -> Cabinet Link Options).  Off by default: turning it on
// changes what the other cabinets do, which is the operator's call.
consvar_t cv_link_gamesync = {"link_gamesync", "0", CV_SAVE, CV_OnOff };
// [Arcade] Copy Missing Wads: a member that cannot follow a pick because it
// lacks the IWAD or level pack gets it from the master (d_linksel.c).  The
// master's setting; Off by default -- it writes files on another machine.
consvar_t cv_link_copywads = {"link_copywads", "0", CV_SAVE, CV_OnOff };

// [Arcade] Music Cabinet: which cabinet's speakers carry the music while
// cabinets are playing a linked game together.
//
// Sound effects are per-cabinet and belong where they happen, but music does
// not survive being played on several machines at once: nothing keeps the
// tracks in step, they drift within a few bars, and the result is worse than
// one cabinet playing alone.  Real linked arcade hardware does not try to
// phase-lock audio either -- it designates which cabinet's speakers carry it.
// So does this.  Pick the middle cabinet of the row.
//
// The values are cabinet *names*, filled in by M_Link_Music_Build_List from
// this cabinet's name and the pins.  "All" is the default and means every
// cabinet plays its own music, which is what they did before this existed.
#define LINK_MUSICCAB_MAX  66      // 64 pins, "All", terminator
CV_PossibleValue_t link_musiccab_cons_t[ LINK_MUSICCAB_MAX ] = { {0,"All"}, {0,NULL} };
consvar_t cv_link_musiccab = {"link_musiccab", "All", CV_SAVE, link_musiccab_cons_t };

// [Arcade] Fill the Music Cabinet list.  Called from D_DoomMain straight after
// LK_Init, which is before M_LoadConfig -- so a saved name is a value the cvar
// already knows and accepts, rather than one it rejects back to the default on
// every restart.
void  M_Link_Music_Build_List( void )
{
    static char  names[LINK_MUSICCAB_MAX][LK_NAME_LEN];
    int  n, i, w = 1;

    n = LK_Known_Names( names, LINK_MUSICCAB_MAX );
    for( i = 0; i < n && w < LINK_MUSICCAB_MAX - 1; i++ )
    {
        link_musiccab_cons_t[w].value = w;
        link_musiccab_cons_t[w].strvalue = names[i];
        w++;
    }
    link_musiccab_cons_t[w].value = 0;
    link_musiccab_cons_t[w].strvalue = NULL;
}

// [Arcade] Should this cabinet stay quiet?  Read by S_Update_Volumes.
//
// Only while a linked game is actually running.  A cabinet playing on its own
// -- Single Level, a solo campaign, the attract screen -- keeps its music
// whatever this is set to, because there is nothing for it to be out of step
// with.
boolean  M_Link_Music_Muted( void )
{
    const char * choice;

    if( ! LK_In_Linked_Game() )  return false;   // playing alone

    // LKG_Music_Choice, not this cabinet's own cvar.  Cabinet Link Options is
    // a master-only page, so a member is never given the pick by hand: its own
    // copy stays at the default and reading it here is exactly what left a
    // member playing its own music while the master thought it had chosen.
    // The master broadcasts the pick and a member uses what it was told
    // (d_linkgame.c).
    choice = LKG_Music_Choice();
    if( ! choice || ! choice[0] )  return false;
    if( strcmp( choice, "All" ) == 0 )  return false;

    // Not simply "am I the pick": the pick may not be in this game at all, in
    // which case the host carries the music rather than nobody doing.
    return ! LKG_Music_Here( choice );
}

// [Arcade] Leave the Quit Game entry on the main menu.  An arcade cabinet has
// no Quit button -- quitting drops the player out to a desktop they should
// never see, and on an unattended machine nothing brings the game back -- so
// this is off by default and the entry is hidden.  Operator setting like the
// rest of this group, applied in M_Configure for the same config-load reason;
// a -devmode session always keeps Quit, whatever this says, so the operator
// is never locked in.
consvar_t cv_quitmenu = {"quitmenu", "0", CV_SAVE, CV_OnOff };

// [Arcade] Leave the Multiplayer entry on the New Game page.  The page behind
// it is the one that tweaks everything by hand -- map, skill, which coop or
// deathmatch variant, monsters, bots -- and a cabinet whose whole offer is
// Campaign, Deathmatch and Single Level has no use for it.  Off gives the New
// Game page the three rows somebody standing at the cabinet actually presses.
//
// It takes away the settings page, not the game: **Deathmatch is a separate
// row and is not touched by this**, which is the point of it being its own
// setting.  A one panel cabinet hides both anyway (see below).
//
// Operator setting like the rest of this group, applied in M_Configure rather
// than M_Init's lockdown for the usual reason -- config.cfg is not loaded
// that early.  On by default: that is what the cabinet did before the switch
// existed.
consvar_t cv_multiplayermenu = {"multiplayermenu", "1", CV_SAVE, CV_OnOff };

// [Arcade] Leave the Game Options entry in the Options menu.  It is the page
// of gameplay rules -- weapon switching, jumping, monster behaviour, the
// Boom/MBF settings -- which on a scored cabinet the operator has already
// decided and a player between runs has no business rewriting.  The ranked
// ruleset pins the settings that actually decide whether a run counts, so
// this is about what the machine offers rather than about defending the
// board.
//
// Operator setting, on by default, for the same reasons as the row above.
consvar_t cv_gameoptionsmenu = {"gameoptionsmenu", "1", CV_SAVE, CV_OnOff };

// [Arcade] Offer No Monsters on the Single Level page's Skill row.  On by
// default -- it is a new way to play rather than a risk to the board, which
// keeps it in its own slot -- but some maps cannot be finished without
// killing something (E1M8's Barons hold the exit), and an operator who would
// rather not field that question can take it away.  Read live by
// M_SingleLevel_Update_Items, so no restart is needed.
consvar_t cv_nomonstersmenu = {"nomonstersmenu", "1", CV_SAVE, CV_OnOff };

static
void CV_menusound_OnChange(void)
{
    byte menusound = cv_menusound.EV;

    switch ( gamemode )
    {
      case doom2_commercial:
      case doom_shareware:
      case doom_registered:
      case ultdoom_retail:
        if ( menusound == 0 || menusound == 3 )
           menusound = 2;
        break;
      case heretic:
        if ( menusound == 0 || menusound == 2 )
           menusound = 3;
        break;
      case chexquest1:
        if ( menusound == 0 || menusound == 3 )
           menusound = 1;
        break;
      default:
        break;
    }
    switch ( menusound )
    {
      default:
      case 0: // auto
      case 1: // Legacy
        menu_sfx_updown = sfx_menuud;
        menu_sfx_val = sfx_menuva;
        menu_sfx_enter = sfx_menuen;
        menu_sfx_open = sfx_menuop;
        menu_sfx_esc = sfx_menuop;
        menu_sfx_action = sfx_menuac;
        break;
      case 2: // Doom
        //Boom
        // help, save, load, volume menu open = sfx_swtchn
        // backspace = sfx_swtchn
        // menu action = sfx_itemup
        // next menu = sfx_swtchx
        menu_sfx_updown = sfx_pstop;
        menu_sfx_val = sfx_stnmov;
        menu_sfx_enter = sfx_pistol;
        menu_sfx_open = sfx_swtchn;
        menu_sfx_esc = sfx_swtchx;
        menu_sfx_action = sfx_swtchx;
        break;
      case 3: // Heretic
        //heretic
        // quit, chat val = sfx_chat;
        // chat keys = sfx_keyup;
        // info, save, load, volume menu open  = sfx_dorcls;
        // enter, activate menu, deactivate menu = sfx_dorcls;
        // escape = none;
        // backspace = sfx_switch;
        menu_sfx_updown = sfx_swtchx;  // sfx_switch
        menu_sfx_val = sfx_keyup;
        menu_sfx_enter = sfx_dorcls;
        menu_sfx_open = sfx_dorcls;
        menu_sfx_esc = sfx_menuva;  // none
//        menu_sfx_action = sfx_chat;  // don't have sfx_chat
        menu_sfx_action = sfx_menuac;
        break;
    } 
}


#if defined(MAPTHING_ADJUST) || defined(MONSTER_VARY) || defined(ENABLE_TELE_CONTROL) || defined(DOORDELAY_CONTROL) || defined(ENABLE_SLOW_REACT)
# ifndef MAPADJUST_MENU
#   define MAPADJUST_MENU
# endif
#endif

//
// PROTOTYPES
//
static void M_Draw_SaveLoadBorder(int x, int y, boolean longer);
static void Push_Setup_Menu(menu_t *menudef);
static void Pop_Menu( void );

void M_DrawTextBox (int x, int y, int width, int lines);     //added:06-02-98:
static void M_DrawThermo(int x,int y,consvar_t *cv);
#if 0
static void M_DrawEmptyCell(menu_t *menu,int item);
static void M_DrawSelCell(menu_t *menu,int item);
#endif

static void M_DrawSlider (int x, int y, int range);
static void M_CentreText(int y, char* string); //added:30-01-98:writetext centered

static void M_StopMessage(int choice);
// [Arcade] Not static: the idle timeout closes menus from g_game.c.
// The definition below was already non-static; only this declaration said so.
void M_Clear_Menus (boolean callexitmenufunc);
static int  M_StringHeight(char* string);
static void M_GameOption(int choice);
static void M_AdvOption(int choice);
#ifdef MAPADJUST_MENU
static void M_MapAdjust(int choice);
#endif
static void M_BotOption(int choice);
static void M_NetOption(int choice);
//28/08/99: added by Hurdler
static void M_OpenGLOption(int choice);
static void M_PlayerDirector(int choice);

menu_t GameSelectDef;   // [Arcade] IWAD switcher
menu_t RecLayoutDef;    // [Arcade] recommended panel layout, informational
menu_t AuditDef;        // [Arcade] operator audit, informational
menu_t CabinetLinkDef;  // [Arcade] Cabinet Link status, informational
menu_t LinkOptionsDef;  // [Arcade] Cabinet Link Options (a master)
static void M_Draw_ArcadeOptions( void );   // [Arcade] hides Cabinet Link Options off a master
menu_t PlayerViewsDef;  // [Arcade] panels, splits, join
menu_t MainDef, SoundDef, EpiDef, NewDef,
  VideoModeDef, VideoOptionsDef, DrawmodeDef, MouseOptionsDef,
  PerformanceDef,   // [Arcade] Video Options -> Performance Options
  GammaOptionsDef,  // [Arcade] Video Options -> Gamma Options
  PlayerDirectorDef, PlayerOptionsDef,
  SingleMultiDef, TwoPlayerDef, MultiPlayerDef, SetupMultiPlayerDef,
  HighScoresDef,    // [Arcade] replaces Read This
  SaveDef, LoadDef,
  ControlDef, ControlDef2, ControlDef3, MControlDef,
#ifdef JOYSTICK_SUPPORT
  JoystickOptionsDef,
  XboxDef,            // [Arcade] per-panel gamepad assignment
#endif
  OptionsDef, EffectsOption1Def, EffectsOption2Def, AdvOption1Def, AdvOption2Def,
  GameOptionDef, MenuOptionsDef, LightingDef, BotDef,
  NetOptionDef, ConnectOptionDef, ServerOptionsDef,
  MPOptionDef;

extern menu_t  SingleLevelDef;   // [Arcade]
extern menu_t  DeathmatchLevelDef;  // [Arcade] deathmatch starting map
extern menu_t  CheatsDef;        // [Arcade]


//===========================================================================
//Generic Stuffs (more easy to create menus :))
//===========================================================================

static
void M_DrawMenuTitle(void)
{
    if( FontBBaseLump && currentMenu->menutitle )
    {
        int xtitle = (BASEVIDWIDTH-V_TextBWidth(currentMenu->menutitle))/2;
        int ytitle = (currentMenu->y-V_TextBHeight(currentMenu->menutitle))/2;
        if(xtitle<0) xtitle=0;
        if(ytitle<0) ytitle=0;

        V_DrawTextB(currentMenu->menutitle, xtitle, ytitle);
    }
    else
    if( currentMenu->menutitlepic )
    {
        patch_t* tp = W_CachePatchName(currentMenu->menutitlepic,PU_CACHE);  // endian fix
#if 1
        //SoM: 4/7/2000: Old code was causing problems with large graphics.
//        int xtitle = (vid.width / 2) - (p->width / 2);
//        int ytitle = (y-p->height)/2;
        int xtitle = 94;
        int ytitle = 2;
#else
        int xtitle = (BASEVIDWIDTH - tp->width)/2;
        int ytitle = (currentMenu->y - tp->height)/2;
#endif

        if(xtitle<0) xtitle=0;
        if(ytitle<0) ytitle=0;
        V_DrawScaledPatch (xtitle, ytitle, tp);
    }
    else
    if( currentMenu->menutitle && !use_font1 )
    {
        int xtitle = (BASEVIDWIDTH-V_StringWidth(currentMenu->menutitle))/2;
        int ytitle = (currentMenu->y - 16)/2;
        if(xtitle<0) xtitle=0;
        if(ytitle<1) ytitle=1;

        V_DrawString(xtitle, ytitle, 0, currentMenu->menutitle);
    }
}

static
void M_DrawGenericMenu(void)
{
    fontinfo_t * fip = V_FontInfo();
    menuitem_t * mip;
    int x, y, w;
    int cursory=0;
    byte i;

    // DRAW MENU
    // Draw to screen0, scaled
    x = currentMenu->x;
    y = currentMenu->y;

    // draw title (or big pic)
    M_DrawMenuTitle();

#ifdef CONFIG_MENU_PAGE
    if( menu_cfg )
    {
        V_DrawString( 2, 1, V_WHITEMAP, menu_cfg_string[menu_cfg]);
        V_DrawString( BASEVIDWIDTH - (14*8), 1, V_WHITEMAP, "Insert Delete");
    }
#endif
   
    for (i=0; i<currentMenu->numitems; i++)
    {
        mip = & currentMenu->menuitems[i];
        // handle Y offsets independent of IT_STRING and IT_WHITESTRING
        if( ((mip->status & IT_OPTION) == IT_YOFFSET) && mip->alphaKey )
        {
            y = currentMenu->y + mip->alphaKey;
        }
        if (i==itemOn)
            cursory=y;

        switch (mip->status & IT_DISPLAY)
        {
           case IT_NODRAW:
               // [Arcade] hidden: draw nothing, and do not advance y
               break;
           case IT_PATCH  :
               if( FontBBaseLump && mip->text )
               {
                   V_DrawTextB(mip->text, x, y);
                   y += FONTBHEIGHT-LINEHEIGHT;
               }
               else 
               if( mip->patch && mip->patch[0] )
               {
                   V_DrawScaledPatch_Name (x,y, mip->patch );
               }
               // add lineheight	   
           case IT_NOTHING:
           case IT_EXTERNAL:
           case IT_DYBIGSPACE:
               y += LINEHEIGHT;
               break;
           case IT_BIGSLIDER :
               M_DrawThermo( x, y, (consvar_t *)mip->itemaction);
               y += LINEHEIGHT;
               break;
           case IT_STRING :
           case IT_WHITESTRING :
#ifdef CONFIG_MENU_PAGE
               if( menu_cfg && (mip->status & IT_TYPE) == IT_CVAR )
               {	   
                   consvar_t * cv = (consvar_t *) mip->itemaction;
                   if( ! (cv->flags & CV_SAVE) )
                       goto finish_string_line;  // not configurable
               }
#endif
               if( (mip->status & IT_DISPLAY)==IT_STRING ) 
                   V_DrawString(x,y,0,mip->text);
               else
                   V_DrawString(x,y,V_WHITEMAP,mip->text);

               // Cvar specific handling
               switch (mip->status & IT_TYPE)
               {
                 case IT_CVAR:
                 {
                   consvar_t * cv = (consvar_t *) mip->itemaction;
                   const char * cvsp = cv->string;
#ifdef CONFIG_MENU_PAGE
                   if( menu_cfg && ((cv->state & CS_CONFIG) != menu_cfg ) )
                   {
                       cvsp = CV_Get_Config_string( cv, menu_cfg );
                       if( ! cvsp )  goto finish_string_line;  // not present
                   }
#endif
                   switch (mip->status & IT_CVARTYPE)
                   {
                       case IT_CV_SLIDER :
                           M_DrawSlider (BASEVIDWIDTH - x - SLIDER_WIDTH, y,
                                         ( (cv->value - cv->PossibleValue[0].value) * 100 /
                                         (cv->PossibleValue[1].value - cv->PossibleValue[0].value)));
                       case IT_CV_NOPRINT: // color use this 
                           break;
                       case IT_CV_STRING:
                           w = V_StringWidth( cvsp );
                           if( use_font1 )
                           {
                               // Setup is centered, but this needs left justify.
                               M_DrawTextBox(-BASEVIDWIDTH/2,y+12,BASEVIDWIDTH/7,1);
                               const char * s = cvsp;
                               while( *s && (w > BASEVIDWIDTH - 8) )
                               {
                                   w -= fip->xinc;
                                   s++;
                               }
                               V_DrawString (x+8,y+12,0, cvsp);
//                             if( skullAnimCounter<4 && i==itemOn )
                               if( i==itemOn )
                                  V_DrawCharacter( x+8+w, y+12,  '_' | 0x80);  // white
                           }
                           else
                           {
                               M_DrawTextBox(x,y+4,MAXSTRINGLENGTH,1);
                               V_DrawString (x+8,y+12,0, cvsp);
                               if( skullAnimCounter<4 && i==itemOn )
                                  V_DrawCharacter( x+8+w, y+12,  '_' | 0x80);  // white
                           }
                           y+=16;
                           break;
                       default:
                           if( ! cvsp )
                           {
                               I_SoftError("GenMenu: cvar NULL string %s\n", cv->name );
                               break;
                           }
                           V_DrawString(BASEVIDWIDTH - x - V_StringWidth( cvsp ),
                                        y, V_WHITEMAP, 
                                        cvsp );
                           break;
                   }
                   break;
                 }
               } // switch IT_TYPE
#ifdef CONFIG_MENU_PAGE
          finish_string_line:
#endif
               y+=STRINGHEIGHT;
               break;
           case IT_STRING2:
               V_DrawString (x,y,0,mip->text);
           case IT_DYLITLSPACE:
               y+=SMALLLINEHEIGHT;
               break;
           case IT_GRAYPATCH:
               if( FontBBaseLump && mip->text )
               {
                   V_DrawTextBGray(mip->text, x, y);
                   y += FONTBHEIGHT-LINEHEIGHT;
               }
               else 
               if( mip->patch &&
                   mip->patch[0] )
               {
                   V_DrawMappedPatch_Name (x,y, mip->patch, graymap );
               }
               else
               if( mip->text )
               {
                   // [Arcade] A greyed small-font row (IT_DISABLED on a
                   // text page).  The big-font branch above needs FONTB_S,
                   // which only Heretic has, so under Doom these rows drew
                   // nothing and still took a big-font line: rows vanished
                   // and everything under them moved down over whatever
                   // was there -- the DERP page in software mode, Render
                   // Threads in OpenGL, the Cheats page.  Drawn dim, with
                   // the setting's value when it is a cvar, in one ordinary
                   // row.  The cursor already skips it (IT_SPACE).
                   V_DrawString_Mapped( x, y, 0, graymap, mip->text );
                   if( mip->itemaction && CV_Is_Registered( mip->itemaction ) )
                   {
                       consvar_t * cv = (consvar_t *) mip->itemaction;
                       if( cv->string )
                           V_DrawString_Mapped( BASEVIDWIDTH - x - V_StringWidth( cv->string ),
                                                y, 0, graymap, cv->string );
                   }
                   y += STRINGHEIGHT;
                   break;
               }
               y += LINEHEIGHT;
               break;

        } // switch IT_DISPLAY
    }  // for menu lines

    if( whichSkull > 1 )  return;

    // DRAW THE SKULL CURSOR
    if (((currentMenu->menuitems[itemOn].status & IT_DISPLAY)==IT_PATCH)
      ||((currentMenu->menuitems[itemOn].status & IT_DISPLAY)==IT_NOTHING) )
    {
        V_DrawScaledPatch_Name(currentMenu->x + SKULLXOFF, cursory-5,
                          skullName[whichSkull] );
    }
    else
    if (skullAnimCounter<4 * NEWTICRATERATIO)  //blink cursor
    {
        V_DrawCharacter(currentMenu->x - 10, cursory,
                        '*' | 0x80);  // white
    }

}


#ifdef CONFIG_MENU_PAGE
//===========================================================================
// Edit configfile values using menu_cfg.

static byte  temp_cvar_active = 0;
static consvar_t  temp_cvar;
static consvar_t * temp_cvar_parent;

// Handle editing cvar that are not the current cvar.
// May return ptr to a temp cvar, so must save_cv after editing.
// May return NULL, which means nothing to edit.
static
consvar_t *  config_cvar_edit_open( consvar_t * cv )
{
    temp_cvar_active = 0;

    if( menu_cfg && ((cv->state & CS_CONFIG) != menu_cfg) )
    {
        // Use a temp, to avoid having to modify so many command CV_Set functions.
        temp_cvar_parent = cv;
        // Make sure the temp is empty.
        if( temp_cvar.string )  // it should be NULL, but may not have been saved previously.
            CV_Free_cvar_string( &temp_cvar );
        // Get the hidden cvar value.
        temp_cvar_active = CV_Get_Pushed_cvar( temp_cvar_parent, menu_cfg, /*OUT*/ & temp_cvar );
        if( temp_cvar_active == 0 )
            return NULL;  // nothing to change

        // kill any effects that the current cvar would perform.
        temp_cvar.flags &= ~( CV_CALL | CV_NETVAR | CV_SHOWMODIF | CV_SHOWMODIF_ONCE );
        return &temp_cvar;
    }
    return cv;  // normal edit of current cvar
}

// If a temp cvar was used, then it will be saved.
static
void  config_cvar_edit_save( void )
{
    if( temp_cvar_active )
    {
        // Put value back into pushed cvar.
        // The string value of temp_cvar will be stolen.  Do not need to Z_Free it.
        CV_Put_Config_cvar( temp_cvar_parent, menu_cfg, /*IN*/ & temp_cvar );
        temp_cvar_active = 0;
        menu_cfg_editing = 0;
    }
}

// Edit a configfile cvar value, using menu_cfg.
static
void  config_cvar_edit_setvalue( consvar_t * cv_parent, int value )
{
    consvar_t * cv = config_cvar_edit_open( cv_parent );  // to temp_cvar
    if( cv )
    {
        // Here, cv may be current cvar, or temp_cvar,
        // either way it is safe to call CV_Set.
        CV_SetValue( cv, value );
        config_cvar_edit_save();  // saves temp_cvar
    }
}

// Create a new configfile cvar entry, using menu_cfg.
static
void  config_cvar_edit_insert( consvar_t * cv_parent, byte copy_flag )
{
    if( ! (cv_parent->flags & CV_SAVE) )
        goto done;  // not in config file

    if( (cv_parent->state & CS_CONFIG) == menu_cfg )
        goto done;  // already exists as current cvar

    if( CV_Get_Pushed_cvar( cv_parent, menu_cfg, NULL ) )  // test of existance
        goto done;  // already exists as pushed cvar

    // Create the cvar value, even if it is pushed and not current.
    const char * newstr = ( copy_flag )?
        cv_parent->string // Copy existing value.
      : cv_parent->defaultvalue ; // Get default value.
    CV_Put_Config_string( cv_parent, menu_cfg, newstr );

done:
    return;
}

// Delete the configfile cvar entry, using menu_cfg.
static
void  config_cvar_edit_delete( consvar_t * cv_parent )
{
    // This can delete a current cvar or pushed cvar value.
    CV_Delete_Config_cvar( cv_parent, menu_cfg );
}

// Edit configfile entries for most common menus.
static
byte  config_cvar_edit_key_handler( int key )
{
    menuitem_t * mip = & currentMenu->menuitems[itemOn];
    consvar_t * cv_parent;
   
    if( (mip->status & IT_TYPE) != IT_CVAR )
        goto fail;  // not a cvar menu entry

    cv_parent = (consvar_t *)mip->itemaction;
   
    switch( key )
    {
     case KEY_INS :  // insert config
        config_cvar_edit_insert( cv_parent, 0 );  // using menu_cfg
        goto done;

     case KEY_DELETE :  // delete config
        config_cvar_edit_delete( cv_parent );  // using menu_cfg
        goto done;

     default:
        goto fail;
    }
   
fail:
    return false; // did not use the key

done:
    return true;  // used the key
}

// Enter and leave menu_cfg mode.
static
byte  config_cvar_key_handler( int key )
{
    switch( key )
    {
#if 1
      case KEY_F2:
#else
      case 'M':
      case 'm':
#endif
        if( menu_cfg == CFG_main )  // toggle
            goto turn_menu_cfg_off;
        // Only show the values from the Main config file.
        menu_cfg = CFG_main;
        
        goto done;
#if 1
      case KEY_F3:
#else
      case 'D':
      case 'd':
#endif
        if( menu_cfg == CFG_drawmode )  // toggle
            goto turn_menu_cfg_off;
        // Only show the values from the Drawmode config file.
        menu_cfg = CFG_drawmode;
        goto done;
#if 1
      case KEY_F1:
      case KEY_F4:
#else
      case 'N':
      case 'n':
#endif
      turn_menu_cfg_off:
        // Normal menu values.
        menu_cfg = CFG_none;
        menu_cfg_editing = 0;
        goto done;

     default:
        break;
    }

    if( menu_cfg )
    {
        if( config_cvar_edit_key_handler( key ) )
            goto done;
    }

    return false; // did not use the key

done:
    return true;  // used the key
}
#endif


// Create initial drawmode config file.
static
void  create_initial_drawmode_config( void )
{
    // M_Set_configfile_drawmode( ) was done at mode switch.

    if( M_Have_configfile_drawmode() )
        return;
   
    S_StartSound(menu_sfx_enter);
    menu_cfg = CFG_drawmode; // using menu_cfg
    config_cvar_edit_insert( &cv_scr_width, 1 );
    config_cvar_edit_insert( &cv_scr_height, 1 );
    config_cvar_edit_insert( &cv_scr_depth, 1 );
    config_cvar_edit_insert( &cv_fullscreen, 1 );
    config_cvar_edit_insert( &cv_vidwait, 1 );
    config_cvar_edit_insert( &cv_gammafunc, 0 );
    config_cvar_edit_insert( &cv_usegamma, 0 );
    config_cvar_edit_insert( &cv_black, 0 );
    config_cvar_edit_insert( &cv_bright, 0 );

    M_Set_configfile_drawmode_present();
    M_SaveConfig( CFG_drawmode, configfile_drawmode );
}

//===========================================================================
// All ready playing, quit current game
//===========================================================================

// [WDJ] message temp buffer (replacing 3 shorter ones)
// StartMessage copies this, and only one possible message at a time
#define      MSGTMP_LEN  255
static char  msgtmp[MSGTMP_LEN+1];

//const char *ALLREADYPLAYING="You are already playing\n\nLeave this game first\n";
const char * ALLREADYPLAYING="You are already playing.\n\nAbort this game ? Y/N\n";
const char * ABORTGAME="\nAbort this game ? Y/N\n";

const event_t  reenter_event = { ev_keydown, KEY_ENTER, 0, 1 }; // see M_Responder

void M_Choose_to_quit_Response(int ch)
{
    if (ch == 'y')
    {
#if 1
        // [WDJ] The quick way to exitgame, including netgame.
        Command_ExitGame_f();
#else
        // [WDJ] This is why it is not being done this way.
        // Why is this system being used for other menus ??
        // The hard way to exitgame
        COM_BufAddText("exitgame\n");
        // unfortunately this takes time, and a couple tics
        int i;
        for( i=100; i>0; i-- )
        {
            COM_BufExecute( CFG_none ); // subject to com_wait and other delays
            if( ! Game_Playing()  ) break;
            // It must be not-playing before re-invoking the menu.
        }
#endif       
        // YES, re-invoke the caller routine at itemOn press
        D_PostEvent(&reenter_event);  // delayed reinvoke
    }
}

// [WDJ] Ask user to quit, if they already have a game in-progess.
// Return 1 if already playing, and rejects quitting.
boolean  M_already_playing( boolean check_netgame )
{
    if( Game_Playing() )
    {
        // [Arcade] Do not ask; abandon the game in progress and continue.
        // This ends the current game and posts reenter_event, which
        // re-presses the menu item that got us here.
        M_Choose_to_quit_Response('y');
        return 1;
    }
    if (check_netgame && netgame)
    {
        // [Arcade] Cannot start a new game while in a network game;
        // leave it and continue, without asking.
        M_Choose_to_quit_Response('y');
        return 1;
    }
    return 0;
}

//===========================================================================
//MAIN MENU
//===========================================================================

static void M_Loadgame(int choice);
static void M_Savegame(int choice);
static void M_QuitDOOM(int choice);
static void M_EndGame(int choice);
static void M_Update_EndGame_Row(void);
static void M_HighScores_Open(int choice);   // [Arcade]

enum
{
    // [Arcade] Cheats is inserted at index 4 and End Game at 5, so High
    // Scores and Quit are 6 and 7 rather than the stock 4 and 5.
    //
    // [Arcade] High Scores took Read This's slot, and Read This is gone from
    // every game and from devmode: its help and order-form screens are of no
    // use on a cabinet.  That also retires the Doom 2 fixup in M_Configure,
    // which copied Quit over this slot and dropped the last row -- so every
    // game now has the same eight rows, and Quit is always MM_quitdoom.
    MM_cheats   = 4,	// referenced
    MM_endgame  = 5,	// referenced
    MM_hiscores = 6,	// referenced
    MM_quitdoom = 7,	// referenced
} main_e;

// Compatible with modifications to original graphics
menuitem_t MainMenu[]=
{
    // [Arcade] Single Level used to sit at index 1 here.  It moved under
    // New Game, beside Single Player, where it reads as the third way to
    // start a game rather than a peer of New Game itself -- see
    // SingleMulti_Menu.  Everything that addressed this menu by index moved
    // back with it: MM_cheats/MM_hiscores/MM_quitdoom above, and the
    // Load/Save hiding in the lockdown below.
    {IT_SUBMENU | IT_PATCH,"M_NGAME" ,"NEW GAME" ,&SingleMultiDef,'n'},
    {IT_CALL    | IT_PATCH,"M_LOADG" ,"LOAD GAME",M_Loadgame,'l'},
    {IT_CALL    | IT_PATCH,"M_SAVEG" ,"SAVE GAME",M_Savegame,'s'},
    {IT_SUBMENU | IT_PATCH,"M_OPTION","OPTIONS"  ,&OptionsDef,'o'},
    // [Arcade] Devmode only; hidden by the lockdown for players.
    {IT_SUBMENU | IT_PATCH,"M_CHEATS","CHEATS"   ,&CheatsDef ,'c'},
    // [Arcade] End Game moved here from the New Game page, into the slot at
    // the bottom of the menu that Quit used to occupy -- Quit is hidden for
    // players (cv_quitmenu), so this is the last row they see, and in devmode
    // it sits directly above Quit.  Shown only while a game is actually being
    // played; M_Update_EndGame_Row hides it otherwise.
    {IT_CALL    | IT_PATCH,"M_ENDGAM","END GAME" ,M_EndGame  ,'e'},
    // [Arcade] The score pages the attract cycle shows, flipped by hand.
    // M_HISCOR is the cabinet's own, in legacy.wad (143x17).
    {IT_CALL    | IT_PATCH,"M_HISCOR","HIGH SCORES",M_HighScores_Open,'h'},
    {IT_CALL    | IT_PATCH,"M_QUITG" ,"QUIT GAME",M_QuitDOOM,'q'}
};

void HereticMainMenuDrawer(void)
{
    int frame = (I_GetTime()/3)%18;

    M_Update_EndGame_Row();
    V_DrawScaledPatch_Num(40, 10, SkullBaseLump+(17-frame) );
    V_DrawScaledPatch_Num(232, 10, SkullBaseLump+frame );
    M_DrawGenericMenu();
}

// [Arcade] The main menu's End Game row appears only while a game is running,
// so its status has to track a condition that changes long after M_Init and
// M_Configure have run.  The drawer is the one place every route onto this
// menu passes through -- Escape, backing out of a submenu, the reenter event
// -- so the update hangs off it rather than off any single entry point.  It
// only ever assigns a value computed from current state, so running once a
// frame is idempotent, as a drawer must be.
static void M_MainMenuDrawer(void)
{
    M_Update_EndGame_Row();
    M_DrawGenericMenu();
}

menu_t  MainDef =
{
    "M_DOOM",
    NULL,
    MainMenu,
    M_MainMenuDrawer,
    NULL,
    sizeof(MainMenu)/sizeof(menuitem_t),
    97,64,
    0
};

//===========================================================================
//SINGLE/MULTI PLAYER GAME MENU
//===========================================================================

static void M_CampaignNewGame(int choice);
static void M_DeathmatchNewGame(int choice);
static void M_TeamDeathmatchNewGame(int choice);
static void M_TwoPlayerMenu(int choice);
static void M_EndGame(int choice);

// [Arcade] This menu is addressed by position by the lockdown and by
// M_Configure, so its indices are named.  Keep the enum in step with the
// array below.
enum
{
    singlemulti_campaign = 0,
    singlemulti_deathmatch,
    singlemulti_teamdm,
    singlemulti_singlelevel,
    singlemulti_multi,
    singlemulti_network,
};

// DoomLegacy graphics from legacy.wad: M_CAMPGN, M_DEATHM, M_MULTI, M_SINLVL
menuitem_t SingleMulti_Menu[] =
{
    // [Arcade] "Campaign", not "Single Player", because it is no longer only
    // that: however many panels check in on the join screen play it, one
    // alone as the solo run it has always been and two or more as local
    // coop.  The row name now says what the row *does* rather than how many
    // people are expected to do it.  M_SINGLE reads "SINGLE PLAYER" and is
    // unused from here on.
    {IT_CALL | IT_PATCH,"M_CAMPGN","CAMPAIGN",M_CampaignNewGame ,'c'},
    // [Arcade] A deathmatch with its ruleset already chosen: DM_both, no
    // monsters, no bots.  It is the same game Multiplayer -> Start Game can
    // be talked into, minus the page of settings -- which is the whole point
    // of it, on a machine where the people who want a deathmatch are already
    // standing at the panels.  Hidden on a one panel cabinet, with
    // Multiplayer, by M_Configure.
    {IT_CALL | IT_PATCH,"M_DEATHM","DEATHMATCH",M_DeathmatchNewGame ,'d'},
    // [Arcade] The same deathmatch played in colour teams: teamplay Color,
    // no friendly fire, and the join screen offers only the four team
    // colours.  Hidden with Deathmatch on a one panel cabinet.
    {IT_CALL | IT_PATCH,"M_TEAMDM","TEAM DEATHMATCH",M_TeamDeathmatchNewGame ,'t'},
    // [Arcade] Single Level belongs here, directly under Campaign,
    // rather than on the main menu beside New Game: it is another way to
    // *start a game*, not a peer of the New Game item.  Same M_SINLVL
    // graphic, and this menu shares the main menu's origin (both are at
    // 97,64), so it draws in exactly the position it did before.
    {IT_SUBMENU | IT_PATCH,"M_SINLVL","SINGLE LEVEL",&SingleLevelDef,'l'},
    // [Arcade] Local play is what a cabinet means by "multiplayer", so it
    // takes that name and the M_MULTI graphic that reads "MULTIPLAYER".
    // M_2PLAYR literally reads "TWO PLAYER GAME", which stopped being true
    // once the cabinet supported four panels.
    //
    // Kept as the page that tweaks everything -- map, skill, which coop or
    // deathmatch variant, monsters, bots -- now that Campaign and Deathmatch
    // cover the two games a player standing at the cabinet actually asks for.
    {IT_CALL | IT_PATCH,"M_MULTI","MULTIPLAYER",M_TwoPlayerMenu ,'n'},
    // [Arcade] The networked server menu is named for what it is and drawn as
    // plain text rather than the M_MULTI graphic, so it cannot be mistaken for
    // the line above.  Already devmode-only: the lockdown hides it.
    // [Arcade] End Game used to sit here.  It moved to the main menu, into
    // the bottom slot Quit used to hold, where it is reachable in one press
    // instead of two and does not read as a fourth way to *start* a game on a
    // page whose other rows all do exactly that.
    {IT_SUBMENU | IT_WHITESTRING, 0,"Networked Multiplayer >>",&MultiPlayerDef  ,'m'}
};

menu_t  SingleMultiDef =
{
    "M_NGAME",
    "Single Multi New Game",
    SingleMulti_Menu,
    M_DrawGenericMenu,
    NULL,
    sizeof(SingleMulti_Menu)/sizeof(menuitem_t),
    97,64,
    0
};


//===========================================================================
// Connect Menu
//===========================================================================

CV_PossibleValue_t serversearch_cons_t[] = {{0,"Local Lan"}, {1,"Internet"}, {0,NULL}};
consvar_t cv_serversearch = {"serversearch"    ,"0",CV_HIDEN,serversearch_cons_t};

#define FIRSTSERVERLINE 3

void M_Connect( int choice )
{
    // do not call menuexitfunc 
    M_Clear_Menus(false);

    // Invoke Command_connect
    COM_BufAddText(va("connect node %d\n",
                      serverlist[choice-FIRSTSERVERLINE].server_node));
    setup_net_savegame();
}

static int localservercount;

void M_Refresh( int choice )
{
    CL_Update_ServerList( cv_serversearch.value );
}

menuitem_t  ConnectMenu[] =
{
    {IT_STRING | IT_CVAR ,0,"Search On"       ,&cv_serversearch       ,0},
    {IT_STRING | IT_CALL ,0,"Refresh"         ,M_Refresh              ,0},
    {IT_WHITESTRING | IT_SPACE,0,
                "Server Name                           ping players dm" ,0 ,0},
    {IT_STRING | IT_SPACE,0,""             ,M_Connect              ,0},
    {IT_STRING | IT_SPACE,0,""             ,M_Connect              ,0},
    {IT_STRING | IT_SPACE,0,""             ,M_Connect              ,0},
    {IT_STRING | IT_SPACE,0,""             ,M_Connect              ,0},
    {IT_STRING | IT_SPACE,0,""             ,M_Connect              ,0},
    {IT_STRING | IT_SPACE,0,""             ,M_Connect              ,0},
    {IT_STRING | IT_SPACE,0,""             ,M_Connect              ,0},
    {IT_STRING | IT_SPACE,0,""             ,M_Connect              ,0},
    {IT_STRING | IT_SPACE,0,""             ,M_Connect              ,0},
    {IT_STRING | IT_SPACE,0,""             ,M_Connect              ,0},
    {IT_STRING | IT_SPACE,0,""             ,M_Connect              ,0},
    {IT_STRING | IT_SPACE,0,""             ,M_Connect              ,0},
    {IT_STRING | IT_SPACE,0,""             ,M_Connect              ,0},
};

void M_DrawConnectMenu( void )
{
    int i, sly;
    char *p;

    for( i=FIRSTSERVERLINE; i<localservercount+FIRSTSERVERLINE; i++ )
        ConnectMenu[i].status = IT_STRING | IT_SPACE;

    sly = currentMenu->y + (FIRSTSERVERLINE * STRINGHEIGHT);
    if( serverlistcount <= 0 )
        V_DrawString (currentMenu->x, sly, 0, "No server found");
    else
    for( i=0; i<serverlistcount; i++ )
    {
        if( i >= ((sizeof(ConnectMenu)/sizeof(menuitem_t)) - FIRSTSERVERLINE) )
            break; // too many to draw all
        V_DrawString (currentMenu->x, sly, 0, serverlist[i].info.servername);
        p = va("%d", serverlist[i].info.trip_time);  // ping time
        V_DrawString (currentMenu->x + 200 - V_StringWidth(p), sly, 0, p);
        p = va("%d/%d  %d", serverlist[i].info.num_active_players,
                            serverlist[i].info.maxplayer,
                            serverlist[i].info.deathmatch);
        V_DrawString (currentMenu->x + 250 - V_StringWidth(p), sly, 0, p);
        sly += STRINGHEIGHT;

        ConnectMenu[i+FIRSTSERVERLINE].status = IT_STRING | IT_CALL;
    }
    localservercount = serverlistcount;

    M_DrawGenericMenu();
}

boolean M_CancelConnect(void)
{
    D_CloseConnection();
    return true;
}

menu_t  Connectdef =
{
    "M_CONNEC", // in legacy.wad
    "Connect Server",
    ConnectMenu,
    M_DrawConnectMenu,
    M_CancelConnect,
    sizeof(ConnectMenu)/sizeof(menuitem_t),
    27,40,
    0
};

// Select Connect Menu
void M_ConnectMenu(int choice)
{
    if( M_already_playing(0) )  return;

    // Restore user settings
    D_End_commandline();
   
    Push_Setup_Menu(&Connectdef);
    M_Refresh(0);
}

//===========================================================================
// Start Server Menu
//===========================================================================

CV_PossibleValue_t skill_cons_t[] = {{1,"I'm too young to die"}
                                    ,{2,"Hey, not too rough"}
                                    ,{3,"Hurt me plenty"}
                                    ,{4,"Ultra violence"}
                                    ,{5,"Nightmare!" }
                                    ,{0,NULL}};

CV_PossibleValue_t map_cons_t[] = {{ 1,"map01"} ,{ 2,"map02"} ,{ 3,"map03"}
                                  ,{ 4,"map04"} ,{ 5,"map05"} ,{ 6,"map06"}
                                  ,{ 7,"map07"} ,{ 8,"map08"} ,{ 9,"map09"}
                                  ,{10,"map10"} ,{11,"map11"} ,{12,"map12"}
                                  ,{13,"map13"} ,{14,"map14"} ,{15,"map15"}
                                  ,{16,"map16"} ,{17,"map17"} ,{18,"map18"}
                                  ,{19,"map19"} ,{20,"map20"} ,{21,"map21"}
                                  ,{22,"map22"} ,{23,"map23"} ,{24,"map24"}
                                  ,{25,"map25"} ,{26,"map26"} ,{27,"map27"}
                                  ,{28,"map28"} ,{29,"map29"} ,{30,"map30"}
                                  ,{31,"map31"} ,{32,"map32"} ,{0,NULL}};

CV_PossibleValue_t exmy_cons_t[] ={{11,"e1m1"} ,{12,"e1m2"} ,{13,"e1m3"}
                                  ,{14,"e1m4"} ,{15,"e1m5"} ,{16,"e1m6"}
                                  ,{17,"e1m7"} ,{18,"e1m8"} ,{19,"e1m9"}
                                  ,{21,"e2m1"} ,{22,"e2m2"} ,{23,"e2m3"}
                                  ,{24,"e2m4"} ,{25,"e2m5"} ,{26,"e2m6"}
                                  ,{27,"e2m7"} ,{28,"e2m8"} ,{29,"e2m9"}
                                  ,{31,"e3m1"} ,{32,"e3m2"} ,{33,"e3m3"}
                                  ,{34,"e3m4"} ,{35,"e3m5"} ,{36,"e3m6"}
                                  ,{37,"e3m7"} ,{38,"e3m8"} ,{39,"e3m9"}
                                  ,{41,"e4m1"} ,{42,"e4m2"} ,{43,"e4m3"}
                                  ,{44,"e4m4"} ,{45,"e4m5"} ,{46,"e4m6"}
                                  ,{47,"e4m7"} ,{48,"e4m8"} ,{49,"e4m9"}
                                  ,{41,"e5m1"} ,{42,"e5m2"} ,{43,"e5m3"}
                                  ,{44,"e5m4"} ,{45,"e5m5"} ,{46,"e5m6"}
                                  ,{47,"e5m7"} ,{48,"e5m8"} ,{49,"e5m9"}
                                  ,{0,NULL}};

consvar_t cv_skill    = {"skill"    ,"4",CV_HIDEN,skill_cons_t};

// [Arcade] Single Level's own skill row, which has one more difficulty than
// the engine: No Monsters, to the left of I'm Too Young To Die as the easiest.
// It is Ultra-Violence with -nomonsters, the dsda-doom category, scored in its
// own slot (HS_SK_NOMON).  1..5 are cv_skill's values, so the two rows read
// the same; 0 is the extra one.  A cvar of its own rather than a sixth value
// on cv_skill, which the Multiplayer Start Game page passes straight to
// "map -skill", where 0 would be skill -1.
//
// M_SingleLevel_Update_Items starts the list one entry in when No Monsters is
// switched off (cv_nomonstersmenu), so the arrows cannot reach it.
CV_PossibleValue_t slskill_cons_t[] = {{0,"No Monsters"}
                                      ,{1,"I'm too young to die"}
                                      ,{2,"Hey, not too rough"}
                                      ,{3,"Hurt me plenty"}
                                      ,{4,"Ultra violence"}
                                      ,{5,"Nightmare!" }
                                      ,{0,NULL}};
consvar_t cv_slskill  = {"slskill"  ,"4",CV_HIDEN,slskill_cons_t};
consvar_t cv_monsters = {"monsters" ,"0",CV_HIDEN,CV_YesNo};
// The bots use player slots, so number of bots is limited to MAXPLAYERS.
CV_PossibleValue_t bots_cons_t[] = {{0,"MIN"}, {MAXPLAYERS,"MAX"}, {0,NULL}};
consvar_t cv_bots = {"bots", "0", CV_HIDEN, bots_cons_t};
consvar_t cv_nextmap  = {"nextmap"  ,"1",CV_HIDEN,map_cons_t};
consvar_t cv_nextepmap  = {"nextepmap"  ,"11",CV_HIDEN,exmy_cons_t};

// [Arcade] Where a deathmatch starts.  Deliberately *not* cv_nextmap /
// cv_nextepmap, which the Single Level and Start Game pages already share:
// picking a deathmatch map should not quietly rewrite what those pages offer
// next time, which is the same argument M_Arcade_MP_Go makes for writing no
// cvar at all.  They point at the same PossibleValue tables, so M_Configure's
// trim of exmy_cons_t down to the episodes actually present covers these too.
// CV_HIDEN and unsaved like the pair they are modelled on, so every boot
// starts the page at MAP01 / E1M1.
consvar_t cv_dm_nextmap   = {"dm_nextmap"  ,"1" ,CV_HIDEN,map_cons_t};
consvar_t cv_dm_nextepmap = {"dm_nextepmap","11",CV_HIDEN,exmy_cons_t};

// To prevent changing game settings while changing between the possible settings.
extern CV_PossibleValue_t deathmatch_cons_t[];
void deathmatch_menu_OnChange( void );
consvar_t cv_deathmatch_menu  = {"dmm"  , "3", CV_HIDEN | CV_CALL, deathmatch_cons_t, deathmatch_menu_OnChange };

// [Arcade] The deathmatch round length, in minutes, as the menu shows it.
// A separate cvar from cv_timelimit for the same reason cv_deathmatch_menu is
// separate from cv_deathmatch: cv_timelimit is the *engine's* limit and is
// rewritten at every game start -- set to 0 for coop and single player, which
// must not be cut short -- so a value typed into the menu was overwritten
// before it could ever be used, and the menu then read back 0.  This one is
// only read, never written, so it keeps what the operator set.
CV_PossibleValue_t dmtimelimit_cons_t[] = {{0,"MIN"},{60,"MAX"},{0,NULL}};
consvar_t cv_dm_timelimit = {"dmtimelimit", "5", CV_SAVE, dmtimelimit_cons_t };

// [Arcade] The player's *choice* of fast monsters / monster respawn, split
// from the engine cvars of the same names for the third time in this file --
// the same reason as cv_deathmatch_menu and cv_dm_timelimit.
//
// cv_fastmonsters and cv_respawnmonsters are the engine's effective state and
// are written from under the player twice over: G_DeferedInitNew reset both
// to 0 in its game-start command line, so anything set in Game Options before
// a run was wiped before the first tic (the setting only appeared to work if
// you toggled it *during* a run, which is what made it look broken); and
// G_InitNew forces both on for sk_nightmare, so after one Nightmare game they
// read as on for everything afterwards.
//
// These two are only ever written by the player, so they keep what was set.
// The OnChange mirrors the value into the engine cvar as well, so toggling
// mid-game still takes effect immediately the way it always did -- and being
// in hs_ranked_rules[] that also voids the run, which is what a mid-run
// difficulty change has to do.  Nightmare's own forcing never touches these,
// so a Nightmare run still ranks.
void fastmonsters_menu_OnChange( void );
void respawnmonsters_menu_OnChange( void );
consvar_t cv_fastmonsters_menu =
  {"fastmonstersopt", "0", CV_CALL, CV_OnOff, fastmonsters_menu_OnChange };
consvar_t cv_respawnmonsters_menu =
  {"respawnmonstersopt", "0", CV_CALL, CV_OnOff, respawnmonsters_menu_OnChange };

void fastmonsters_menu_OnChange( void )
{
    CV_Set_by_OnChange( &cv_fastmonsters, cv_fastmonsters_menu.EV );
}

void respawnmonsters_menu_OnChange( void )
{
    CV_Set_by_OnChange( &cv_respawnmonsters, cv_respawnmonsters_menu.EV );
}

void deathmatch_menu_OnChange( void )
{
    // Default monsters, because it often gets forgotten, and it is not saved.
    CV_Set_by_OnChange( &cv_monsters, (cv_deathmatch_menu.EV > 4) );
}

CV_PossibleValue_t wait_players_cons_t[]=   {{0,"MIN"}, {32,"MAX"}, {0,NULL}};
consvar_t cv_wait_players = {"wait_players" ,"2",CV_HIDEN,wait_players_cons_t};
CV_PossibleValue_t wait_timeout_cons_t[]=   {{0,"MIN"}, {5,"INC"}, {244,"MAX"}, {0,NULL}};
consvar_t cv_wait_timeout = {"wait_timeout" ,"0",CV_HIDEN,wait_timeout_cons_t};

static boolean StartSplitScreenGame = false;

// [Arcade] Minutes on the clock for a deathmatch round.
// [Arcade] Superseded by cv_dm_timelimit, which is the same 5 minutes by
// default but can be changed from the menu.  Kept only as the documented
// origin of that default.

// Called from ServerMenu
// [Arcade] Join screen, defined further down.  True when the page was opened
// and the caller should return; the callback runs the real start.
boolean  M_Join_Open( void (*startfunc)(void), boolean first_press_starts );

// [Arcade] ServerMenu is addressed by position -- by the lockdown, by
// M_StartServerMenu's per-gamemode map row swap, and (the one that bit) by
// M_StartServer_Go, which is handed the item index as its `choice` argument
// and used a bare 10 to recognise the Dedicated row.  Keep in step with the
// ServerMenu[] array further down.
enum
{
    server_map = 0,
    server_skill,
    server_deathmatch,
    server_monsters,
    server_bots,
    server_botoptions,
    server_waitplayers,
    server_waittimeout,
    server_internet,
    server_name,
    server_start,
    server_dedicated,
    server_numitems
};

static void  M_StartServer_Go( void );
static int   startserver_choice;
// [Arcade] Whether the join screen answered how many are playing, for
// M_StartServer_Go.  False when it was skipped (one panel, or Join Time 0).
static boolean  startserver_asked = false;

// [Arcade] The Multiplayer page's local game, as opposed to Networked
// Multiplayer's Create Server or the Dedicated row.  Only this one shares a
// game with players on this cabinet, so only this one invites over Cabinet Link.
static boolean  M_StartServer_Is_Local( void )
{
    return StartSplitScreenGame && startserver_choice != server_dedicated;
}

// [Arcade] Two Player Game -> Start Game reaches the game through here rather
// than through M_ChooseSkill, so it needs its own join-screen hook or that
// whole route would skip the page.
void M_StartServer( int choice )
{
    startserver_choice = choice;

    startserver_asked = true;
    if( M_Join_Open( M_StartServer_Go, false ) )   // wait for everyone
        return;

    startserver_asked = false;
    D_Clear_Join_Count();   // no join screen: every panel plays
    D_Reset_View_Cells();
    M_StartServer_Go();
}

static void  M_StartServer_Go( void )
{
    int choice = startserver_choice;

    M_Clear_Menus(true);

    single_level_mode = 0;   // [Arcade] campaign game, see M_ChooseSkill

    // [WDJ] May have been client.
    server = true;
    netgame = true;
    multiplayer = true;

    // [Arcade] The Dedicated row, by name.  This was a bare 10, which is
    // what the row's index happened to be until "Bot Options >>" was
    // inserted above it -- after that "Start" was 10 and every Multiplayer
    // game started as a *dedicated server*: no local player, and
    // I_ShutdownGraphics() pulled the video out from under a cabinet that
    // then carried on running.  It crashed every time.
    if( choice == server_dedicated )
    {
        // Dedicated server menu choice.
        dedicated = true;
        nodrawers = true;
        vid.draw_ready = 0;        
        I_ShutdownGraphics();
    }

    // [Arcade] How many play is the join screen's answer, not the menu's.
    // StartSplitScreenGame is set by the Multiplayer page itself, so this
    // always issued "splitscreen 1", and the cv_splitscreen bump inside
    // D_NumLocalPlayers then made a second player out of nobody: one person
    // pressing in got a two player game.  With no join screen it stays as it
    // was -- every panel plays, and the split is what the page asked for.
    //
    // Dropping the split means holding the start for the people who joined,
    // too, or a lone player sits on "waiting for players" for ever (the
    // default wait is 2 with no timeout).  Exactly as M_Arcade_MP_Go does it,
    // including restoring the operator's value only behind the map command,
    // because SV_SpawnServer re-reads it -- see the long comment there.
    boolean  split = StartSplitScreenGame;
    boolean  hold_joined = startserver_asked && StartSplitScreenGame
                           && ! dedicated;
    int  prev_wait = cv_wait_players.value;
    int  prev_timeout = cv_wait_timeout.value;
    if( hold_joined )
    {
        byte  joined = D_Num_Joined_Players();
        // [Arcade] Cabinet Link: players who pressed in on other cabinets are
        // waited for too, but not for ever -- one that never arrives must not
        // hang this cabinet.  The same rule and timeout as M_Arcade_MP_Go.
        int  remote = LKG_Remote_Players();
        split = ( joined > 1 );   // the split is this screen's players only
        CV_SetValue( &cv_wait_players, joined + remote );
        if( remote )
            CV_SetValue( &cv_wait_timeout, 15 );
    }
    startserver_asked = false;

    // Need to set server before this func.
    D_WaitPlayer_Setup();

    // Before game start setup.
    // [Arcade] Deathmatch rounds get a time limit, coop clears it.  An
    // unattended cabinet has no other way out of a stalemate -- players
    // cannot reach End Game, and the idle timeout only fires when nobody is
    // touching the controls.  Applied per game start rather than as the
    // cv_timelimit default, which would also cut single player levels short.
    // In deathmatch_cons_t the DM modes are values 1..4; every coop variant
    // is 0 or >= 0x10.
    int  dmm = cv_deathmatch_menu.value;
    int  tl  = (dmm >= 1 && dmm <= 4) ? cv_dm_timelimit.value : 0;
    COM_BufAddText(va("stopdemo;splitscreen %d;deathmatch %d;timelimit %d\n",
                      split, dmm, tl ) );

    // skin change
    if (split
        && ! ( displayplayer2_ptr
             && displayplayer2_ptr->skin
             && (strcasecmp(cv_skin[1].string, skins[displayplayer2_ptr->skin]->name) == 0 )
             ) )
    {
        COM_BufAddText ( va("%s \"%s\"\n", cv_skin[1].name, cv_skin[1].string));
    }

    COM_BufAddText(va("map \"%s\" -skill %d -monsters %d\n", 
                      (gamemode==doom2_commercial)? cv_nextmap.string : cv_nextepmap.string,
                      cv_skill.value, cv_monsters.value));

    // [Arcade] Only now, behind the map command: see above.
    if( hold_joined )
        COM_BufAddText( va("wait_players %d\nwait_timeout %d\n", prev_wait, prev_timeout ) );
   
#if 0
// Needs to be done after players have grabbed the player slots.
    // Add bots
    if( cv_bots.EV > 0 )
    {
        unsigned int cnt = cv_bots.EV;
        while( cnt-- )
        {
#if 1	   
            COM_BufAddText( "addbot;" );
#else
            // Delay to allow splitscreen to grab player2 first.
            COM_BufAddText( "wait 35; addbot;" );
#endif
        }
    }
#endif   
}

// The server_* indices for this array are defined further up, next to
// M_StartServer_Go, which needs them.  Keep the two in step.
menuitem_t  ServerMenu[] =
{
    {IT_STRING | IT_CVAR,0,"Map"             ,&cv_nextmap          ,0},
    {IT_STRING | IT_CVAR,0,"Skill"           ,&cv_skill            ,0},
    {IT_STRING | IT_CVAR,0,"Coop/Deathmatch" ,&cv_deathmatch_menu  ,0},
    {IT_STRING | IT_CVAR,0,"Monsters"        ,&cv_monsters         ,0},
    {IT_STRING | IT_CVAR,0,"Bots"            ,&cv_bots             ,0},
    // [Arcade] Directly under the Bots count, which is the number this page
    // sets and the only thing it says about them.  Same entry point as the
    // Game Options one, so there is a single implementation.
    {IT_CALL | IT_WHITESTRING,
                         0,"Bot Options >>"  ,M_BotOption          ,0},
    {IT_STRING | IT_CVAR,0,"Wait Players"    ,&cv_wait_players     ,0},
    {IT_STRING | IT_CVAR,0,"Wait Timeout"    ,&cv_wait_timeout     ,0},
    {IT_STRING | IT_CVAR,0,"Internet Server" ,&cv_internetserver   ,0},
    {IT_STRING | IT_CVAR
     | IT_CV_STRING     ,0,"Server Name"     ,&cv_servername       ,0},
    // Placed by IT_YOFFSET, so the rows above may come and go without
    // moving these.  Measured: ServerDef.y is 40 and an IT_STRING row is
    // STRINGHEIGHT 10, so with every row shown Server Name occupies
    // 130..140 and Start sits at 150.
    {IT_WHITESTRING | IT_CALL | IT_YOFFSET,
                         0,"Start"           ,M_StartServer        ,110},
    {IT_WHITESTRING | IT_CALL | IT_YOFFSET,
                         0,"Dedicated"       ,M_StartServer        ,120}
};

menuitem_t  ServerMenu_Map =
    {IT_STRING | IT_CVAR,0,"Map"             ,&cv_nextmap          ,0};
menuitem_t  ServerMenu_EpisodeMap =
    {IT_STRING | IT_CVAR,0,"Episode Map"     ,&cv_nextepmap        ,0};

//===========================================================================
//                          SINGLE LEVEL  [Arcade]
//===========================================================================
// Play one chosen map and come back here, with its own high score table.
// Deliberately reuses the Start Game screen's cvars -- cv_nextmap /
// cv_nextepmap already hold the per-gamemode map lists, and M_Configure
// already trims exmy_cons_t down to the episodes actually present.

static void M_SingleLevel_Start(int choice);
static void M_SingleLevel_WatchSpeed(int choice);
static void M_SingleLevel_WatchMax(int choice);
static void M_Draw_SingleLevel(void);

// Item indices, used by the enable/disable pass below.
enum { SL_map = 0, SL_skill, SL_start, SL_speeddemo, SL_maxdemo, SL_numitems };

menuitem_t  SingleLevelMenu[]=
{
    {IT_STRING | IT_CVAR,0,"Map"             ,&cv_nextmap    ,0},
    {IT_STRING | IT_CVAR,0,"Skill"           ,&cv_slskill    ,0},
    // [Arcade] 82, not the original 50: the best-times block below the cvar
    // rows grew from two lines to a three deep board with initials, ending
    // at menu y + 73.  This puts Start clear of it.
    {IT_WHITESTRING | IT_CALL | IT_YOFFSET,
                         0,"Start"           ,M_SingleLevel_Start      ,82},
    {IT_WHITESTRING | IT_CALL,
                         0,"Watch speed run" ,M_SingleLevel_WatchSpeed ,0},
    {IT_WHITESTRING | IT_CALL,
                         0,"Watch max run"   ,M_SingleLevel_WatchMax   ,0},
};

// Swapped in by M_Configure, exactly as ServerMenu does: Doom 2 has a flat
// MAPxx list, the Doom 1 games are episode+map.
menuitem_t  SingleLevelMenu_Map =
    {IT_STRING | IT_CVAR,0,"Map"             ,&cv_nextmap    ,0};
menuitem_t  SingleLevelMenu_EpisodeMap =
    {IT_STRING | IT_CVAR,0,"Episode Map"     ,&cv_nextepmap  ,0};

menu_t  SingleLevelDef =
{
    "M_SINLVL",  // in legacy.wad
    "Single Level",
    SingleLevelMenu,
    M_Draw_SingleLevel,
    NULL,
    sizeof(SingleLevelMenu)/sizeof(menuitem_t),
    60,40,
    0
};


//===========================================================================
//                    DEATHMATCH LEVEL SELECT  [Arcade]
//===========================================================================
// Which map the deathmatch starts on, in place of the "Which Episode?" page
// that route used to show.
//
// The episode page could only ever answer "which E?M1", and on a flat MAPxx
// game it had nothing to ask at all, so a Doom 2 deathmatch always started on
// MAP01 -- one map out of thirty-two, chosen by the engine.  The people
// standing at the panels have a favourite arena, and this is the page that
// lets them name it.  Modelled on Single Level's map row, down to the
// gamemode swap below, because that is the map selector on this cabinet a
// player has already learned.
//
// Still no skill page: with no monsters the skill only decides how much ammo
// and armour the map hands out, which is not worth a page between pressing
// DEATHMATCH and playing one.  See M_Deathmatch_Start.

static void M_DeathmatchLevel_Start(int choice);

// Item indices; the map row is swapped by gamemode in M_Configure.
enum { DML_map = 0, DML_start, DML_numitems };

menuitem_t  DeathmatchLevelMenu[]=
{
    {IT_STRING | IT_CVAR,0,"Map"             ,&cv_dm_nextmap ,0},
    // 30, so Start sits one blank row below the map rather than directly
    // under it: it starts the game, and a row that does that should not be
    // one cursor step from a row the player is still scrolling through.
    {IT_WHITESTRING | IT_CALL | IT_YOFFSET,
                         0,"Start"           ,M_DeathmatchLevel_Start ,30},
};

// Swapped in by M_Configure, exactly as SingleLevelMenu does: Doom 2 has a
// flat MAPxx list, the Doom 1 games are episode+map.
menuitem_t  DeathmatchLevelMenu_Map =
    {IT_STRING | IT_CVAR,0,"Map"             ,&cv_dm_nextmap  ,0};
menuitem_t  DeathmatchLevelMenu_EpisodeMap =
    {IT_STRING | IT_CVAR,0,"Episode Map"     ,&cv_dm_nextepmap,0};

menu_t  DeathmatchLevelDef =
{
    // The New Game page's own DEATHMATCH graphic as the title, the same
    // trick SingleLevelDef plays with M_SINLVL: the page is named by the row
    // that reached it.  135 wide, drawn at the fixed title x of 94, so it
    // ends at 229 of 320.
    "M_DEATHM",  // in legacy.wad
    "Deathmatch",
    DeathmatchLevelMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(DeathmatchLevelMenu)/sizeof(menuitem_t),
    60,40,
    0
};


// The selected map in the engine's own form, the same split
// M_SingleLevel_MapName makes: the flat list is a 1..32 map number, the
// episode list encodes episode*10+map.
static const char *  M_Deathmatch_MapName( void )
{
    if( gamemode == doom2_commercial )
        return G_BuildMapName( 1, cv_dm_nextmap.value );

    return G_BuildMapName( cv_dm_nextepmap.value / 10, cv_dm_nextepmap.value % 10 );
}


// Defined with the rest of the Deathmatch route, further down.
static void  M_Deathmatch_Start( void );

static void M_DeathmatchLevel_Start(int choice)
{
    M_Deathmatch_Start();
}


// The map name the menu is currently pointing at, in the engine's own form.
// cv_nextmap is a flat 1..32 for Doom 2; cv_nextepmap encodes episode*10+map.
static const char *  M_SingleLevel_MapName( void )
{
    if( gamemode == doom2_commercial )
        return G_BuildMapName( 1, cv_nextmap.value );

    return G_BuildMapName( cv_nextepmap.value / 10, cv_nextepmap.value % 10 );
}


// cv_skill is the *menu* skill cvar and skill_cons_t numbers it 1..5, which
// is what the "map ... -skill %d" command wants (Command_Map_f does atoi()-1)
// and what M_StartServer passes straight through.  G_DeferedInitNew and
// HS_* take a 0-based skill_e instead -- M_ChooseSkill hands it the New Game
// menu's item index.  Passing cv_skill.value to those raw launched and scored
// one skill too hard: picking Ultra violence ran sk_nightmare, with fast
// monsters and respawning, which is how this was noticed.
//
// [Arcade] The row is cv_slskill now, 0 being No Monsters, which comes back
// as the score slot HS_SK_NOMON -- the key every HS_* lookup on this page
// wants.  It is not a skill the engine can run: M_SingleLevel_Start turns it
// into Ultra-Violence with monsters off.
static skill_e  M_SingleLevel_Skill( void )
{
    if( cv_slskill.value == 0 )
        return (skill_e) HS_SK_NOMON;
    return (skill_e)(cv_slskill.value - 1);
}


// Grey out the two replay items when no demo has been recorded for the
// selection.  IT_DISABLED rather than IT_HIDDEN so the page does not change
// height as the player scrolls through maps, which looks broken.
static void  M_SingleLevel_Update_Items( void )
{
    const char * mn;
    skill_e sk;

    // [Arcade] No Monsters is offered unless the operator has switched it
    // off (Disable/Enable Menu Options), and always in devmode, like the
    // other rows there.  Switched off, the list starts one entry in so the
    // arrows cannot reach it, and a selection left on it moves to ITYTD.
    // Only assigns values computed from current state, so it is safe in the
    // drawer, which is where it runs.
    if( devmode || cv_nomonstersmenu.EV )
        cv_slskill.PossibleValue = slskill_cons_t;
    else
    {
        cv_slskill.PossibleValue = &slskill_cons_t[1];
        if( cv_slskill.value == 0 )
            CV_SetValue( &cv_slskill, 1 );
    }

    mn = M_SingleLevel_MapName();
    sk = M_SingleLevel_Skill();

    // "Max" is "100%S" under No Monsters, and the replay row says so.
    SingleLevelMenu[SL_maxdemo].text = ( sk == HS_SK_NOMON )
        ? "Watch 100%S run" : "Watch max run";

    SingleLevelMenu[SL_speeddemo].status =
        HS_Demo_Path_For( mn, sk, 0, true, NULL )
        ? (IT_WHITESTRING | IT_CALL) : (IT_WHITESTRING | IT_DISABLED);

    SingleLevelMenu[SL_maxdemo].status =
        HS_Demo_Path_For( mn, sk, 1, true, NULL )
        ? (IT_WHITESTRING | IT_CALL) : (IT_WHITESTRING | IT_DISABLED);
}


// [Arcade] Column offsets for the top-three block, relative to the menu's x
// (60), measured against the real STCFN lumps with the widest values:
//   rank      "3." 12px          at +0,  so 60 .. 72
//   speed     "AAA" 24px         at +20, so 80 .. 104
//             "888:88.99" 64px   right-justified at +112, so 108 .. 172
//   max       "AAA"              at +124, so 184 .. 208
//             time               right-justified at +216, so 212 .. 276
// 276 is inside BASEVIDWIDTH 320.  Real times are far shorter than the
// worst case ("0:08.57" is 47px), so the columns sit wider apart in practice.
#define SL_BD_INI0     20
#define SL_BD_TIME0   112
#define SL_BD_INI1    124
#define SL_BD_TIME1   216
#define SL_BD_ROW0     46      // first board row, relative to the menu's y
#define SL_BD_ROWSTEP  10

static void  M_Draw_SingleLevel( void )
{
    char  buf[64], tbuf[16], ini[HS_INITIALS_LEN];
    const char * mn;
    tic_t t;
    int   x, y, place;

    M_SingleLevel_Update_Items();
    M_DrawGenericMenu();

    mn = M_SingleLevel_MapName();
    x  = SingleLevelDef.x;

    // The board for the current selection, between the cvar rows and Start.
    // The generic drawer lays items out from currentMenu->y at itemheight
    // steps; this sits in the gap the Start item's IT_YOFFSET opens up.
    //
    // Three deep with initials, unlike the attract screen which only ever
    // shows the best: this is the one place the player is looking at a
    // specific map, about to play it, so the places below the top are worth
    // the rows here and nowhere else.
    y = SingleLevelDef.y + 24;

    snprintf( buf, sizeof(buf), "BEST FOR %s", mn );
    V_DrawString( x, y, V_WHITEMAP, buf );

    V_DrawString( x + SL_BD_INI0, y+12, V_WHITEMAP, "SPEED" );
    // "100%S" under No Monsters: 37px, at 184 it ends at 221.
    V_DrawString( x + SL_BD_INI1, y+12, V_WHITEMAP,
                  HS_Cat_Label( M_SingleLevel_Skill(), 1 ) );

    for( place = 0; place < HS_BOARD_DEPTH_SL; place++ )
    {
        int ry = SingleLevelDef.y + SL_BD_ROW0 + (place * SL_BD_ROWSTEP);
        int cat;

        snprintf( buf, sizeof(buf), "%d.", place + 1 );
        V_DrawString( x, ry, 0, buf );

        for( cat = 0; cat < 2; cat++ )
        {
            int ix = x + (cat ? SL_BD_INI1 : SL_BD_INI0);
            int tr = x + (cat ? SL_BD_TIME1 : SL_BD_TIME0);

            // Empty places are drawn as dashes rather than skipped, so the
            // block keeps its height as the player scrolls through maps --
            // the same reason the two "Watch run" items are disabled rather
            // than hidden.
            if( HS_Board_Entry( true, mn, M_SingleLevel_Skill(), cat, place,
                                ini, NULL, &t ) )
            {
                HS_Format_Time_CS( t, tbuf, sizeof(tbuf) );
            }
            else
            {
                dl_strncpy( ini, "---", sizeof(ini) );
                dl_strncpy( tbuf, "--:--.--", sizeof(tbuf) );
            }

            V_DrawString( ix, ry, 0, ini );
            V_DrawString( tr - V_StringWidth(tbuf), ry, 0, tbuf );
        }
    }
}


static void  M_SingleLevel_Start( int choice )
{
    if( M_already_playing(0) )  return;

    single_level_mode = 1;

    // [Arcade] Single Level is a scored single player mode: no join screen,
    // and it must not inherit a join count from an earlier multiplayer game.
    D_Set_Join_Count( 1 );
    D_Reset_View_Cells();

    // Same ordering rule as M_ChooseSkill: HS_NewGame must precede
    // G_DeferedInitNew so the player-create and map netxcmds land in the
    // demo stream.  It reads HS_GameId(), which now follows single_level_mode
    // -- hence setting that first.
    HS_NewGame();
    // false = not a splitscreen game.  That third argument is
    // StartSplitScreenGame, *not* resetplayer -- it feeds straight into the
    // "splitscreen %d" command G_DeferedInitNew issues.  Single Level is
    // always one player; passing true launched it in two player splitscreen.
    //
    // [Arcade] No Monsters is Ultra-Violence with monsters off -- the rule
    // dsda-doom scores the category under.  HS_LevelExit sees nomonsters and
    // files the run under HS_SK_NOMON, which is what this page looks it up by.
    if( M_SingleLevel_Skill() == (skill_e) HS_SK_NOMON )
        G_DeferedInitNew_Monsters( sk_hard, M_SingleLevel_MapName(), false,
                                   false );
    else
        G_DeferedInitNew( M_SingleLevel_Skill(), M_SingleLevel_MapName(),
                          false );
    M_Clear_Menus( true );
}


static void  M_SingleLevel_PlayDemo( int cat )
{
    char path[MAX_WADPATH];

    if( ! HS_Demo_Path_For( M_SingleLevel_MapName(), M_SingleLevel_Skill(),
                            cat, true, path ) )
        return;   // item should have been disabled

    // [Arcade] Caption it.  Only the attract cycle used to set the caption,
    // and only D_DoAdvanceDemo used to clear it, so a demo started from here
    // played under the name, time and initials of whatever attract had shown
    // last -- correct footage, wrong title.
    HS_Set_DemoLabel_For( M_SingleLevel_MapName(), M_SingleLevel_Skill(),
                          cat, true );

    // NOT singledemo: that makes G_CheckDemoStatus call I_Quit() when the
    // demo ends, which quit DoomLegacy the moment the exit switch was hit.
    // single_level_mode instead routes the end of the demo back to this menu,
    // the same way finishing a played level does.
    single_level_mode = 1;
    M_Clear_Menus( true );
    G_DeferedPlayDemo( path );
}

static void  M_SingleLevel_WatchSpeed( int choice )  { M_SingleLevel_PlayDemo(0); }
static void  M_SingleLevel_WatchMax  ( int choice )  { M_SingleLevel_PlayDemo(1); }

// Called from G_DoWorldDone when the chosen level is finished: drop back to
// this menu with the times refreshed, so a player grinding one map can go
// straight round again.  The idle timeout still rescues an abandoned cabinet.
// [Arcade] Raised directly by M_SingleLevel_Finished; see there.
static void  M_Initials_Open( void );

void  M_SingleLevel_Finished( void )
{
    // Command_ExitGame_f clears single_level_mode, and it is left cleared.
    // The flag means "a single level run is in progress", not "the player is
    // looking at the Single Level menu" -- M_SingleLevel_Start and
    // M_SingleLevel_PlayDemo each set it again for the run they begin, and
    // this page's own display passes the mode to HS_Board_Entry /
    // HS_Demo_Path_For explicitly rather than reading it.
    //
    // It used to be re-set here, which left it stuck on for everything that
    // followed: a New Game started afterwards inherited it, so the campaign
    // ended after one map and a death dropped the player onto this page.
    Command_ExitGame_f();       // tears the game down and starts the title
    M_StartControlPanel();
    Push_Setup_Menu( &SingleLevelDef );

    // [Arcade] Raise the initials prompt here, not from M_Initials_Ticker.
    //
    // Leaving it to the ticker put the Single Level page on screen first and
    // the prompt on top of it a moment later, so a player who had just taken a
    // record saw the menu they had come from before being asked to sign for
    // it.  The order is not a coincidence and not a race with anything
    // external: Command_ExitGame_f above is what *arms* the prompt (it calls
    // HS_Run_Finished), so at the top of this function nothing is pending yet
    // -- measured, `SLORDER finished gametic=102 pending=0` -- and the page is
    // pushed in between.  Whether the page then got a frame to itself depended
    // on where the wipe and the title teardown landed, which is why it was
    // "usually, but not always".
    //
    // Opening it here closes that window completely: there is no engine code
    // between the push and this call that can draw.  The ticker keeps its own
    // opening for every other route (a campaign run, a death, a quit), and it
    // returns early when initials_active is already set, so this cannot open
    // the page twice.
    //
    // M_Initials_Open reads initials_opened_panel from menuactive, which
    // M_StartControlPanel above has just set, so it takes the "a page was
    // already open underneath" branch and M_Initials_Confirm pops back to the
    // Single Level page -- exactly the flow this route has always had.
    if( HS_Initials_Pending() && ! M_Initials_Active() )
        M_Initials_Open();
}


menu_t  ServerDef =
{
    "M_STSERV", // in legacy.wad
    "Start Game",
    ServerMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(ServerMenu)/sizeof(menuitem_t),
    27,40,
    0,
};

void M_StartServerMenu(int choice)
{
    if( M_already_playing(0) )  return;

    // Restore user settings
    D_End_commandline();
   
    ServerMenu[server_map] = (gamemode==doom2_commercial)?
         ServerMenu_Map  // Doom2
       : ServerMenu_EpisodeMap;  // Ult doom, Heretic

    // StartSplitScreenGame already set by TwoPlayer menu
    Push_Setup_Menu(&ServerDef);
    setup_net_savegame();
}

//===========================================================================
//                            MULTI PLAYER MENU
//===========================================================================
static void M_SetupMultiPlayer1 (int choice);
static void M_SetupMultiPlayer2 (int choice);
static void M_TwoPlayerMenu(int choice);

// index for MultiPlayerMenu
enum {
    MPM_player1 = 1, // referenced in M_Player2_MenuEnable
    MPM_player2 = 2, // referenced in M_Player2_MenuEnable
} multiplayer_e;

// DoomLegacy graphics from legacy.wad: M_STSERV, M_CONNEC, M_2PLAYR, M_SETUPA, M_SETUPB
menuitem_t MultiPlayerMenu[] =
{
    // BIG font menu. BIG font does not work, lump is missing.
    // Cannot put all three options here.
    {IT_CALL | IT_PATCH,"M_MULTI","MULTIPLAYER",M_TwoPlayerMenu ,'n'},
    {IT_CALL | IT_PATCH,"M_SETUPA","SETUP PLAYER 1" ,M_SetupMultiPlayer1 ,'s'},
    {IT_CALL | IT_PATCH,"M_SETUPB","SETUP PLAYER 2" ,M_SetupMultiPlayer2 ,'t'},
    {IT_SUBMENU | IT_PATCH,"M_OPTION","OPTIONS"     ,&MPOptionDef ,'o'},
    {IT_CALL | IT_PATCH,"M_CONNEC","CONNECT SERVER" ,M_ConnectMenu ,'c'},
    {IT_CALL | IT_PATCH,"M_STSERV","CREATE SERVER"  ,M_StartServerMenu ,'a'},
    {IT_CALL | IT_PATCH,"M_ENDGAM","END GAME"       ,M_EndGame ,'e'}
};

menu_t  MultiPlayerDef =
{
    "M_MULTI", // in legacy.wad
    "Multiplayer",
    MultiPlayerMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(MultiPlayerMenu)/sizeof(menuitem_t),
    85,40,
    0
};


//===========================================================================
// Two Player menu
//===========================================================================

static void M_TwoPlayer_PlayerConfig(int choice);
static void M_SetupMultiPlayer_pind( byte pind );   // defined below

// DoomLegacy graphics from legacy.wad: M_STSERV, M_MULTI
menuitem_t TwoPlayerMenu[] =
{
    // [Arcade] One config entry per panel, replacing the two "SETUP PLAYER"
    // graphics (M_SETUPA/M_SETUPB), which only ever covered two players and
    // named a different page than the one they open.  Plain text, matching
    // Options -> Player, so panels 3 and 4 need no new artwork.
    {IT_CALL | IT_WHITESTRING, 0,"Player1 config >>", M_TwoPlayer_PlayerConfig, '1'},
    {IT_CALL | IT_WHITESTRING, 0,"Player2 config >>", M_TwoPlayer_PlayerConfig, '2'},
    {IT_CALL | IT_WHITESTRING, 0,"Player3 config >>", M_TwoPlayer_PlayerConfig, '3'},
    {IT_CALL | IT_WHITESTRING, 0,"Player4 config >>", M_TwoPlayer_PlayerConfig, '4'},
    {IT_CALL | IT_PATCH,"M_OPTION","OPTIONS"       ,M_NetOption ,'o'},
    {IT_CALL | IT_PATCH,"M_STSERV","START GAME"    ,M_StartServerMenu , 0},
    {IT_SUBMENU | IT_WHITESTRING, 0,"Networked Multiplayer >>",&MultiPlayerDef  ,'m'},
};

// [Arcade] This menu is addressed by position (the lockdown hides rows), so
// the indices are named.  Keep in step with TwoPlayerMenu above.
enum {
    twoplayer_p1_config = 0,
    twoplayer_p2_config,
    twoplayer_p3_config,
    twoplayer_p4_config,
    twoplayer_options,
    twoplayer_startgame,
    twoplayer_networked,
};


// Defined with the per-panel entry points further down; declared here so the
// two menus that open a player's config can share them.
static menufunc_t M_SetupMultiPlayer[MAXSPLITSCREENPLAYERS];

// Open a panel's config page.  Unlike M_PlayerDirectorChoice this does not
// Pop_Menu first, so backing out of the config returns to this page rather
// than skipping past it -- and M_SetupMultiPlayer[] does not pop either, so
// that still holds.
//
// [Arcade] Goes to the consolidated page (colour, crosshair, control scheme)
// like every other route to a player's settings; PlayerOptionsDef is now the
// devmode-only remainder, reached from a row on that page.
static void M_TwoPlayer_PlayerConfig(int choice)
{
    if( choice >= 0 && choice < MAXSPLITSCREENPLAYERS )
        M_SetupMultiPlayer[choice]( choice );   // pind = 0..3
}

menu_t  TwoPlayerDef =
{
    "M_MULTI",  // [Arcade] from legacy.wad; reads "MULTIPLAYER"
    "Multiplayer",   // up to four local players now
    TwoPlayerMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(TwoPlayerMenu)/sizeof(menuitem_t),
    85,40,
    0
};


void M_TwoPlayerMenu(int choice)
{
    StartSplitScreenGame = true;
    M_Player2_MenuEnable( 1 );
    Push_Setup_Menu(&TwoPlayerDef);
}


//===========================================================================
// Second mouse config for the splitscreen player
//===========================================================================

menuitem_t  SecondMouseCfgMenu[] =
{
    {IT_STRING | IT_CVAR,0,"P2 Use Mouse2",     &cv_usemouse[1]      ,0},
    {IT_STRING | IT_CVAR,0,"P2 Always MouseLook", &cv_alwaysfreelook[1],0},
    {IT_STRING | IT_CVAR,0,"P2 Mouse Move",     &cv_mouse_move[1]    ,0},
#ifdef MOUSE2
    {IT_STRING | IT_CVAR,0,"Mouse2 Serial Port", &cv_mouse2port      ,0},
#if defined( SMIF_SDL ) || defined( SMIF_WIN32 )
    {IT_STRING | IT_CVAR,0,"Mouse2 type",       &cv_mouse2type       ,0},
#endif
    {IT_STRING | IT_CVAR,0,"Mouse2 Invert",     &cv_mouse2_invert    ,0},
    {IT_STRING | IT_CVAR
     | IT_CV_SLIDER     ,0,"Mouse2 x Speed",    &cv_mouse2_sens_x    ,0},
    {IT_STRING | IT_CVAR
     | IT_CV_SLIDER     ,0,"Mouse2 y Speed",    &cv_mouse2_sens_y    ,0},
#else
    {IT_STRING|IT_WHITESTRING|IT_NOTHING, 0, "NO MOUSE2",   0, 0},
#endif
};

menu_t  SecondMouseCfgdef =
{
    "M_OPTTTL",
    "Options",
    SecondMouseCfgMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(SecondMouseCfgMenu)/sizeof(menuitem_t),
    27,40,
    0
};

//===========================================================================
// Options for the main player and the splitscreen player
//===========================================================================

// [0]=main player, [1]=splitscreen player
static byte menu_pind = 0;
static byte menu_multiplayer = 0;

static void M_SetupMultiPlayer_pind( byte pind );
static void M_SetupMultiPlayer1(int choice);
static void M_SetupMultiPlayer2(int choice);
static void M_SetupMultiPlayer3(int choice);   // [Arcade] third panel
static void M_SetupMultiPlayer4(int choice);   // [Arcade] fourth panel
static void M_Setup_P1_Controls(int choice);
static void M_Setup_P2_Controls(int choice);
static void M_Setup_P3_Controls(int choice);   // [Arcade]
static void M_Setup_P4_Controls(int choice);   // [Arcade]
// [Arcade] guided panel setup, defined next to M_ChangeControl
static void M_Guided_Controls_P1(int choice);
static void M_Guided_Controls_P2(int choice);
static void M_Guided_Controls_P3(int choice);
static void M_Guided_Controls_P4(int choice);

// [Arcade] Widened to MAXSPLITSCREENPLAYERS.  The menu itself was already
// written against a pind (M_SetupMultiPlayer_pind repoints every cvar from
// the per-player arrays), so panels 3 and 4 needed only their own entries
// here and their own thin entry points.
static menufunc_t M_SetupMultiPlayer[MAXSPLITSCREENPLAYERS] =
  { M_SetupMultiPlayer1, M_SetupMultiPlayer2, M_SetupMultiPlayer3, M_SetupMultiPlayer4 };
static menufunc_t M_Setup_P_Controls[MAXSPLITSCREENPLAYERS] =
  { M_Setup_P1_Controls, M_Setup_P2_Controls, M_Setup_P3_Controls, M_Setup_P4_Controls };
static const char *  player_pind_str[MAXSPLITSCREENPLAYERS] =
  { "Player1", "Player2", "Player3", "Player4" };
static const char *  player_setup_str[MAXSPLITSCREENPLAYERS] =
  { "Player1 setup >>", "Player2 setup >>", "Player3 setup >>", "Player4 setup >>" };
static const char *  player_controls_str[MAXSPLITSCREENPLAYERS] =
  { "Player1 controls >>", "Player2 controls >>",
    "Player3 controls >>", "Player4 controls >>" };
static const char *  player_config_str[MAXSPLITSCREENPLAYERS] =
  { "Player1 config >>", "Player2 config >>",
    "Player3 config >>", "Player4 config >>" };

// Customized by M_SetupMultiPlayer1 and M_SetupMultiPlayer2
menuitem_t  PlayerOptionsMenu[] =
{
//    {IT_STRING | IT_CVAR,"Messages:"       ,&cv_showmessages2    ,0},
    {IT_STRING | IT_CVAR,0, "Always Run",  &cv_autorun[0]        ,0},
    {IT_STRING | IT_CVAR,0, "Crosshair",   &cv_crosshair[0]      ,0},
    {IT_STRING | IT_CVAR,0, "Autoaim",     &cv_autoaim[0]        ,0},
    {IT_STRING | IT_CVAR,0, "Use Mouse" ,  &cv_usemouse[0]       ,0},
    {IT_STRING | IT_CVAR,0, "Mouse Move",  &cv_mouse_move[0]     ,0},
    {IT_STRING | IT_CVAR,0, "Always MouseLook", &cv_alwaysfreelook[0], 0},
    {IT_STRING | IT_CVAR,0, "Original Weapon Switch", &cv_originalweaponswitch[0], 0},
    {IT_STRING | IT_CVAR | IT_CV_STRING,0, "WeaponPref", &cv_weaponpref[1] ,0},
//    {IT_STRING | IT_CVAR,"Control per key" ,&cv_controlperkey2   ,0},
    {IT_CALL | IT_WHITESTRING, 0,"Player1 setup >>", M_SetupMultiPlayer1, 's'},
    {IT_CALL | IT_WHITESTRING, 0,"Player1 controls >>", M_Setup_P1_Controls, 'c'},
};

// index by above menu lines
enum {
    playeroption_alwaysrun,
    playeroption_crosshair,
    playeroption_autoaim,
    playeroption_usemouse,
    playeroption_mousemove,
    playeroption_mouselook,
    playeroption_origweapon,
    playeroption_weaponpref,
    playeroption_setupplayer,
    playeroption_setupcontrol,
    playeroption_end
};


// [Arcade] "Original Weapon Switch" overrides "WeaponPref" completely: with
// GF_original_weapon set, favoritweapon[] is never consulted -- not by the
// ammo-out fallback (P_CheckAmmo, p_pspr.c) and not by either weapon pickup
// path (p_inter.c).  Leaving the preference string editable underneath it
// would be an edit box that changes nothing, so it is greyed and made
// unselectable while the switch is On.
//
// Applied from the drawroutine so it tracks the toggle live -- the operator
// moves the row above and watches this one grey out.  Safe there because it is
// idempotent: the same status is recomputed from the same cvar every frame,
// which is the rule the attract score page drawers follow.
//
// IT_DISABLED is deliberately NOT used here.  It is (IT_SPACE | IT_GRAYPATCH),
// and the IT_GRAYPATCH drawer needs either FontBBaseLump -- Heretic's FONTB_S,
// which does not exist under Doom -- or a patch, and these rows carry neither.
// It would draw nothing at all and leave a blank gap.  IT_WHITESTRING is the
// grey small font, which is what "greyed out" means on this page.
static
void M_Draw_PlayerOptions(void)
{
    menuitem_t * ow = &PlayerOptionsMenu[playeroption_origweapon];
    menuitem_t * wp = &PlayerOptionsMenu[playeroption_weaponpref];
    consvar_t * cv = (consvar_t *) ow->itemaction;

    // Never fight the lockdown, which hides both rows outside devmode.
    if( cv && wp->status != IT_HIDDEN )
    {
        if( cv->EV )
        {
            wp->status = IT_WHITESTRING;  // grey, and IT_SPACE so not selectable
            // The cursor must not be left resting on a row that can no longer
            // be chosen -- M_Responder only steps over IT_SPACE on a keypress.
            if( itemOn == playeroption_weaponpref )
                itemOn = playeroption_origweapon;
        }
        else
        {
            wp->status = IT_STRING | IT_CVAR | IT_CV_STRING;
        }
    }

    M_DrawGenericMenu();
}

menu_t  PlayerOptionsDef =
{
    NULL,
    "Player1",
    PlayerOptionsMenu,
    M_Draw_PlayerOptions,
    NULL,
    sizeof(PlayerOptionsMenu)/sizeof(menuitem_t),
    27,40,
    0,
};


// [Arcade] Opens the consolidated per-player page (colour, control scheme,
// crosshair) rather than PlayerOptionsDef, which is now the devmode-only
// remainder -- always run, autoaim, the mouse rows and the weapon preference.
// Going through M_SetupMultiPlayer[] rather than pushing the menu directly
// gets the rest of the per-panel setup with it: setupm_player, every repointed
// cvar, the config row's label, and the numitems that drops the Player2-only
// rows for Player 1.
static void M_PlayerDirectorChoice(int choice)
{
    Pop_Menu();
    if( choice >= 0 && choice < MAXSPLITSCREENPLAYERS )
        M_SetupMultiPlayer[choice]( choice );   // pind = choice
}

menuitem_t  PlayerDirectorMenu[] =
{
    {IT_CALL | IT_WHITESTRING, 0,"Player1 config >>", M_PlayerDirectorChoice, '1'},
    {IT_CALL | IT_WHITESTRING, 0,"Player2 config >>", M_PlayerDirectorChoice, '2'},
    // [Arcade] Plain text, like the two above -- no menu graphic needed.  The
    // M_SETUPA/M_SETUPB patches live on the upstream Two Player and
    // Multiplayer screens, which the lockdown hides from players anyway.
    // Shown only when the cabinet has that many panels; see M_Configure.
    {IT_CALL | IT_WHITESTRING, 0,"Player3 config >>", M_PlayerDirectorChoice, '3'},
    {IT_CALL | IT_WHITESTRING, 0,"Player4 config >>", M_PlayerDirectorChoice, '4'}
};

menu_t  PlayerDirectorDef =
{
    "M_OPTTTL",
    "Player",
    PlayerDirectorMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(PlayerDirectorMenu)/sizeof(menuitem_t),
    27,40,
    0,
};

// [Arcade] Always the per-panel list, whatever the splitscreen state.
//
// It used to jump straight to player 1's own page unless menu_multiplayer was
// set, and that flag is only raised when the Multiplayer menu is opened
// (M_Player2_MenuEnable, from SplitScreen_OnChange).  So Options -> Player
// showed one thing on a fresh boot and a different thing after somebody had
// visited New Game -> Multiplayer and backed out again -- the same menu item
// leading to two different screens depending on where the player had been.
//
// It also meant this route still landed on PlayerOptionsDef, which is now the
// devmode-only remainder, so it was the one path that missed the consolidated
// per-player page entirely.
//
// The list is safe to show unconditionally: the lockdown already hides the
// rows for panels the cabinet does not have, so a one panel machine shows one
// entry rather than four.
static void M_PlayerDirector(int choice)
{
    Push_Setup_Menu( &PlayerDirectorDef );
}


//===========================================================================
//MULTI PLAYER SETUP MENU
//===========================================================================
static void M_DrawSetupMultiPlayerMenu(void);
static void M_MultiPlayer_Responder(int choice);
static boolean M_QuitMultiPlayerMenu(void);

// [Arcade] Sized for the *half scale* sprite (see the draw below), which is
// why these are so much smaller than the 8 x 9 they were.
//
// Measured across the whole idle animation rather than from one frame, since
// the frames differ: widths 41 / 37 / 40, heights 56 / 56 / 55, left offsets
// 18 / 19 / 16.  At half scale the widest is 20.5 wide and 28 tall with a
// left offset of 9 and a top offset of 25.5.
//
// The sprite is centred on the interior and stands with its feet 8 above the
// interior floor, so for an interior of 8*PLBOXW x 8*PLBOXH the margins are
// left 4*PLBOXW - 9, right 4*PLBOXW - 11.5, and top 8*PLBOXH - 33.5:
//
//   PLBOXW 4 -> left 7,   right 4.5     PLBOXH 5 -> top 6.5
//   PLBOXW 3 -> left 3,   right 0.5     PLBOXH 4 -> top -1.5 (clips)
#define PLBOXW    4
#define PLBOXH    5
#define PLBOXX    90
#define PLBOXY    8
// [Arcade] The player sprite's walk cycle, in sprite rows: how far it reaches
// above and below the feet across PLAYA1..PLAYD1.  Used to centre the preview.
#define PL_SPRITE_ABOVE  53
#define PL_SPRITE_BELOW  5
// [Arcade] 72, was 96.  This is where the block below the preview box starts
// -- the skin row and everything under it are placed from it -- and the box
// got 32 shorter when the sprite went to half scale, so leaving it at 96 left
// a visible hole between the bottom of the box and the next row.
//
// The box now ends at my + PLBOXY + PLBOXH*8 + 16 = 40 + 8 + 40 + 16 = 104,
// so 72 puts the skin row at y 112, eight below it.
#define PLSKINNAMEY 72

// Customized by M_SetupMultiPlayer1 and M_SetupMultiPlayer2
menuitem_t SetupMultiPlayerMenu[] =
{
    {IT_KEYHANDLER | IT_STRING          ,0,"Your name" ,M_MultiPlayer_Responder,0},
    {IT_CVAR | IT_STRING | IT_CV_NOPRINT | IT_YOFFSET, 0,"Your color",&cv_playercolor[0], 16},
    {IT_KEYHANDLER | IT_STRING | IT_YOFFSET, 0,"Your skin" ,M_MultiPlayer_Responder, PLSKINNAMEY},
    // [Arcade] Crosshair joins colour and control scheme on this page so that
    // everything a *player* can set for themselves is in one place.  It lives
    // on this page rather than the other way round because the colour row is
    // IT_CV_NOPRINT: its value is not text, it is the animated player sprite
    // this page's own drawer paints, which no other page has.
    //
    // It sits here, in the run of rows below the preview box and beside
    // Control scheme, rather than squeezed into the narrow column next to the
    // box -- which is where it had to go while the box was full height and
    // there was nowhere else for it.  Halving the sprite freed 24 lines and
    // this is what they were spent on.
    //
    // **The array order is the selection order.** The cursor steps by index
    // (M_MultiPlayer_Responder, and M_Responder generally), not by where a
    // row lands on screen, so with IT_YOFFSET rows the two orders have to be
    // kept in step by hand: the offsets below must ascend with the index.
    // This row was once placed after Control scheme while drawing above it,
    // and the cursor then went colour -> Control scheme at the bottom of the
    // page -> back up to crosshair.
    {IT_CVAR | IT_STRING | IT_YOFFSET, 0,"Crosshair", &cv_crosshair[0], PLSKINNAMEY+14},
    // [Arcade] Per-player control scheme, cvar repointed by M_SetupMultiPlayer_pind.
    {IT_CVAR | IT_STRING | IT_YOFFSET, 0,"Control scheme", &cv_controlscheme[0], PLSKINNAMEY+28},
    // Everything from here down is dropped for Player 1 by
    // M_SetupMultiPlayer1's numitems = setupmultiplayer_options + 1, so no
    // row a player needs may be placed after this one.
    {IT_SUBMENU | IT_WHITESTRING | IT_YOFFSET, 0,"Player config >>", &PlayerOptionsDef, PLSKINNAMEY+38},
 // Player2 only
    {IT_CALL | IT_WHITESTRING | IT_YOFFSET, 0,"Player2 Controls >>", M_Setup_P2_Controls, PLSKINNAMEY+48},
    {IT_SUBMENU | IT_WHITESTRING | IT_YOFFSET, 0,"Second Mouse config >>", &SecondMouseCfgdef, PLSKINNAMEY+58}
};

// index to above menu lines -- keep in step with the array *and* with the
// screen order, which for this page means the y offsets above must ascend
// with the index.
enum {
    setupmultiplayer_name = 0,
    setupmultiplayer_color,
    setupmultiplayer_skin,
    setupmultiplayer_crosshair,   // [Arcade]
    setupmultiplayer_scheme,
    setupmultiplayer_options,
    setupmultiplayer_controls,
    setupmultiplayer_mouse2,
    setupmulti_end
};

menu_t  SetupMultiPlayerDef =
{
    "M_MULTI", // in legacy.wad
    "Multiplayer",
    SetupMultiPlayerMenu,
    M_DrawSetupMultiPlayerMenu,
    M_QuitMultiPlayerMenu,
    sizeof(SetupMultiPlayerMenu)/sizeof(menuitem_t),
    27,40,
    0,
};

static  int       multi_tics;
static  state_t*  multi_state;

// this is set before entering the MultiPlayer setup menu,
// for either player 1 or 2
static  char       setupm_name[MAXPLAYERNAME+1];
static  player_t*  setupm_player;
static  consvar_t* setupm_cvskin;
static  consvar_t* setupm_cvcolor;
static  consvar_t* setupm_cvname;
static  byte       setupm_skinindex;

static
void M_SetupMultiPlayer_pind( byte pind )
{
    menu_pind = pind;

    // SetupMultiPlayerMenu
    setupm_cvname = &cv_playername[pind];
    strcpy (setupm_name, cv_playername[pind].string);
    setupm_cvskin = &cv_skin[pind];
    setupm_skinindex = R_SkinAvailable( cv_skin[pind].string );
    setupm_cvcolor = &cv_playercolor[pind];

    SetupMultiPlayerMenu[setupmultiplayer_color].itemaction = setupm_cvcolor;
    SetupMultiPlayerMenu[setupmultiplayer_scheme].itemaction = &cv_controlscheme[pind];  // [Arcade]
    SetupMultiPlayerMenu[setupmultiplayer_crosshair].itemaction = &cv_crosshair[pind];   // [Arcade]

    // PlayerOptionsMenu
    PlayerOptionsDef.menutitle = player_pind_str[pind];
    // [Arcade] cv_usemouse is genuinely [2] -- there are two mouse devices,
    // not four -- and an arcade panel has no mouse at all, so the three mouse
    // rows are hidden for panels 3 and 4 rather than inventing a use_mouse3.
    {
        // [Arcade] Also devmode-only: a player has no use for mouse settings
        // on a cabinet, and they are three rows of clutter on the page they
        // reach most often.
        boolean has_mouse = (pind < 2) && devmode;
        uint16_t mouse_status = has_mouse ? (IT_STRING | IT_CVAR) : IT_HIDDEN;

        PlayerOptionsMenu[playeroption_usemouse].itemaction =
            &cv_usemouse[ has_mouse ? pind : 0 ];
        PlayerOptionsMenu[playeroption_usemouse].status  = mouse_status;
        PlayerOptionsMenu[playeroption_mousemove].status = mouse_status;
        PlayerOptionsMenu[playeroption_mouselook].status = mouse_status;
    }
    PlayerOptionsMenu[playeroption_mouselook].itemaction = &cv_alwaysfreelook[pind];
    PlayerOptionsMenu[playeroption_mousemove].itemaction = &cv_mouse_move[pind];
    PlayerOptionsMenu[playeroption_alwaysrun].itemaction = &cv_autorun[pind];
    PlayerOptionsMenu[playeroption_crosshair].itemaction = &cv_crosshair[pind];
    PlayerOptionsMenu[playeroption_autoaim].itemaction = &cv_autoaim[pind];
    PlayerOptionsMenu[playeroption_origweapon].itemaction = &cv_originalweaponswitch[pind];
    PlayerOptionsMenu[playeroption_weaponpref].itemaction = &cv_weaponpref[pind];
    PlayerOptionsMenu[playeroption_setupplayer].itemaction = M_SetupMultiPlayer[pind];
    PlayerOptionsMenu[playeroption_setupcontrol].itemaction = M_Setup_P_Controls[pind];
    PlayerOptionsMenu[playeroption_setupplayer].text = (char*) player_setup_str[pind];
    PlayerOptionsMenu[playeroption_setupcontrol].text = (char*) player_controls_str[pind];
   
    // skin display
    multi_state = &states[mobjinfo[MT_PLAYER].seestate];
    multi_tics = multi_state->tics;
}

static
void M_SetupMultiPlayer1 (int choice)
{
    // set for player 1
    setupm_player = consoleplayer_ptr;
    M_SetupMultiPlayer_pind(0);

    SetupMultiPlayerMenu[setupmultiplayer_options].text = "Player1 config >>";   
    SetupMultiPlayerDef.numitems = setupmultiplayer_options +1;      //remove player2 setup controls and mouse2 

    Push_Setup_Menu (&SetupMultiPlayerDef);
}

// start the multiplayer setup menu, for secondary player (splitscreen mode)
static
void M_SetupMultiPlayer2 (int choice)
{
    // set for splitscreen player 2
    setupm_player = displayplayer2_ptr;  // player 2
    M_SetupMultiPlayer_pind(1);

    SetupMultiPlayerMenu[setupmultiplayer_options].text = "Player2 config >>";   
    SetupMultiPlayerDef.numitems = setupmulti_end;          //activate the setup controls for player 2
   
    Push_Setup_Menu (&SetupMultiPlayerDef);
}


// [Arcade] Panels 3 and 4.  There is no display pointer for them -- that
// concept only ever covered the second of two views -- so the player comes
// from localplayer[], and is NULL when nobody has joined on that panel, which
// only costs the animated skin preview.
static
void M_SetupMultiPlayer_extra( byte pind )
{
    byte pn = localplayer[pind];
    setupm_player = (pn < MAXPLAYERS) ? &players[pn] : NULL;
    M_SetupMultiPlayer_pind( pind );

    SetupMultiPlayerMenu[setupmultiplayer_options].text =
        (char*) player_config_str[pind];
    SetupMultiPlayerDef.numitems = setupmulti_end;

    Push_Setup_Menu (&SetupMultiPlayerDef);
}

static
void M_SetupMultiPlayer3 (int choice)
{
    M_SetupMultiPlayer_extra( 2 );
}

static
void M_SetupMultiPlayer4 (int choice)
{
    M_SetupMultiPlayer_extra( 3 );
}


// Called at cv_splitscreen changes (SplitScreen_OnChange)
void M_Player2_MenuEnable( boolean player2_enable )
{
// activate setup for player 2
    menu_multiplayer = player2_enable;
    if ( player2_enable )
    {
        MultiPlayerMenu[MPM_player2].status = IT_CALL | IT_PATCH;
    }
    else
    {
        MultiPlayerMenu[MPM_player2].status = IT_DISABLED;
        if( MultiPlayerDef.lastOn == MPM_player2)
            MultiPlayerDef.lastOn = MPM_player1;
    }
}


//
//  Draw the multi player setup menu, had some fun with player anim
//
static
void M_DrawSetupMultiPlayerMenu(void)
{
    spritedef_t   * sprdef;
    sprite_frot_t * sprfrot;
    patch_t       * patch;
    byte          * colormap;
    int             mx,my;
    int             st;

    // Draw to screen0, scaled
    mx = SetupMultiPlayerDef.x;
    my = SetupMultiPlayerDef.y;

    // use generic drawer for cursor, items and title
    M_DrawGenericMenu();

    // draw name string
    // [Arcade] These are drawn outside the item loop, so they must be
    // suppressed separately when their menu lines are hidden.
    if( SetupMultiPlayerMenu[setupmultiplayer_name].status != IT_HIDDEN )
    {
        M_DrawTextBox(mx+PLBOXX, my-8, MAXPLAYERNAME, 1);
        V_DrawString (mx+PLBOXX+8 ,my, 0, setupm_name);
    }

    // draw skin string
    if( SetupMultiPlayerMenu[setupmultiplayer_skin].status != IT_HIDDEN )
        V_DrawString (mx+PLBOXX, my+PLSKINNAMEY, 0, setupm_cvskin->string);

    // draw text cursor for name
    if (itemOn==0
        && skullAnimCounter<4 )   //blink cursor
        V_DrawCharacter(mx+98+V_StringWidth(setupm_name), my, '_' | 0x80);  // white

    // anim the player in the box
    if (--multi_tics<=0)
    {
        st = multi_state->nextstate;
        if (st!=S_NULL)
            multi_state = &states[st];
        multi_tics = multi_state->tics;
        if (multi_tics==-1)
            multi_tics=15;
    }

    // skin 0 is default player sprite
    sprdef    = &skins[R_SkinAvailable(setupm_cvskin->string)]->spritedef;
    sprfrot = get_framerotation( sprdef, multi_state->frame & FF_FRAMEMASK, 0 );

    colormap = (setupm_cvcolor->value) ?
         SKIN_TO_SKINMAP( setupm_cvcolor->value )
       : reg_colormaps;  // default green skin

    // draw box around guy
    M_DrawTextBox(mx+PLBOXX,my+PLBOXY, PLBOXW, PLBOXH);
    // draw player sprite
    // temp usage of sprite lump, until end of function
    patch = W_CachePatchNum (sprfrot->pat_lumpnum, PU_CACHE_DEFAULT);  // endian fix

    // [Arcade] Draw the man at half size.  Full size he dominated the page for
    // no gain -- he is a colour swatch, not a portrait.
    //
    // **Halve the patch scale only, never the start scale.**  drawinfo keeps
    // the two apart and so does every renderer: software draws the patch
    // through xbytes/ybytes and positions it through x0bytes/y0bytes, and the
    // OpenGL path (HWR_DrawMappedPatch, hw_draw.c) likewise takes its size
    // from drawinfo.fdupx and its position from drawinfo.fdupx0.  Touching
    // only the patch fields therefore shrinks the sprite *in place*, in both
    // renderers, with no coordinate arithmetic -- it simply contracts toward
    // the point it is anchored at, which is its own feet.
    //
    // This is why the scale is changed here rather than by halving vid.dupx
    // and re-issuing V_SetupDraw, the way the 2x2 HUD does it (st_stuff.c):
    // that halves the start scale too, and every position on the page would
    // have had to be doubled to compensate -- exactly, which is not possible
    // when vid.dupx is odd.
    {
        float  sv_fdupx = drawinfo.fdupx, sv_fdupy = drawinfo.fdupy;
        byte   sv_dupx  = drawinfo.dupx,  sv_dupy  = drawinfo.dupy;
        unsigned int  sv_xbytes = drawinfo.xbytes, sv_ybytes = drawinfo.ybytes;
        fixed_t  sv_xuf = drawinfo.x_unitfrac, sv_yuf = drawinfo.y_unitfrac;
        fixed_t  sv_xs = drawinfo.x_scale, sv_ys = drawinfo.y_scale;

        drawinfo.fdupx = sv_fdupx / 2.0f;
        drawinfo.fdupy = sv_fdupy / 2.0f;
        // [Arcade] Halve the whole number the page is really drawn at, rounding
        // up, so a 4,3 dup gives 2,2 and not 2,1.  Not the floats: at 800x600
        // the page is 2,2 while fdupx,fdupy are 2.5,3.0, which rounded to 1,2
        // -- a man drawn full height and half width, head through the top of
        // his box.
        drawinfo.dupx = (sv_dupx + 1) / 2;
        drawinfo.dupy = (sv_dupy + 1) / 2;
        if( drawinfo.dupx < 1 )  drawinfo.dupx = 1;
        if( drawinfo.dupy < 1 )  drawinfo.dupy = 1;
        drawinfo.xbytes = drawinfo.dupx * vid.bytepp;
        drawinfo.ybytes = drawinfo.dupy * vid.ybytes;
        // [Arcade] The software drawers step by x_scale/y_scale now, so the
        // halving has to reach those too or the sprite draws at full size.
        drawinfo.x_scale = drawinfo.dupx << FRACBITS;
        drawinfo.y_scale = drawinfo.dupy << FRACBITS;
        drawinfo.x_unitfrac = FixedDiv(FRACUNIT, drawinfo.x_scale);
        drawinfo.y_unitfrac = FixedDiv(FRACUNIT, drawinfo.y_scale);

    {
      // [Arcade] Stand him so his whole walk cycle is centred in the box, at
      // the size he is really drawn.  A fixed "feet 8 above the floor" was
      // right only for a sprite drawn at exactly half the page scale, which is
      // what OpenGL does; software scales by whole numbers, so at a 3x page
      // the half scale rounds up to 2x and he came out a third too big, head
      // cut off by the box top and a gap under his feet.
      //
      // ratio: screen pixels per sprite row over screen pixels per page unit.
      // Envelope: the PLAY walk frames reach 53 rows above the feet and 5
      // below (PLAYA1..PLAYD1, measured from the IWAD), so anchoring on the
      // feet keeps him from bobbing while the envelope centres him.
      float ratio;
      int   feet_y, floor_y;
#ifdef HWRENDER
      if( rendermode != render_soft )
          ratio = drawinfo.fdupy / drawinfo.fdupy0;  // how HWR_DrawMappedPatch sizes and places
      else
#endif
          ratio = (float)drawinfo.y_scale / (float)drawinfo.y0_scale;
      floor_y = PLBOXH*8 - (int)(PL_SPRITE_BELOW * ratio + 0.5f);  // lowest his feet may stand
      feet_y = (int)( ((PLBOXH*8) - (PL_SPRITE_ABOVE + PL_SPRITE_BELOW) * ratio) / 2.0f
                      + (PL_SPRITE_ABOVE * ratio) + 0.5f );
      if( feet_y > floor_y )  feet_y = floor_y;  // too big to fit: keep his feet in, lose the head
      feet_y += my+PLBOXY+8;

    if( itemOn>0 )  // Edit skin or color
    {
      // Some skins are too large for the screen, cause segfault.
      V_DrawMappedPatch_Box (mx+PLBOXX+8+(PLBOXW*8/2), feet_y, patch, colormap,
                           1, 0, 300, my+PLBOXY+8+PLBOXH*8 );
    }
    else
    {
      // Some skins are too large for the box
      V_DrawMappedPatch_Box (mx+PLBOXX+8+(PLBOXW*8/2), feet_y, patch, colormap,
                           mx+PLBOXX+8, my+PLBOXY+8, PLBOXW*8, PLBOXH*8 );
    }
    }

        drawinfo.fdupx = sv_fdupx;   drawinfo.fdupy = sv_fdupy;
        drawinfo.dupx  = sv_dupx;    drawinfo.dupy  = sv_dupy;
        drawinfo.xbytes = sv_xbytes; drawinfo.ybytes = sv_ybytes;
        drawinfo.x_scale = sv_xs;     drawinfo.y_scale = sv_ys;
        drawinfo.x_unitfrac = sv_xuf; drawinfo.y_unitfrac = sv_yuf;
    }
}


//
// Handle Setup MultiPlayer Menu
//
static
void M_MultiPlayer_Responder (int key)
{
    int      l;

    switch (key)
    {
      case KEY_DOWNARROW:
        S_StartSound(menu_sfx_updown);
        if (itemOn+1 >= SetupMultiPlayerDef.numitems)
            itemOn = 0;
        else itemOn++;
        break;

      case KEY_UPARROW:
        S_StartSound(menu_sfx_updown);
        if (itemOn == 0)
            itemOn = SetupMultiPlayerDef.numitems-1;
        else itemOn--;
        break;

      case KEY_LEFTARROW:
        if (itemOn==2)       //player skin
        {
            // unsigned skin index
            if(setupm_skinindex == 0)
                setupm_skinindex = numskins;

            setupm_skinindex--;
            goto change_skin;
        }
        break;

      case KEY_RIGHTARROW:
        if (itemOn==2)       //player skin
        {
            setupm_skinindex++;
            goto change_skin;
        }
        break;

      case KEY_ENTER:
        S_StartSound(menu_sfx_enter);
        goto exitmenu;

      case KEY_ESCAPE:
        S_StartSound(menu_sfx_esc);
        goto exitmenu;

      case KEY_BACKSPACE:
        l = strlen(setupm_name);
        if( l!=0 && itemOn==0 )
        {
            S_StartSound(menu_sfx_val);
            setupm_name[l-1]=0;
        }
        break;

      default:
        if (!is_printable(input_char) || itemOn != 0)
          break;
        l = strlen(setupm_name);
        if (l<MAXPLAYERNAME-1)
        {
            S_StartSound(menu_sfx_val);
            setupm_name[l] = input_char;
            setupm_name[l+1] = 0;
        }
        break;
    }
    return;

change_skin:
    S_StartSound(menu_sfx_val);

    // check skin
    if( setupm_skinindex > numskins-1 )
        setupm_skinindex = 0;

    if( skins[setupm_skinindex] == NULL )  return;

    // check skin change
    // If not updated here then another chance after server start
    // The skin select is the name, not the index.
    CV_Set( setupm_cvskin, skins[setupm_skinindex]->name );  // does net update
    if( setupm_player )
    {
        setupm_player->skin = setupm_skinindex;
    }
    return;

exitmenu:
    // Exit to previous menu.
    Pop_Menu();
    return;
}

static
boolean M_QuitMultiPlayerMenu(void)
{
    int      l;
    // send name if changed
    if (strcmp(setupm_name, setupm_cvname->string))
    {
        // remove trailing whitespaces
        for (l= strlen(setupm_name)-1;
             l>=0 && setupm_name[l]==' '; l--)
            setupm_name[l]=0;

        CV_Set( setupm_cvname, setupm_name );  // does net update
    }
    return true;
}


//===========================================================================
//                              EPISODE SELECT
//===========================================================================

static void M_Episode(int choice);

menuitem_t EpisodeMenu[]=
{
    {IT_CALL | IT_PATCH,"M_EPI1","Knee-Deep in the Dead", M_Episode,'k'},
    {IT_CALL | IT_PATCH,"M_EPI2","The Shores of Hell"   , M_Episode,'t'},
    {IT_CALL | IT_PATCH,"M_EPI3","Inferno"              , M_Episode,'i'},
    {IT_CALL | IT_PATCH,"M_EPI4","Thy Flesh consumed"   , M_Episode,'t'},
    {IT_CALL | IT_PATCH,"M_EPI5","Episode 5"            , M_Episode,'t'},
};

menu_t  EpiDef =
{
    "M_EPISOD",
    "Which Episode?",
    EpisodeMenu,        // menuitem_t ->
    M_DrawGenericMenu,  // drawing routine ->
    NULL,
    sizeof(EpisodeMenu)/sizeof(menuitem_t),
    48,63,              // x,y
    0                   // lastOn, flags
};

//
//      M_Episode
//
int     epi;

// [Arcade] The episode page belongs to the Campaign route alone now.
// Deathmatch used to come through here too -- it wanted an episode and
// started on that episode's first map -- and a newgame_route flag had to be
// carried across the page to say what happened next.  Deathmatch has its own
// map selector (DeathmatchLevelDef) since, which asks a better question and
// answers this one on the way, so the flag and the branch below are gone.
static
void M_Episode(int choice)
{
    if ( (gamemode == doom_shareware)
         && choice)
    {
        // [Arcade] The order-form page this used to open behind the message
        // (Read This) is gone; the message alone says why.
        M_SimpleMessage( text[SWSTRING_NUM] );
        return;
    }

    // Yet another hack...
    if ( (gamemode == doom_registered)
         && (choice > 2))
    {
        GenPrintf( EMSG_warn, "M_Episode: 4th episode requires UltimateDOOM\n");
        choice = 0;
    }

    epi = choice;

    Push_Setup_Menu(&NewDef);
}


//===========================================================================
//                           NEW GAME FOR SINGLE PLAYER
//===========================================================================
static void M_DrawNewGame(void);

static void M_ChooseSkill(int choice);

enum
{
    NG_violence = 3,
    NG_nightmare = 4,
} newgame_e;

menuitem_t NewGameMenu[]=
{
    {IT_CALL | IT_PATCH,"M_JKILL","I'm too young to die.",M_ChooseSkill, 'i'},
    {IT_CALL | IT_PATCH,"M_ROUGH","Hey, not too rough."  ,M_ChooseSkill, 'h'},
    {IT_CALL | IT_PATCH,"M_HURT" ,"Hurt me plenty."      ,M_ChooseSkill, 'h'},
    {IT_CALL | IT_PATCH,"M_ULTRA","Ultra-Violence"       ,M_ChooseSkill, 'u'},
    {IT_CALL | IT_PATCH,"M_NMARE","Nightmare!"           ,M_ChooseSkill, 'n'}
};

menu_t  NewDef =
{
    "M_NEWG",
    "New Game",
    NewGameMenu,        // menuitem_t ->
    M_DrawNewGame,      // drawing routine ->
    NULL,
    sizeof(EpisodeMenu)/sizeof(menuitem_t),
    48,63,              // x,y
    NG_violence            // lastOn
};

static
void M_DrawNewGame(void)
{
    // Draw to screen0, scaled
    //faB: testing with glide
    patch_t* p = W_CachePatchName("M_SKILL",PU_CACHE);  // endian fix
    V_DrawScaledPatch ((BASEVIDWIDTH-p->width)/2,38, p);

    //    V_DrawScaledPatch_Name (54,38, "M_SKILL" );
    M_DrawGenericMenu();

    // [Arcade] What the difficulty under the cursor is worth, both
    // categories, updating as the player scrolls.
    //
    // itemOn *is* the skill: NewGameMenu's five rows are skills 0..4 in
    // order, which is why M_ChooseSkill takes its `choice` as the skill
    // directly.
    //
    // Measured: NewDef sits at y 63 and the five IT_PATCH rows step by
    // LINEHEIGHT 16, so they occupy 63, 79, 95, 111 and 127 -- and M_NMARE,
    // the tall one at 19, ends at 146.  A header plus two rows from 152 runs
    // to 179 of BASEVIDHEIGHT 200.
    //
    // epi + 1 is the episode either way: the episode menu sets epi for the
    // ExMy games, and doom2_commercial goes straight to this menu leaving it
    // at 0, which is the one episode a flat MAPxx game has (HS_Episode_Of
    // answers 1 for those).  It is the same expression M_ChooseSkill uses to
    // build the starting map.
    HS_Draw_Skill_Records( epi + 1, (skill_e) itemOn, NewDef.x, 152 );
}

// [Arcade] Was M_SingleNewGame.  Unchanged apart from the route flag: the
// page still asks for an episode where there is one and then a skill, and
// whether the run turns out to be solo or coop is settled later, by how many
// panels check in on the join screen.  See M_NewGame_Go.
static
void M_CampaignNewGame(int choice)
{
    // to get out of two player game, and can then backout to multiplayer
    StartSplitScreenGame = false;
    M_Player2_MenuEnable( 0 );

    if( M_already_playing(1) )  return;

    // Restore user settings
    D_End_commandline();

    if ( gamemode == doom2_commercial
         || (gamemode == chexquest1 && !modifiedgame) //DarkWolf95: Support for Chex Quest
         )
        Push_Setup_Menu(&NewDef);
    else
        Push_Setup_Menu(&EpiDef);
}

// [Arcade] Deathmatch: the map selector, and nothing else.  Every gamemode
// gets it, including the flat MAPxx games that had no page here at all and so
// always started on MAP01.  The page carries the gamemode difference itself
// (M_Configure swaps its one cvar row), so unlike the campaign above this
// route has no gamemode test to make.
// [Arcade] Whether the Deathmatch map page is starting a Team Deathmatch.
// Set by whichever New Game row opened the page, which shares one map
// selector (and one cv_dm_nextmap) between the two.
static boolean  newgame_teams = false;

static
void M_DeathmatchNewGame(int choice)
{
    newgame_teams = false;
    DeathmatchLevelDef.menutitlepic = "M_DEATHM";

    // A deathmatch is local multiplayer, so the split goes on the way the
    // Multiplayer page turns it on.  How many panels actually play is still
    // the join screen's answer, not this.
    StartSplitScreenGame = true;
    M_Player2_MenuEnable( 1 );

    if( M_already_playing(1) )  return;

    // Restore user settings
    D_End_commandline();

    Push_Setup_Menu(&DeathmatchLevelDef);
}

// [Arcade] Team Deathmatch: the Deathmatch route with teams on.  The same map
// page, titled with the row that reached it.
static
void M_TeamDeathmatchNewGame(int choice)
{
    M_DeathmatchNewGame( choice );
    newgame_teams = true;
    DeathmatchLevelDef.menutitlepic = "M_TEAMDM";   // in legacy.wad, 200x17
}

// =========================================================================
//  [Arcade] Cheats menu
// =========================================================================
// Operator convenience, reachable only under -devmode -- the lockdown hides
// the main menu entry for players.  Every item voids the run's score through
// HS_Player_Cheated, exactly the way dying does, so a cheated run plays on but
// records nothing and says PLAYER CHEATED - UNRANKED on the HUD.
//
// Single player only, which the engine already enforces: Command_CheatGod_f
// and Command_CheatGimme_f both return early when multiplayer is set.  The
// menu greys the items out in that case rather than offering something that
// silently does nothing.

static void M_Cheat_God(int choice);
static void M_Cheat_GiveAll(int choice);
static void M_Cheat_NoClip(int choice);
static void M_Cheat_ExitLevel(int choice);
static void M_Cheat_Coords(int choice);
static void M_Draw_Cheats(void);

// Addressed by position by the state display in M_Draw_Cheats; keep in step
// with the array.
enum { cheat_god = 0, cheat_giveall, cheat_noclip, cheat_exitlevel,
       cheat_coords };

static menuitem_t  CheatsMenu[] =
{
    {IT_WHITESTRING | IT_CALL, NULL, "God Mode",             M_Cheat_God,       'g'},
    {IT_WHITESTRING | IT_CALL, NULL, "All Weapons and Keys", M_Cheat_GiveAll,   'a'},
    {IT_WHITESTRING | IT_CALL, NULL, "No Clipping",          M_Cheat_NoClip,    'n'},
    {IT_WHITESTRING | IT_CALL, NULL, "Exit Level",           M_Cheat_ExitLevel, 'e'},
    // [Arcade] Appended, so the four indices above do not move.
    {IT_WHITESTRING | IT_CALL, NULL, "Show Coordinates",     M_Cheat_Coords,    'c'},
};

#define  NUM_CHEATSMENU  (sizeof(CheatsMenu)/sizeof(menuitem_t))

menu_t  CheatsDef =
{
    "M_CHEATS",  // in legacy.wad
    "Cheats",
    CheatsMenu,
    M_Draw_Cheats,
    NULL,
    NUM_CHEATSMENU,
    60,40,
    0
};


// True when there is something to cheat in: a single player game, in a level.
static boolean  M_Cheats_Usable( void )
{
    return ( gamestate == GS_LEVEL )
           && ! multiplayer && ! netgame && ! demoplayback;
}


// Void the score first, then run the cheat, so the run is already marked
// before anything in the level changes.
//
// close is false for the two *toggles*, which stay on the page so the On/Off
// the row now shows flips under the cursor.  Closing the menu on those made
// the state unreadable: the only way to see what a toggle had just been set
// to was to reopen the page.  The one-shot items still close, because there
// is nothing to come back and look at.
static void  M_Cheat_Apply( const char * command, boolean close )
{
    if( ! M_Cheats_Usable() )  return;

    HS_Player_Cheated();
    COM_BufAddText( command );
    COM_BufAddText( "\n" );
    if( close )
        M_Clear_Menus( true );
}


static void M_Cheat_God(int choice)
{
    M_Cheat_Apply( "god", false );
}

static void M_Cheat_GiveAll(int choice)
{
    // IDKFA, in the terms the gimme command understands.
    M_Cheat_Apply( "gimme health ammo armor keys weapons", true );
}

static void M_Cheat_NoClip(int choice)
{
    M_Cheat_Apply( "noclip", false );
}

// [Arcade] Position readout for reporting where a bug is: X/Y/Z, angle, the
// sector you are in and the linedef you are looking at, drawn continuously
// (hu_stuff.c, HU_Draw_Coords).  Stock Doom's IDMYPOS prints one console
// line, which a cabinet with no keyboard cannot use.
//
// Deliberately NOT routed through M_Cheat_Apply: it shows information and
// changes nothing in the simulation, so it does not void the run -- the same
// rule the typed IDDT / IDMYPOS / IDMUS already follow (m_cheat.c).  It is a
// toggle, so it leaves the menu up for the On/Off to be read.
static void M_Cheat_Coords(int choice)
{
    if( ! M_Cheats_Usable() )  return;
    CV_SetValue( &cv_coords, ! cv_coords.EV );
}

static void M_Cheat_ExitLevel(int choice)
{
    // Not a cheat in the classic sense, but it skips the rest of the map, so
    // it voids the run like the rest.  It is also much the fastest way to
    // reach the intermission and the high score write while testing.
    M_Cheat_Apply( "exitlevel", true );
}


// [Arcade] One row's On/Off, drawn where M_DrawGenericMenu puts a cvar's
// value -- right justified at BASEVIDWIDTH - x -- so these read as ordinary
// setting rows.  IT_WHITESTRING rows advance by STRINGHEIGHT, so row n sits
// at CheatsDef.y + n*STRINGHEIGHT.
static void  M_Draw_Cheat_State( int item, boolean on )
{
    const char * val = on ? "On" : "Off";

    V_DrawString( BASEVIDWIDTH - CheatsDef.x - V_StringWidth((char*)val),
                  CheatsDef.y + (item * STRINGHEIGHT),
                  V_WHITEMAP, (char*) val );
}


static void  M_Draw_Cheats( void )
{
    boolean usable = M_Cheats_Usable();
    unsigned int i;
    int y;

    // IT_DISABLED is (IT_SPACE | IT_GRAYPATCH) and so replaces IT_CALL --
    // it is not a flag to be OR-ed on top of the enabled status.
    for( i=0; i<NUM_CHEATSMENU; i++ )
        CheatsMenu[i].status = usable ? (IT_WHITESTRING | IT_CALL)
                                      : (IT_WHITESTRING | IT_DISABLED);

    M_DrawGenericMenu();

    // [Arcade] God Mode and No Clipping are *toggles*: the commands they
    // issue XOR the flag (Command_CheatGod_f / Command_CheatNoClip_f,
    // m_cheat.c), so a row that says only "God Mode" gives no way to tell an
    // armed cheat from a disarmed one short of walking into a wall.  The
    // other two rows are one-shot actions and have no state to show.
    //
    // Only while a level is running: players[consoleplayer] is what holds
    // the flags, and there is no live player otherwise -- which is also
    // exactly when the rows are greyed out.
    if( usable )
    {
        const player_t * pl = &players[consoleplayer];

        M_Draw_Cheat_State( cheat_god,    (pl->cheats & CF_GODMODE) != 0 );
        M_Draw_Cheat_State( cheat_noclip, (pl->cheats & CF_NOCLIP)  != 0 );
        M_Draw_Cheat_State( cheat_coords, cv_coords.EV != 0 );   // [Arcade]
    }

    y = CheatsDef.y + (NUM_CHEATSMENU * LINEHEIGHT) + 8;
    V_DrawString( CheatsDef.x, y, 0,
                  usable ? "USING ANY OF THESE ENDS SCORING"
                         : "START A ONE PLAYER GAME FIRST" );
}


// =========================================================================
//  [Arcade] Join screen
// =========================================================================
// After the skill is chosen, and before the game starts, each control panel
// presses fire to be counted in.  The page is laid out as the view grid it is
// about to become, so a player presses and watches *their own cell* claim
// itself -- which is the whole point: with panels 1, 3 and 4 joining there is
// nothing left to be confused about, because the square that lit up when you
// pressed is the square you play in.
//
// Only reached when the cabinet has more than one panel (cv_localplayers), so
// a single panel machine starts the game exactly as it did before.

// The page owns its own active flag rather than testing currentMenu:
// M_Clear_Menus leaves currentMenu pointing at the page it closed, so a
// currentMenu test kept firing the countdown every tic after the game had
// already been started -- G_DeferedInitNew once per tic, for ever.
static boolean join_active = false;
// [Arcade] Where each panel is on the page.  Pressing in no longer just
// counts a panel: it opens that panel's own little setup in its cell -- the
// colour, crosshair and control scheme from Player N config -- so a player
// who walks up to a cabinet can pick them without an operator and without
// leaving the join screen.  The game starts when every panel that pressed in
// has locked in, or when the countdown runs out, whichever is first.
enum {
    JOIN_OUT = 0,     // has not pressed fire; must stay 0, tested as a boolean
    JOIN_SETUP,       // in, choosing settings
    JOIN_LOCKED       // in, and done
};
static byte  join_pressed[MAXSPLITSCREENPLAYERS];  // JOIN_* per panel
// The rows of a panel's setup, in cursor order.  JOIN_ROW_READY is last:
// fire steps down the rows, so a player who only mashes fire keeps what the
// panel already had and locks in.
enum {
    JOIN_ROW_COLOR = 0,
    JOIN_ROW_CROSSHAIR,
    JOIN_ROW_CONTROLS,
    JOIN_ROW_READY,
    JOIN_NUM_ROWS
};
static byte  join_row[MAXSPLITSCREENPLAYERS];      // cursor row per panel
static int   join_endtic;         // gametic the countdown expires
// What to run once joining is done.  A callback because the two menu routes
// into a game start differently: the Single Player path ends at
// G_DeferedInitNew, while Multiplayer -> Start Game goes through
// M_StartServer, which issues its own command sequence.
static void (*join_startfunc)(void) = NULL;

// [Arcade] Single Player asks the same question -- which panel is playing --
// but there is nobody else to wait for, so the first fire press starts the
// game at once rather than sitting out the countdown.  That is what makes the
// page worth showing on that route: a lone player can take panel 3 and get
// the whole screen, instead of being assumed to be at panel 1.
static boolean join_first_press_starts = false;

// [Arcade] Team Deathmatch: the colour row is the TEAM row, and offers only
// the team colours (team_colors, with the Team Deathmatch start).
static boolean join_teams = false;
static void  M_Join_Team_Snap( byte panel );
static void  M_Join_Team_Step( byte panel, int dir );

// [Arcade] Cabinet Link: this join screen belongs to another cabinet's game.
// Nothing here starts a game on its own -- the host sends START (d_linkgame.c)
// and this cabinet connects to it -- and the countdown is the host's.
static boolean join_remote = false;

static void  M_Join_Drawer(void);

static menuitem_t  JoinMenu[] =
{
    // One inert item: the page is driven entirely from M_Join_Key.
    {IT_SPACE | IT_NOTHING, 0, "", NULL, 0},
};

menu_t  JoinDef =
{
    "M_JOIN",           // supplied in legacy.wad, 223x17
    NULL,               // no fontb title; the graphic is the title
    JoinMenu,
    M_Join_Drawer,
    NULL,
    sizeof(JoinMenu)/sizeof(menuitem_t),
    56,40,
    0
};


// How many panels the cabinet has, and so how many cells the page shows.
static byte  M_Join_NumPanels( void )
{
    int n = cv_localplayers.EV;
    if( n < 1 )  n = 1;
    if( n > MAXSPLITSCREENPLAYERS )  n = MAXSPLITSCREENPLAYERS;
    return (byte) n;
}


// Hand the joined panels to the engine and start the game.  Local players are
// numbered in join order, but each keeps the cell of the panel that pressed --
// see D_Set_View_Cell.
static void  M_Join_Start( void )
{
    byte panel, i, joined = 0;
    byte joined_panel[MAXSPLITSCREENPLAYERS];

    if( ! join_active )  return;
    if( join_remote )  return;   // [Arcade] the host starts a linked game
    join_active = false;

    for( panel=0; panel < M_Join_NumPanels(); panel++ )
    {
        if( join_pressed[panel] )
            joined_panel[joined++] = panel;
    }

    // Nobody pressed: start for panel 1 rather than dead-ending on this page.
    if( joined == 0 )
    {
        joined_panel[0] = 0;
        joined = 1;
    }

    // One or two players get the big layout -- the whole screen, or the
    // stacked halves -- rather than a quarter each, however far apart their
    // panels are.  Keeping the panel's own cell only earns its keep at three
    // or more, where the 2x2 is used anyway and there is a gap to place; with
    // two players top-and-bottom there is nothing to be confused about, and a
    // quarter screen each would be a poor trade for it.
    for( i=0; i<joined; i++ )
    {
        // Input always follows the panel that pressed in; the cell only does
        // so once the 2x2 grid is in use.
        D_Set_Panel( i, joined_panel[i] );
        D_Set_View_Cell( i, (joined <= 2) ? i : joined_panel[i] );
    }

    D_Set_Join_Count( joined );

    // [Arcade] Cabinet Link: tell the cabinets with players in to connect, and
    // start sealing the game channel, before the server comes up.  Nothing
    // when this join screen invited nobody or nobody came.
    LKG_Host_Start();

    M_Clear_Menus( true );

    if( join_startfunc )
        join_startfunc();
}


// Called from M_Ticker while the page is up.
void  M_Join_Ticker( void )
{
    if( ! join_active )  return;
    if( join_remote )  return;   // [Arcade] the host's countdown, not ours

    if( (int)gametic >= join_endtic )
    {
        // [Arcade] Say why it waited, when someone was in: a panel pressed in
        // but never locked in -- a second pad, or another panel's fire key --
        // holds the early start without anything on screen saying so.
        byte panel, locked = 0;
        for( panel=0; panel < M_Join_NumPanels(); panel++ )
        {
            if( join_pressed[panel] == JOIN_LOCKED )  locked++;
            if( join_pressed[panel] == JOIN_SETUP )
                GenPrintf( EMSG_errlog, "LINKLOG Join screen: the countdown ran out waiting on panel %d"
                           " here (in, not locked in)\n", panel + 1 );
        }
        if( locked )
            LKG_Log_Waiting();
        M_Join_Start();
    }
}


// Is key bound to action gc on this one panel.  M_key_is_control asks the
// same about every panel at once, which is exactly what this page must not do.
static boolean  M_Join_Panel_Control( byte panel, uint16_t key, int gc )
{
    if( key == KEY_NULL )  return false;   // unbound rows are KEY_NULL
    return gamecontrol_pl[panel][gc][0] == key
        || gamecontrol_pl[panel][gc][1] == key;
}

// [Arcade] What a prompt calls the menu's select and back buttons.  "FIRE"
// and "USE" stop being true on a panel that binds Menu Select / Menu Back --
// on a gamepad they are A and B -- so a screen that belongs to one panel (a
// join screen box) names that panel's button, and a screen any panel may be
// working (initials, the Cabinet Link pages) says SELECT / BACK as soon as any
// panel has them bound.  Measured against the STCFN lumps wherever space is
// short; see the callers.
static const char *  M_Select_Word_Panel( byte panel )
{
    return G_Control_Bound( panel, gc_menuselect ) ? "SELECT" : "FIRE";
}

static const char *  M_Select_Word( void )
{
    return G_Any_Panel_Bound( gc_menuselect ) ? "SELECT" : "FIRE";
}

static const char *  M_Back_Word( void )
{
    return G_Any_Panel_Bound( gc_menuback ) ? "BACK" : "USE";
}

// The cvar a setup row edits.  All three are per *panel*, the same ones
// Player N config edits, so what is picked here is what that page shows.
static consvar_t *  M_Join_Row_Cvar( byte panel, byte row )
{
    switch( row )
    {
     case JOIN_ROW_COLOR:     return &cv_playercolor[panel];
     case JOIN_ROW_CROSSHAIR: return &cv_crosshair[panel];
     case JOIN_ROW_CONTROLS:  return &cv_controlscheme[panel];
    }
    return NULL;
}

// Start now if every panel that pressed in has also locked in.
static void  M_Join_Check_All_Locked( void )
{
    byte panel, panels = M_Join_NumPanels();
    byte joined = 0;

    for( panel=0; panel < panels; panel++ )
    {
        if( join_pressed[panel] == JOIN_SETUP )  return;   // still choosing
        if( join_pressed[panel] == JOIN_LOCKED )  joined++;
    }
    // [Arcade] Cabinet Link: a remote cabinet's panels count too, and a
    // remote join screen never starts anything -- the host does.
    if( join_remote )  return;
    if( ! LKG_Remotes_All_Locked() )  return;
    if( joined )
        M_Join_Start();
}

// Raw key handling, taken before M_Cabinet_Menu_Key translates panel buttons
// into cursor movement -- this page needs to know *which* panel pressed, and
// that translation throws the identity away.  True when the key is consumed.
//
// Per panel: fire joins, then steps down the rows and finally locks in;
// forward/back move the cursor; turn or strafe change the value, both of them
// because which pair turns depends on the very scheme being chosen; use steps
// back up a row, or unlocks.  "Fire" and "use" here are that panel's menu
// select and back -- Menu Select / Menu Back where it binds them
// (G_Menu_Select_Control), exactly as M_Cabinet_Menu_Key treats every other
// menu.
boolean  M_Join_Key( uint16_t key )
{
    byte panel, panels = M_Join_NumPanels();

    if( ! join_active )  return false;
    if( key == KEY_ESCAPE )
    {
        join_active = false;    // backing out abandons the join
        LKG_Join_Abandoned();   // [Arcade] cancel the invite, or tell the host
        if( join_remote )
        {
            // An invite took over this cabinet: backing out goes back to
            // where it was, the attract screen, not into a menu.
            join_remote = false;
            M_Clear_Menus( true );
            return true;
        }
        return false;
    }

    for( panel=0; panel < panels; panel++ )
    {
        byte * row = &join_row[panel];

        if( join_pressed[panel] == JOIN_OUT )
        {
            // Fire joins this panel.
            if( M_Join_Panel_Control( panel, key, G_Menu_Select_Control( panel ) ) )
            {
                join_pressed[panel] = JOIN_SETUP;
                *row = JOIN_ROW_COLOR;
                if( join_teams )
                    M_Join_Team_Snap( panel );
                S_StartSound(menu_sfx_enter);
                if( join_first_press_starts )
                    M_Join_Start();
                return true;
            }
            continue;
        }

        if( join_pressed[panel] == JOIN_LOCKED )
        {
            // Use takes it back, in case of a change of mind.
            if( M_Join_Panel_Control( panel, key, G_Menu_Back_Control( panel ) ) )
            {
                join_pressed[panel] = JOIN_SETUP;
                *row = JOIN_ROW_READY;
                S_StartSound(menu_sfx_esc);
                return true;
            }
            if( M_Join_Panel_Control( panel, key, G_Menu_Select_Control( panel ) ) )
                return true;
            continue;
        }

        // JOIN_SETUP
        if( M_Join_Panel_Control( panel, key, G_Menu_Select_Control( panel ) ) )
        {
            if( *row < JOIN_ROW_READY )
            {
                (*row)++;
                S_StartSound(menu_sfx_updown);
            }
            else
            {
                join_pressed[panel] = JOIN_LOCKED;
                S_StartSound(menu_sfx_enter);
                M_Join_Check_All_Locked();
            }
            return true;
        }
        if( M_Join_Panel_Control( panel, key, G_Menu_Back_Control( panel ) )
            || M_Join_Panel_Control( panel, key, gc_forward ) )
        {
            if( *row > 0 )
            {
                (*row)--;
                S_StartSound(menu_sfx_updown);
            }
            return true;
        }
        if( M_Join_Panel_Control( panel, key, gc_backward ) )
        {
            if( *row < JOIN_ROW_READY )
            {
                (*row)++;
                S_StartSound(menu_sfx_updown);
            }
            return true;
        }
        {
            int dir = 0;
            if( M_Join_Panel_Control( panel, key, gc_turnleft )
                || M_Join_Panel_Control( panel, key, gc_strafeleft ) )
                dir = -1;
            else if( M_Join_Panel_Control( panel, key, gc_turnright )
                || M_Join_Panel_Control( panel, key, gc_straferight ) )
                dir = 1;

            if( dir )
            {
                consvar_t * cv = M_Join_Row_Cvar( panel, *row );
                if( join_teams && *row == JOIN_ROW_COLOR )
                {
                    M_Join_Team_Step( panel, dir );
                    S_StartSound(menu_sfx_val);
                }
                else if( cv )
                {
                    // Fires the OnChange, so a control scheme swaps this
                    // panel's turn and strafe pairs at once -- harmless here,
                    // where both pairs mean left and right.
                    CV_ValueIncDec( cv, dir );
                    S_StartSound(menu_sfx_val);
                }
                return true;
            }
        }
    }

    return true;   // swallow the rest; this page has no shared cursor
}


// [Arcade] A colormap that draws the hu_font in player colour `skin`, so the
// join screen shows BROWN in brown.  The font is the red ramp 176..191
// (measured across every STCFN lump: 176..188 face, 191 shadow, plus 45 and
// 47, which are the same RGB as 190 and 191) -- sixteen shades, exactly the
// length of the player sprites' green ramp 112..127.  So red maps one to one
// onto green, and the skin translation takes green to the colour: the text
// uses the very shades the player's sprite is drawn in.
//
// Doom palette only; returns NULL elsewhere (Heretic's font is not this
// ramp) and the caller keeps its ordinary text colour.  Rebuilt on every call
// -- 256 bytes -- so it can never go stale against skintranstables, and one
// fixed buffer per colour keeps the OpenGL cache, which is keyed by colormap
// pointer, to one texture per glyph per colour.
// [Arcade] Also used by the HUD's team WINNING banner (hu_stuff.c).
byte *  M_Skin_Font_Map( byte skin )
{
    static byte  fontmap[NUMSKINCOLORS][256];
    byte * map;
    int i;

    if( ! EN_doom_etc || ! skintranstables || skin >= NUMSKINCOLORS )
        return NULL;

    map = fontmap[skin];
    for( i=0; i<256; i++ )
        map[i] = i;
    for( i=176; i<192; i++ )
        map[i] = 112 + (i - 176);
    map[45] = 126;
    map[47] = 127;

    if( skin > 0 )   // colour 0 is the untranslated green
    {
        byte * trantab = SKIN_TO_SKINMAP( skin );
        for( i=176; i<192; i++ )
            map[i] = trantab[ map[i] ];
        map[45] = trantab[126];
        map[47] = trantab[127];
    }
    return map;
}

static void  M_Join_Drawer( void )
{
    byte  panel, panels = M_Join_NumPanels();
    int   secs = (join_endtic - (int)gametic) / TICRATE;
    char  buf[48];

    // One box per panel, laid out as the view grid will be: three or four are
    // a 2x2, two are the stacked halves or side by side, matching
    // D_View_Grid.  Two panels side by side put the boxes in two columns
    // here as well, so the join screen says which half is yours before the
    // game starts.
    //
    // The grid is named here rather than read from D_View_Grid because nobody
    // has joined yet -- D_NumViews would still be describing the last game --
    // but the cell *within* it comes from D_Grid_Cell_Pos, so the boxes follow
    // cv_panelorder without this page knowing the rule.  It used to carry its
    // own copy of the arithmetic, which is exactly the duplication that would
    // have left the join screen pointing each player at the wrong quadrant.
    // [Arcade] Must agree with D_View_Grid, including cv_split4: the boxes
    // have to be exactly where the views will be, or the screen whose whole
    // job is telling a player which part of the screen is theirs points at
    // the wrong one.
    byte  vsplit = (panels == 2) && cv_splitvertical.EV;
    byte  gcols  = (panels >= 3) ? (cv_split4.EV ? 4 : 2) : (vsplit ? 2 : 1);
    byte  grows  = (panels >= 3) ? (cv_split4.EV ? 1 : 2) : (vsplit ? 1 : panels);

    for( panel=0; panel < panels; panel++ )
    {
        byte col, row;
        int  cw  = BASEVIDWIDTH / gcols;

        D_Grid_Cell_Pos( panel, gcols, grows, &col, &row );
        int  cx  = col * cw;
        int  cy  = 54 + row * 54;   // [Arcade] 9px between the rows of cells
        byte st  = join_pressed[panel];
        int  opt = (st == JOIN_OUT) ? 0 : V_WHITEMAP;

        // [Arcade] The panel's player name, not its number: with two
        // cabinets in one game "PLAYER 1" is at both, the name is not.  A
        // name too wide for the cell -- four side by side are 80 wide -- is
        // cut to fit, measured with the font rather than counted in
        // characters.  No name set falls back to the number.
        {
            const char * name = cv_playername[panel].string;
            if( name && name[0] )
            {
                size_t n;
                snprintf(buf, sizeof(buf), "%s", name);
                for( n = strlen(buf); n > 1 && V_StringWidth(buf) > cw - 4; )
                    buf[--n] = '\0';
                while( n > 1 && buf[n-1] == ' ' )
                    buf[--n] = '\0';   // not centred on a cut-off space
            }
            else
                snprintf(buf, sizeof(buf), "PLAYER %d", panel+1);
        }
        V_DrawString( cx + (cw - V_StringWidth(buf))/2, cy, opt, buf );

        if( st == JOIN_OUT )
        {
            // [Arcade] This panel's own button.  "PRESS SELECT" is 89 wide
            // and four boxes side by side are 80, so a narrow box drops the
            // PRESS (SELECT alone is 47; "PRESS FIRE" is 70 and always fits).
            const char * word = M_Select_Word_Panel( panel );
            snprintf( buf, sizeof(buf), "PRESS %s", word );
            if( V_StringWidth( buf ) > cw - 4 )
                snprintf( buf, sizeof(buf), "%s", word );
            V_DrawString( cx + (cw - V_StringWidth(buf))/2, cy + 12, 0, buf );
            continue;
        }

        // [Arcade] The panel's setup, one row per setting.  Measured against
        // the STCFN lumps: the widest pairing is COLOR (40) with LIGHT BROWN
        // (81), which with the arrows (5 each, 3 apart) and a 4px margin
        // either side is 145 -- inside a quarter screen's 160.  The rows are
        // 9 apart (glyphs are 7 tall), so five lines take 43 of the cell's
        // 50 and the bottom row of cells still ends above the countdown.
        //
        // In a cell narrower than that -- four side by side, 80 wide -- the
        // value goes on its own line under its label, centred, with room to
        // spare below.  A wide cell (two players stacked) keeps the rows
        // together in a 150 box rather than flinging the value to the far
        // edge of the screen.
        {
            static const char * const labels_color[JOIN_NUM_ROWS] =
                { "COLOR", "CROSSHAIR", "CONTROLS", NULL };
            static const char * const labels_team[JOIN_NUM_ROWS] =
                { "TEAM", "CROSSHAIR", "CONTROLS", NULL };
            const char * const * labels = join_teams ? labels_team : labels_color;
            byte narrow = (cw < 150);
            int  bw = narrow ? cw : 150;
            int  bx = cx + (cw - bw)/2;
            int  ly = cy + 11;
            byte r;

            for( r = 0; r < JOIN_NUM_ROWS; r++ )
            {
                // The row under the cursor is red and the rest grey; once
                // locked in, everything is grey.
                byte sel  = (st == JOIN_SETUP) && (join_row[panel] == r);
                int  ropt = sel ? 0 : V_WHITEMAP;
                consvar_t * cv = M_Join_Row_Cvar( panel, r );

                if( ! cv )
                {
                    const char * s = (st == JOIN_LOCKED) ? "READY" : "LOCK IN";
                    V_DrawString( bx + (bw - V_StringWidth((char*)s))/2, ly,
                                  ropt, (char*) s );
                    ly += 9;
                    continue;
                }

                {
                    // Named through the table, not cv->string: a cvar set
                    // by number (the colours' defaults are "0".."3") can
                    // still hold the digit as its string.
                    const char * val = cv->string;
                    CV_PossibleValue_t * pv;
                    int  vw;
                    for( pv = cv->PossibleValue; pv && pv->strvalue; pv++ )
                    {
                        if( pv->value == cv->value )  { val = pv->strvalue;  break; }
                    }
                    vw = V_StringWidth( (char*) val );

                    // [Arcade] The colour's name is drawn in that colour, so
                    // it reads at a glance.  The label and the arrows still
                    // carry the red of the cursor row.
                    byte * vmap = (ropt & V_WHITEMAP)? whitemap : NULL;
                    if( r == JOIN_ROW_COLOR )
                    {
                        byte * skinmap = M_Skin_Font_Map( cv->value );
                        if( skinmap )  vmap = skinmap;
                    }

                    if( narrow )
                    {
                        V_DrawString( bx + (bw - V_StringWidth((char*)labels[r]))/2,
                                      ly, ropt, (char*) labels[r] );
                        V_DrawString_Mapped( bx + (bw - vw)/2, ly + 9, ropt, vmap,
                                             (char*) val );
                        ly += 20;
                    }
                    else
                    {
                        int  vx = bx + bw - 4 - 5 - 3 - vw;  // right-aligned
                        V_DrawString( bx + 4, ly, ropt, (char*) labels[r] );
                        V_DrawString_Mapped( vx, ly, ropt, vmap, (char*) val );
                        if( sel )
                        {
                            V_DrawString( vx - 3 - 5, ly, ropt, "<" );
                            V_DrawString( bx + bw - 4 - 5, ly, ropt, ">" );
                        }
                        ly += 9;
                    }
                }
            }
        }
    }

    // [Arcade] Cabinet Link: who else is in, or whose game this is.
    {
        const char * line = LKG_Join_Line();
        if( line )
        {
            char lb[96];
            int  n;
            dl_strncpy( lb, line, sizeof(lb) );
            n = strlen( lb );
            while( n > 0 && V_StringWidth( lb ) > BASEVIDWIDTH - 8 )
                lb[--n] = 0;
            V_DrawString( (BASEVIDWIDTH - V_StringWidth(lb))/2, BASEVIDHEIGHT - 40,
                          V_WHITEMAP, lb );
        }
    }

    if( secs < 0 )  secs = 0;
    if( join_first_press_starts )
        snprintf(buf, sizeof(buf), "PRESS %s ON YOUR PANEL   (%d)",
                 M_Select_Word(), secs);   // [Arcade] 231 wide at most
    else
        snprintf(buf, sizeof(buf), "STARTING IN %d", secs);
    V_DrawString( (BASEVIDWIDTH - V_StringWidth(buf))/2, BASEVIDHEIGHT - 28, 0, buf );
}


//===========================================================================
//                     INITIALS ENTRY  [Arcade]
//===========================================================================
// Raised once, when a run that took a place on a board has ended.  Not per
// record: a single campaign run sets a split record on every level it
// passes, so prompting per record would ask eight times for one run.  The
// place is already saved by then -- this only puts a name against it -- so
// every way of leaving the page is an accept, and the countdown accepting
// on its own is the normal case on an unattended cabinet.
//
// Driven from the *translated* keys, unlike the join screen: this page does
// not care which panel is entering, only what it pressed, and stick up/down
// to cycle a letter is exactly what M_Cabinet_Menu_Key already produces.

#define INITIALS_CELLS   3      // matches HS_INITIALS_LEN-1
#define INITIALS_PITCH  20      // px between cell centres; glyphs are <= 8

// A-Z then 0-9.  No blank: three characters always filled is the arcade
// convention, and it keeps every board row the same width.
static const char initials_chars[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
#define INITIALS_NCHARS  (sizeof(initials_chars) - 1)

static boolean initials_active = false;
static byte    initials_idx[INITIALS_CELLS];   // index into initials_chars
static int     initials_pos = 0;
static int     initials_endtic = 0;
// Whether this page had to open the menus itself.  It decides how to leave:
// see M_Initials_Confirm.
static boolean initials_opened_panel = false;

// [Arcade] What the page opens on.  All zeroes is "AAA", the classic default;
// M_Initials_Confirm replaces it with whatever was just entered, so the same
// player coming straight back finds their own initials already up and confirms
// with one press instead of walking the alphabet again.  Forgotten once the
// cabinet has been left alone -- see M_Initials_Ticker -- because the next
// person to sign the board is then a stranger, and a stranger presented with
// someone else's initials will accept them.
static byte    initials_seed[INITIALS_CELLS];
static boolean initials_seed_valid = false;   // false means it reads "AAA"

static void  M_Initials_Drawer(void);

static menuitem_t  InitialsMenu[] =
{
    // One inert item: the page is driven entirely from M_Initials_Key.
    {IT_SPACE | IT_NOTHING, 0, "", NULL, 0},
};

menu_t  InitialsDef =
{
    NULL,               // drawn entirely by M_Initials_Drawer
    NULL,
    InitialsMenu,
    M_Initials_Drawer,
    NULL,
    sizeof(InitialsMenu)/sizeof(menuitem_t),
    56,40,
    0
};


// True while the page is up.  The idle timeout asks, so that a player part
// way through entering their initials is not closed out from under them.
boolean  M_Initials_Active( void )
{
    return initials_active;
}

// [Arcade] True while the join screen is up.  Cabinet Link reports it to the
// other cabinets, which must not invite a cabinet already starting its own game.
boolean  M_Join_Active( void )
{
    return join_active;
}


static void  M_Initials_Confirm( void )
{
    char  buf[INITIALS_CELLS+1];
    int   i;

    for( i=0; i<INITIALS_CELLS; i++ )
        buf[i] = initials_chars[ initials_idx[i] ];
    buf[INITIALS_CELLS] = 0;

    initials_active = false;
    HS_Set_Initials( buf );

    // [Arcade] Remember them for the next page, including when the countdown
    // accepted on its own: an unattended accept of "AAA" seeds "AAA", which is
    // what it would have opened on anyway.
    for( i=0; i<INITIALS_CELLS; i++ )
        initials_seed[i] = initials_idx[i];
    initials_seed_valid = true;

    // Leave the way we came in.  On the Single Level route a page was already
    // open underneath (M_SingleLevel_Finished pushes it), so pop back to it --
    // that is where a player grinding one map wants to be, and it is the flow
    // that route has always had.  On the campaign route this page opened the
    // menus itself, and popping would strand the player on the main menu
    // instead of the attract screen, so close them outright.
    if( initials_opened_panel )
        M_Clear_Menus( true );
    else
        Pop_Menu();
}


static void  M_Initials_Open( void )
{
    int  i;

    // [Arcade] The previous player's initials, or "AAA" once the seed has
    // been forgotten.  Cursor starts on the first cell either way.
    for( i=0; i<INITIALS_CELLS; i++ )
        initials_idx[i] = initials_seed[i];
    initials_pos = 0;

    // Operator-set, and generous by default: a player who has just finished a
    // run should not be racing a timer to be credited for it.
    initials_endtic = (int)gametic + (cv_initialstimeout.EV * TICRATE);
    initials_active = true;

    initials_opened_panel = ! menuactive;
    if( initials_opened_panel )
        M_StartControlPanel();
    Push_Setup_Menu( &InitialsDef );
}


// Called from M_Ticker.  Opening from here rather than from the run-end path
// keeps this independent of the order things happen in on the way back to the
// title: Command_ExitGame_f arms the prompt, M_SingleLevel_Finished may then
// push its own page, and this opens on top of whatever settled.
void  M_Initials_Ticker( void )
{
    if( initials_active )
    {
        if( cv_initialstimeout.EV > 0 && (int)gametic >= initials_endtic )
            M_Initials_Confirm();
        return;
    }

    // [Arcade] Forget the previous player's initials once the cabinet has been
    // left alone, so the page opens on "AAA" for whoever turns up next.
    //
    // The test is idle *time*, not the return to the attract screen, because
    // by the time this page opens the attract screen is already running behind
    // it -- Command_ExitGame_f arms the prompt on the way back to the title
    // and M_Initials_Open puts the page on top of what settled.  Clearing the
    // seed at that transition would clear it every time, just before the one
    // page that wants it.
    //
    // cv_idletimeout is the cabinet's own definition of "nobody is here", so
    // the seed lasts exactly as long as an abandoned game would; the fallback
    // covers an operator who has disabled the timeout.  Player input keeps
    // last_input_tic fresh (d_main.c, D_PostEvent), so a session that runs for
    // an hour never expires it, and a player starting another run within the
    // window keeps their initials.
    if( initials_seed_valid )
    {
        tic_t  hold = ((cv_idletimeout.value > 0) ? cv_idletimeout.value : 60) * TICRATE;

        if( (gametic - last_input_tic) > hold )
        {
            int  j;
            for( j=0; j<INITIALS_CELLS; j++ )
                initials_seed[j] = 0;
            initials_seed_valid = false;
        }
    }

    if( ! HS_Initials_Pending() )  return;

    // Never over a game the player is still *playing*.  Two things do not
    // count as that: a demo behind the menus, which is just the attract
    // screen running underneath, and a corpse.
    //
    // [Arcade] The dead case is the point.  Under Survival the run is over
    // the moment the player dies -- HS_Player_Died commits it to the board
    // right there -- but the prompt used to sit armed until gamestate left
    // GS_LEVEL, which on a campaign death it does not: pressing use reloads
    // the map and play continues (unranked).  So the page ambushed the player
    // minutes later, at whatever unrelated moment they finally left the
    // level -- typically while starting their next game, which is exactly
    // when a modal page asking for initials makes no sense at all.
    //
    // Asked over the corpse it lands where the player expects it and where an
    // arcade machine has always asked: you died, sign the board.  M_Responder
    // runs before G_Responder, so the page takes the keys and the use press
    // that would respawn cannot fire underneath it; once the initials are in,
    // the page closes and use works again.
    // G_Player_Death_Settled, not merely PST_DEAD: P_DeathThink takes about a
    // second to lower the view to the ground, and the page popping up over a
    // corpse that is still falling looks like it fired at the wrong moment.
    if( gamestate == GS_LEVEL && ! demoplayback
        && ! G_Player_Death_Settled() )
        return;

    // [Arcade] The ending is deliberately NOT excluded, though it looks like
    // it should be.  Waiting for the finale to finish meant the player was
    // almost never asked: a Doom 1 ending screen is terminal -- you do not
    // finish it, you leave it -- so gamestate stayed GS_FINALE until they
    // quit, and the entry kept its "---" placeholder.  Only sitting out the
    // full idle timeout on the ending screen ever produced a prompt.
    //
    // Asking over the ending is also what an arcade machine does: finish the
    // last level, sign the board, then watch the ending.  M_Drawer runs
    // "even on top of everything" (d_main.c) so the page renders over the
    // finale, and M_Responder is called before G_Responder, so it takes the
    // keys rather than the finale advancing underneath.

    M_Initials_Open();
}


// Takes the keys after M_Cabinet_Menu_Key has translated them, so the stick
// arrives as cursor movement and fire/use as ENTER/ESCAPE whatever the panel
// is wired to.  True when the key is consumed.
boolean  M_Initials_Key( uint16_t key )
{
    if( ! initials_active )  return false;

    switch( key )
    {
     case KEY_UPARROW:
        initials_idx[initials_pos] =
            (initials_idx[initials_pos] + 1) % INITIALS_NCHARS;
        S_StartSound(menu_sfx_updown);
        return true;

     case KEY_DOWNARROW:
        initials_idx[initials_pos] =
            (initials_idx[initials_pos] + INITIALS_NCHARS - 1) % INITIALS_NCHARS;
        S_StartSound(menu_sfx_updown);
        return true;

     case KEY_LEFTARROW:
        if( initials_pos > 0 )  initials_pos--;
        S_StartSound(menu_sfx_updown);
        return true;

     case KEY_RIGHTARROW:
        if( initials_pos < INITIALS_CELLS-1 )  initials_pos++;
        S_StartSound(menu_sfx_updown);
        return true;

     case KEY_ENTER:
        // Fire advances, and confirms off the end of the last cell.
        if( initials_pos < INITIALS_CELLS-1 )
        {
            initials_pos++;
            S_StartSound(menu_sfx_updown);
        }
        else
        {
            S_StartSound(menu_sfx_enter);
            M_Initials_Confirm();
        }
        return true;

     case KEY_ESCAPE:
        // Accepts rather than abandons: the place is already on the board,
        // so backing out would only throw the name away.
        S_StartSound(menu_sfx_enter);
        M_Initials_Confirm();
        return true;

     default:
        break;
    }

    return true;   // swallow the rest; this page has no cursor to move
}


static const char *  M_Ordinal( int n )
{
    static char buf[8];
    const char * suffix = "TH";

    // 11th/12th/13th are the exceptions to the 1st/2nd/3rd pattern.
    if( (n % 100) < 11 || (n % 100) > 13 )
    {
        switch( n % 10 )
        {
         case 1:  suffix = "ST";  break;
         case 2:  suffix = "ND";  break;
         case 3:  suffix = "RD";  break;
         default: break;
        }
    }
    snprintf( buf, sizeof(buf), "%d%s", n, suffix );
    return buf;
}


// Laid out against the real STCFN widths, all comfortably inside
// BASEVIDWIDTH 320: "NEW HIGH SCORE" 100px, "YOU PLACED 10TH" 109px,
// "STICK UP-DOWN TO CHANGE" 166px.  The three cells are fixed pitch so the
// row does not shift as characters change width ("I" is 5px, "W" is 8).
static void  M_Initials_Drawer( void )
{
    char  buf[64];   // holds the board line, which is longer than the header
    int   i, secs;
    int   cx = BASEVIDWIDTH/2 - INITIALS_PITCH;   // centre of the first cell

    // [Arcade] A solid black page, not the menus' see-through fade.  Asked
    // over a corpse, the view behind is the damage flash at its reddest, and
    // this page's text is red: it all but vanished.  The whole screen in
    // pixels, with the menu centring taken off for the fill -- a 320x200 box
    // leaves bars wherever the scale is not exact, and in OpenGL a fill and
    // V_DrawString disagree on the menu origin (HU_Draw_Rankings_In_Cell),
    // so a panel sized to the text could slide off it.  The tint itself is
    // held off by R_Update_View_Palette, or black would come out red too.
    V_SetupDraw( 0 | V_SCALEPATCH | V_SCALESTART );
    V_DrawVidFill( 0, 0, vid.width, vid.height, 0 );  // black
    V_SetupDraw( 0 | V_SCALEPATCH | V_SCALESTART | V_CENTERMENU );  // as M_Drawer

    V_DrawString( (BASEVIDWIDTH - V_StringWidth("NEW HIGH SCORE"))/2,
                  40, V_WHITEMAP, "NEW HIGH SCORE" );

    snprintf( buf, sizeof(buf), "YOU PLACED %s", M_Ordinal(HS_Run_Place()) );
    V_DrawString( (BASEVIDWIDTH - V_StringWidth(buf))/2, 56, 0, buf );

    // [Arcade] Say which board, or the place means nothing.  A campaign run's
    // first level also competes on that map's single level board, so a full
    // episode that placed nowhere on the run board is still told "YOU PLACED
    // 1ST" -- truthfully, for a single level record set eight levels ago.
    // Without this line that reads as the machine making it up.
    {
        const char * board = HS_Run_Place_Board();
        int          more  = HS_Run_Place_Count() - 1;

        if( board )
        {
            // The count goes on the same line: the gap below is the cells'
            // and a second line would crowd them.  Measured against the real
            // STCFN lumps, the widest form this can produce --
            // "SURVIVAL  ITYTD  PACIFIST  MAP01  +7 MORE" -- is 268px of
            // BASEVIDWIDTH 320, and the plain single level form is 134px.
            if( more > 0 )
                snprintf( buf, sizeof(buf), "%s  +%d MORE", board, more );
            else
                dl_strncpy( buf, board, sizeof(buf) );

            V_DrawString( (BASEVIDWIDTH - V_StringWidth(buf))/2,
                          68, V_WHITEMAP, buf );
        }
    }

    for( i=0; i<INITIALS_CELLS; i++ )
    {
        char  one[2];
        int   opt;

        one[0] = initials_chars[ initials_idx[i] ];
        one[1] = 0;

        // The cell being edited blinks, at the cadence the intermission's
        // NEW RECORD marker and the attract prompt already use.
        opt = (i == initials_pos)
              ? ((gametic & 16) ? V_WHITEMAP : 0)
              : 0;

        V_DrawString( cx + (i * INITIALS_PITCH) - (V_StringWidth(one)/2),
                      86, opt, one );
    }

    V_DrawString( (BASEVIDWIDTH - V_StringWidth("STICK UP-DOWN TO CHANGE"))/2,
                  116, 0, "STICK UP-DOWN TO CHANGE" );
    // [Arcade] SELECT TO ACCEPT once any panel has Menu Select (119 wide).
    snprintf( buf, sizeof(buf), "%s TO ACCEPT", M_Select_Word() );
    V_DrawString( (BASEVIDWIDTH - V_StringWidth(buf))/2, 128, 0, buf );

    if( cv_initialstimeout.EV > 0 )
    {
        secs = (initials_endtic - (int)gametic) / TICRATE;
        if( secs < 0 )  secs = 0;
        snprintf( buf, sizeof(buf), "%d", secs );
        V_DrawString( (BASEVIDWIDTH - V_StringWidth(buf))/2,
                      BASEVIDHEIGHT - 28, 0, buf );
    }
}


// [Arcade] The New Game page's game start, deferred until the join screen is
// done with (or run straight away when there is no join screen).
static skill_e  newgame_skill;
static char     newgame_map[16];
static boolean  newgame_split;

// [Arcade] deathmatch_cons_t values (g_game.c) by name, for the two rulesets
// the New Game page pins.  Coop is 0x10 -- 0 is "Coop_weapons", which is a
// different game -- and DM_both is 3, items and placed weapons both
// respawning, which is what a cabinet deathmatch wants.
enum
{
    DMM_coop    = 0x10,
    DMM_dm_both = 3,
};

// [Arcade] Bring up a local multiplayer game with the ruleset a mode *is*,
// rather than whatever the Multiplayer page was last left holding.  Shared by
// the Campaign route when more than one panel joined, and by Deathmatch.
//
// Deliberately separate from M_StartServer_Go rather than a refactor of it:
// that one belongs to the page a player tweaks by hand, reads its settings
// off that page's cvars, and is left exactly as it was.  This one writes no
// cvar at all, so playing a Campaign or a Deathmatch does not quietly rewrite
// what Multiplayer -> Start Game will offer next time.
//
// The order is load bearing.  server/netgame/multiplayer must be set before
// D_WaitPlayer_Setup, and every setting goes into the command buffer ahead of
// the map command -- which does not run until the buffer drains, so nothing
// here may be set as a cvar and expected to be in force when the level loads.
//
//   dmm        a deathmatch_cons_t value: DMM_coop or DMM_dm_both
//   monsters   0/1, as the map command's -monsters wants
//   timelimit  minutes, 0 for none
//   teams      Team Deathmatch: teamplay by colour, no friendly fire.  Every
//              other game says teamplay 0, because cv_teamplay is a NETVAR
//              that nothing else resets, and a plain Deathmatch after a team
//              one would otherwise still be played in teams.
//
// The map and skill come from newgame_map / newgame_skill, which both routes
// have already filled in.
static void  M_Arcade_MP_Go( int dmm, int monsters, int timelimit, boolean teams )
{
    // How many panels checked in.  The join screen has already answered this
    // (D_Set_Join_Count); without one it is the panel count, i.e. everybody.
    byte     joined = D_Num_Joined_Players();
    boolean  split  = ( joined > 1 );

    M_Clear_Menus(true);

    single_level_mode = 0;   // a campaign game, see M_ChooseSkill

    // [WDJ] May have been client.
    server = true;
    netgame = true;
    multiplayer = true;

    // How many players to hold the start for.  This has to be said, and
    // saying it has to come before D_WaitPlayer_Setup, which is what reads it.
    //
    // netgame is set just above, so the wait is armed: the default is 2, and
    // a Deathmatch that exactly one person pressed fire for would sit on
    // "waiting for players" for ever -- no timeout either, cv_wait_timeout
    // being 0.  That is a reachable hang and not a rare one, since a lone
    // player trying the row is the obvious way to meet it.
    //
    // Multiplayer -> Start Game never hit it only by accident: it always
    // issues "splitscreen 1", and the cv_splitscreen bump inside
    // D_NumLocalPlayers then reports two players whether or not two joined.
    // Every local player joins through one node at once, so the joined count
    // is exactly the right number to wait for.
    //
    // Put back afterwards, to keep the promise that this function leaves the
    // Multiplayer page's settings -- "Wait Players" among them -- as the
    // operator set them.  cv_wait_players is plain CV_HIDEN, no CALL or
    // NETVAR, so writing it has no other effect.
    //
    // [Arcade] But *not* straight back, which is what this used to do on the
    // belief that D_WaitPlayer_Setup is the only reader.  It is not: the map
    // command below runs SV_SpawnServer, which calls D_WaitPlayer_Setup again
    // and re-reads both cvars.  Restored at once, the server waited for the
    // default two players with no timeout, and a one player game started this
    // way sat on "waiting for players" for ever.  Cabinet Link found it: a
    // Deathmatch nobody on the other cabinet joined hung the host (linktest
    // "nojoin"), with the same code path as a local one player Deathmatch.
    // The restore is now queued behind the map command, so it runs once the
    // server has taken its copy.
    int  prev_wait = cv_wait_players.value;
    int  prev_timeout = cv_wait_timeout.value;
    // [Arcade] Cabinet Link: players joining from other cabinets are waited
    // for too -- but not for ever.  A cabinet that never arrives (unplugged,
    // the wrong wads) must not hang this one: after the timeout the game
    // starts with whoever is here.
    int  remote = LKG_Remote_Players();

    CV_SetValue( &cv_wait_players, joined + remote );
    if( remote )
        CV_SetValue( &cv_wait_timeout, 15 );
    D_WaitPlayer_Setup();   // needs server set, just above

    // The same settings G_DeferedInitNew issues for a solo campaign, with a
    // real deathmatch mode in place of its "deathmatch 0" -- including
    // fraglimit, which it clears and M_StartServer_Go leaves to Net Options.
    // Fast monsters and monster respawn come from the player's own choice in
    // Game Options, not from whatever the last game left set; see the
    // cv_fastmonsters_menu comment for why the _menu pair is the one to read.
    COM_BufAddText( va("stopdemo;splitscreen %d;deathmatch %d;"
                       "fastmonsters %d;respawnmonsters %d;"
                       "timelimit %d;fraglimit 0\n",
                       split, dmm,
                       cv_fastmonsters_menu.EV, cv_respawnmonsters_menu.EV,
                       timelimit ) );
    // [Arcade] teamdamage 0 is no friendly fire (P_DamageMobj).  Left alone
    // outside Team Deathmatch: in coop it is the operator's friendly fire.
    COM_BufAddText( teams ? "teamplay 1;teamdamage 0\n" : "teamplay 0\n" );

    // skin change, as M_StartServer_Go does for the same reason
    if (split
        && ! ( displayplayer2_ptr
             && displayplayer2_ptr->skin
             && (strcasecmp(cv_skin[1].string, skins[displayplayer2_ptr->skin]->name) == 0 )
             ) )
    {
        COM_BufAddText ( va("%s \"%s\"\n", cv_skin[1].name, cv_skin[1].string));
    }

    // -skill is the cvar-style 1..5, the same conversion G_DeferedInitNew makes.
    COM_BufAddText( va("map \"%s\" -skill %d -monsters %d\n",
                       newgame_map, newgame_skill + 1, monsters ) );

    // [Arcade] Only now, behind the map command: see above.
    COM_BufAddText( va("wait_players %d\nwait_timeout %d\n", prev_wait, prev_timeout ) );
}

static void  M_NewGame_Go( void )
{
    // [Arcade] More than one panel checked in on the join screen, so this is
    // a coop campaign rather than a solo run: the same map, skill and
    // monsters, played as a local server.  One panel is the solo game this
    // route has always started, below, entirely unchanged -- which is what
    // "only load a Coop game if more than one person checks in" means.
    //
    // No HS_NewGame on the coop branch, and none is wanted: HS_Scored_Game
    // already excludes anything with a second person in it, so a background
    // record demo would be started for a run that can never be saved.
    // [Arcade] Players who joined from another cabinet count: one here and one
    // there is a coop campaign, not a solo run.
    if( D_Num_Joined_Players() + LKG_Remote_Players() > 1 )
    {
        M_Arcade_MP_Go( DMM_coop, 1, 0, false );   // monsters on, no time limit
        return;
    }

    // Reset cumulative timer and begin background recording.  Must precede
    // G_DeferedInitNew so the player-create and map netxcmds land in the demo
    // stream (see HS_NewGame).
    if( ! newgame_split )
        HS_NewGame();
    G_DeferedInitNew( newgame_skill, newgame_map, newgame_split );
}


// [Arcade] The Deathmatch route's start, once the episode (if the game has
// any) has been chosen.
static void  M_Deathmatch_Go( void )
{
    // G_InitNew hands cv_bots straight to B_Regulate_Bots and the map command
    // has no switch for it, so this is the one setting that has to be written
    // rather than passed.  cv_bots is CV_HIDEN and not saved, so nothing
    // persists past this boot, and the ranked ruleset pins it to 0 anyway.
    CV_SetValue( &cv_bots, 0 );

    M_Arcade_MP_Go( DMM_dm_both, 0, cv_dm_timelimit.value, false );
}

// [Arcade] The team colours, in the order the join screen offers them.
// Color_Names indices: teamplay Color names each team after its colour.
static const byte  team_colors[] = { 3, 8, 0, 9 };   // Red, Blue, Green, Yellow
#define NUM_TEAM_COLORS  (sizeof(team_colors)/sizeof(team_colors[0]))

// Index into team_colors, or -1 when the colour is not a team's.
static int  M_Team_Index( int color )
{
    int t;
    for( t = 0; t < (int)NUM_TEAM_COLORS; t++ )
    {
        if( team_colors[t] == color )  return t;
    }
    return -1;
}

// Put panel on a team if its colour is not one.  A panel already wearing a
// team colour keeps it; any other goes to the team with fewest of the panels
// flagged in `others`, first in team_colors order on a tie -- so a cabinet of
// default colours splits evenly without anyone touching anything.
static void  M_Team_Snap( byte panel, const boolean * others )
{
    int count[NUM_TEAM_COLORS];
    int t, best = 0;
    byte p;

    if( M_Team_Index( cv_playercolor[panel].value ) >= 0 )  return;

    memset( count, 0, sizeof(count) );
    for( p = 0; p < MAXSPLITSCREENPLAYERS; p++ )
    {
        if( p == panel || ! others[p] )  continue;
        t = M_Team_Index( cv_playercolor[p].value );
        if( t >= 0 )  count[t]++;
    }
    for( t = 1; t < (int)NUM_TEAM_COLORS; t++ )
    {
        if( count[t] < count[best] )  best = t;
    }
    CV_SetValue( &cv_playercolor[panel], team_colors[best] );
}

// The join screen's side of it: balanced against the panels already in.
static void  M_Join_Team_Snap( byte panel )
{
    boolean in[MAXSPLITSCREENPLAYERS];
    byte p;
    for( p = 0; p < MAXSPLITSCREENPLAYERS; p++ )
        in[p] = ( p < M_Join_NumPanels() ) && join_pressed[p] != JOIN_OUT;
    M_Team_Snap( panel, in );
}

// Left/right on the TEAM row: the next team colour, wrapping.
static void  M_Join_Team_Step( byte panel, int dir )
{
    int t = M_Team_Index( cv_playercolor[panel].value );
    if( t < 0 )
        t = 0;
    else
        t = ( t + dir + NUM_TEAM_COLORS ) % NUM_TEAM_COLORS;
    CV_SetValue( &cv_playercolor[panel], team_colors[t] );
}

// [Arcade] Team Deathmatch's start.  The join screen has already put every
// panel that pressed in on a team; this covers the route with no join screen,
// where every panel plays with whatever colour it had.
static void  M_TeamDeathmatch_Go( void )
{
    boolean in[MAXSPLITSCREENPLAYERS];
    byte i, joined = D_Num_Joined_Players();

    memset( in, 0, sizeof(in) );
    for( i = 0; i < joined && i < MAXSPLITSCREENPLAYERS; i++ )
    {
        byte panel = D_Panel_Of( i );
        if( panel >= MAXSPLITSCREENPLAYERS )  continue;
        M_Team_Snap( panel, in );
        in[panel] = true;
    }

    CV_SetValue( &cv_bots, 0 );   // as M_Deathmatch_Go
    M_Arcade_MP_Go( DMM_dm_both, 0, cv_dm_timelimit.value, true );
}

static void  M_Deathmatch_Start( void )
{
    // [Arcade] The map chosen on DeathmatchLevelDef, where this used to be
    // the first map of the chosen episode.
    dl_strncpy( newgame_map, M_Deathmatch_MapName(), sizeof(newgame_map) );

    // With no monsters the skill only decides how much ammo and armour the
    // map hands out, so nobody is asked for it -- see M_Episode.  Medium is
    // what the map was drawn for.
    newgame_skill = sk_medium;

    // Wait out the countdown rather than starting on the first press: a
    // deathmatch is about the *other* panels checking in.  A panel that is
    // already in can press Use to start at once, which is what the join
    // screen tells them.
    if( M_Join_Open( newgame_teams ? M_TeamDeathmatch_Go : M_Deathmatch_Go, false ) )
        return;

    D_Clear_Join_Count();   // no join screen: every panel plays
    D_Reset_View_Cells();
    if( newgame_teams )
        M_TeamDeathmatch_Go();
    else
        M_Deathmatch_Go();  // clears the menus itself
}


// Open the page for a game that is about to start.  False when there is
// nothing to ask -- a single panel, or the countdown turned off -- and the
// caller should just start the game itself.
boolean  M_Join_Open( void (*startfunc)(void), boolean first_press_starts )
{
    byte panel;
    // [Arcade] Cabinet Link: Deathmatch and Campaign invite other cabinets, and
    // a single panel cabinet asks who is playing when there is someone to ask.
    // [Arcade] And the Multiplayer page's Start Game -- the local one only:
    // the same function serves Networked Multiplayer's Create Server, which is
    // reached without StartSplitScreenGame, and its Dedicated row, which has no
    // player here to share a game with.
    byte category = ( startfunc == M_Deathmatch_Go ) ? LKG_CAT_DEATHMATCH
                  : ( startfunc == M_TeamDeathmatch_Go ) ? LKG_CAT_TEAMDM
                  : ( startfunc == M_NewGame_Go ) ? LKG_CAT_CAMPAIGN
                  : ( startfunc == M_StartServer_Go && M_StartServer_Is_Local() )
                    ? LKG_CAT_MULTIPLAYER : LKG_CAT_NONE;
    boolean invite = cv_jointime.EV && LKG_Would_Invite( category );

    if( M_Join_NumPanels() < 2 && ! invite )  return false;
    if( cv_jointime.EV == 0 )     return false;

    for( panel=0; panel<MAXSPLITSCREENPLAYERS; panel++ )
    {
        join_pressed[panel] = JOIN_OUT;
        join_row[panel] = JOIN_ROW_COLOR;
    }

    join_startfunc = startfunc;
    join_first_press_starts = first_press_starts;
    join_teams = ( startfunc == M_TeamDeathmatch_Go );
    join_endtic = (int)gametic + (cv_jointime.EV * TICRATE);

    D_Reset_View_Cells();
    join_active = true;
    join_remote = false;
    Push_Setup_Menu( &JoinDef );
    if( invite )
    {
        // The Multiplayer page keeps its map and skill in its own cvars, not in
        // newgame_map/newgame_skill.  Only shown to the invited, see LKG_CAT_*.
        if( category == LKG_CAT_MULTIPLAYER )
            LKG_Host_Begin( category,
                            (gamemode==doom2_commercial)? cv_nextmap.string : cv_nextepmap.string,
                            cv_skill.value - 1, cv_jointime.EV );
        else
            LKG_Host_Begin( category, newgame_map, newgame_skill, cv_jointime.EV );
    }
    return true;
}


// ---------------------------------------------------------------------------
//  [Arcade] Cabinet Link: the join screen for another cabinet's game
// ---------------------------------------------------------------------------

// Panels in, whether all of them have locked, and seconds left.  False when
// the join screen is not up.
boolean  M_Join_Counts( byte * joined, boolean * all_locked, int * secs )
{
    byte panel, n = 0;
    boolean locked = true;
    *joined = 0;
    *all_locked = false;
    *secs = 0;
    if( ! join_active )  return false;
    for( panel=0; panel < M_Join_NumPanels(); panel++ )
    {
        if( join_pressed[panel] == JOIN_OUT )  continue;
        n++;
        if( join_pressed[panel] != JOIN_LOCKED )  locked = false;
    }
    *joined = n;
    *all_locked = n && locked;
    *secs = (join_endtic - (int)gametic) / TICRATE;
    if( *secs < 0 )  *secs = 0;
    return true;
}

// A remote cabinet locked in: that may be what the host was waiting for.
void  M_Join_Recheck_Locked( void )
{
    if( join_active && ! join_remote )
        M_Join_Check_All_Locked();
}

void  M_Join_Set_Countdown( int secs )
{
    if( join_active && join_remote )
        join_endtic = (int)gametic + secs * TICRATE;
}

// Another cabinet invited this one.  The invite takes over whatever menu was
// open -- closing it the way Escape would -- because a person at the menus when
// the other cabinet starts a game is most likely trying to start the same one.
void  M_Join_Remote_Open( int secs )
{
    byte panel;

    if( menuactive )
        M_Clear_Menus( true );
    for( panel=0; panel<MAXSPLITSCREENPLAYERS; panel++ )
    {
        join_pressed[panel] = JOIN_OUT;
        join_row[panel] = JOIN_ROW_COLOR;
    }
    join_startfunc = NULL;
    join_first_press_starts = false;
    join_teams = ( LKG_Category() == LKG_CAT_TEAMDM );
    join_remote = true;
    join_endtic = (int)gametic + secs * TICRATE;
    D_Reset_View_Cells();
    join_active = true;
    M_StartControlPanel();
    Push_Setup_Menu( &JoinDef );
}

// Our own join screen for the same game, which the other cabinet opened first:
// keep who pressed in and what they chose, and wait for that cabinet instead.
void  M_Join_Convert_To_Remote( int secs )
{
    if( ! join_active )
    {
        M_Join_Remote_Open( secs );
        return;
    }
    join_startfunc = NULL;
    join_first_press_starts = false;
    join_remote = true;
    join_endtic = (int)gametic + secs * TICRATE;
}

// [Arcade] The other cabinet's game went ahead without anyone here: back to
// the attract cycle.  An invite only takes over the attract screen or the
// menus over it, and one that arrives during a record demo stops the demo
// (gamestate GS_NULL) -- so just closing the page left nothing running and
// the last frame drawn, the join screen at 0 seconds, stayed on the panel.
// Backing out of a menu restarts the title the same way.  Never over a real
// game, which an invite does not open on anyway.
static void  M_Join_Remote_Back_To_Attract( void )
{
    if( gamestate == GS_LEVEL && ! demoplayback )
        return;
    D_StartTitle();
}

void  M_Join_Remote_Close( void )
{
    if( join_active && join_remote )
    {
        join_active = false;
        join_remote = false;
        M_Clear_Menus( true );
        M_Join_Remote_Back_To_Attract();
    }
}

// The host said START: hand this cabinet's panels to the engine, exactly as
// M_Join_Start does for a local game, and connect to the host.
void  M_Join_Remote_Connect( const char * host, int port )
{
    byte panel, i, joined = 0;
    byte joined_panel[MAXSPLITSCREENPLAYERS];

    if( ! join_active || ! join_remote )  return;
    join_active = false;
    join_remote = false;

    for( panel=0; panel < M_Join_NumPanels(); panel++ )
    {
        if( join_pressed[panel] )
            joined_panel[joined++] = panel;
    }
    M_Clear_Menus( true );
    if( joined == 0 )
    {
        M_Join_Remote_Back_To_Attract();
        return;
    }

    for( i=0; i<joined; i++ )
    {
        D_Set_Panel( i, joined_panel[i] );
        D_Set_View_Cell( i, (joined <= 2) ? i : joined_panel[i] );
    }
    D_Set_Join_Count( joined );
    D_Link_Connect( host, port );
}


// tools/linktest.sh (-linktest): a panel presses fire, and locks in or not.
void  M_Join_Test_Lock( byte panel, boolean lock )
{
    if( ! join_active || panel >= M_Join_NumPanels() )  return;
    if( join_teams && join_pressed[panel] == JOIN_OUT )
    {
        join_pressed[panel] = JOIN_SETUP;   // counted by the balance
        M_Join_Team_Snap( panel );
    }
    join_pressed[panel] = lock ? JOIN_LOCKED : JOIN_SETUP;
    // Checked on panel 1 only, which a test pressing several panels presses
    // last: locking panel 2 first must not start the game with panel 2 alone.
    if( panel == 0 )
        M_Join_Check_All_Locked();
}

// tools/linktest.sh (-linktest -linkautohost): start the join screen for a
// Deathmatch or a Campaign from the attract screen, as the menus would.
void  M_Link_Test_Host( byte category )
{
    M_StartControlPanel();
    if( category == LKG_CAT_CAMPAIGN )
    {
        epi = 0;
        M_ChooseSkill( sk_medium );
    }
    else if( category == LKG_CAT_MULTIPLAYER )
    {
        M_TwoPlayerMenu( 0 );          // as New Game -> Multiplayer
        M_StartServerMenu( 0 );        // -> Start Game
        // -linkbots N: the page's Bots row.  cv_bots is CV_HIDEN, so a script
        // cannot reach it from the console, and the ranked ruleset resets it
        // at every return to the title anyway -- set it here, as a player
        // pressing left/right on the row would, just before Start.
        if( M_CheckParm( "-linkbots" ) && M_IsNextParm() )
            CV_SetValue( &cv_bots, atoi( M_GetNextParm() ) );
        M_StartServer( server_start ); // -> Start, with the page as set
    }
    else
    {
        newgame_teams = ( category == LKG_CAT_TEAMDM );
        M_Deathmatch_Start();
    }
}


static
void M_ChooseSkill(int choice)
{
    // [Arcade] Nightmare starts without the "are you sure" confirmation.

    // [Arcade] This is a campaign game, so say so.  G_DeferedInitNew does not
    // funnel through Command_ExitGame_f, which is what normally clears the
    // flag, so starting a New Game from the menu *during* a single level run
    // would otherwise carry single_level_mode into the campaign.
    single_level_mode = 0;

    // [Arcade] Ask which panels are playing first, on a cabinet that has more
    // than one.  M_Join_Open returns false when there is nothing to ask, and
    // then the game starts here exactly as it always did.
    newgame_skill = (skill_e) choice;
    dl_strncpy( newgame_map, G_BuildMapName(epi+1,1), sizeof(newgame_map) );
    newgame_split = StartSplitScreenGame;

    // [Arcade] Wait out the countdown rather than starting on the first
    // press.  This used to pass true -- a lone player pressed Fire and the
    // game began at once -- which is exactly what made a coop campaign
    // impossible to ask for: the first person to reach for a button ended the
    // question before anybody else could answer it.  A player on their own
    // presses Fire and then Use, which the join screen says to do and which
    // starts the game just as immediately.
    if( M_Join_Open( M_NewGame_Go, false ) )
        return;

    D_Clear_Join_Count();   // no join screen: every panel plays
    D_Reset_View_Cells();
    M_NewGame_Go();         // clears the menus itself on the coop branch
    M_Clear_Menus (true);
}

//===========================================================================
//                             OPTIONS MENU
//===========================================================================
//
// M_Options
//

menuitem_t OptionsMenu[]=
{
    {IT_STRING | IT_CVAR,0,"Messages:"       ,&cv_showmessages    ,0},
    {IT_STRING | IT_CVAR,0,"Always Run"      ,&cv_autorun[0]      ,0},
    {IT_STRING | IT_CVAR,0,"Crosshair"       ,&cv_crosshair[0]    ,0},
//    {IT_STRING | IT_CVAR,0,"Crosshair scale" ,&cv_crosshairscale  ,0},
#if 1
    {IT_CALL    | IT_WHITESTRING,0,"Player >>"  ,M_PlayerDirector   ,0},
#else
    {IT_STRING | IT_CVAR,0,"Autoaim"         ,&cv_autoaim[0]      ,0},
#endif

    {IT_SUBMENU | IT_WHITESTRING | IT_YOFFSET, 0,"Effects Options >>",&EffectsOption1Def ,50},
    {IT_CALL    | IT_WHITESTRING,0,"Game Options >>"  ,M_GameOption       ,0},
    {IT_SUBMENU | IT_WHITESTRING,0,"Connect Options >>",&ConnectOptionDef ,0},
    {IT_CALL    | IT_WHITESTRING,0,"Network Options >>",M_NetOption     ,0},
    {IT_SUBMENU | IT_WHITESTRING,0,"Server Options >>",&ServerOptionsDef  ,0},
    {IT_SUBMENU | IT_WHITESTRING,0,"Arcade Options >>",&MenuOptionsDef    ,0},
    {IT_SUBMENU | IT_WHITESTRING,0,"Sound Volume >>"  ,&SoundDef          ,0},
    {IT_SUBMENU | IT_WHITESTRING,0,"Video Options >>" ,&VideoOptionsDef   ,0},
    {IT_SUBMENU | IT_WHITESTRING,0,"Setup Controls >>",&MControlDef       ,0},
    {IT_SUBMENU | IT_WHITESTRING,0,"Select Game >>"   ,&GameSelectDef     ,0},  // [Arcade]
};

// [Arcade] index of the Select Game line, which is the last one
enum { OPT_selectgame = (sizeof(OptionsMenu)/sizeof(menuitem_t)) - 1 };

// [Arcade] index of the Game Options line, hidden by cv_gameoptionsmenu.
// Counted from the top of the array above: Messages, Always Run, Crosshair,
// Player, Effects Options, Game Options.  The #if in the middle of it yields
// exactly one item either way, so this does not move with the build options.
enum { OPT_gameoptions = 5 };

menu_t  OptionsDef =
{
    "M_OPTTTL",
    "Options",
    OptionsMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(OptionsMenu)/sizeof(menuitem_t),
    60,40,
    0
};


// =========================================================================
//   [Arcade] GAME SELECT
// =========================================================================
// Switching IWAD needs the startup sequence to run again.  The engine can
// do that (the Launcher's "Iwad" item reaches `goto restart_command` in
// D_DoomMain), but only before D_DoomLoop is entered, and D_DoomLoop is a
// while(1) that never returns.  So instead shut down cleanly and re-exec
// ourselves with a different -game, which re-runs startup from scratch.
//
// -game takes the short name from the gamedesc table in d_main.c, and the
// engine then finds the matching IWAD along its usual search paths, so no
// absolute wad path is needed here.
static void M_SelectGame(int choice);

// Short names from the gamedesc table in d_main.c.  Entries whose IWAD is
// not installed are hidden by M_Configure, so listing extra games is free.
static const char * gameselect_arg[] =
  { "doomu", "doom2", "plutonia", "tnt" };
enum { GS_numgames = 4 };   // the IWAD entries, ahead of the level packs

// [Arcade] Level packs, scanned from legacyhome/levels/ by
// M_Scan_LevelPacks.  Unlike an IWAD switch these need no restart: the map
// command accepts a wad filename, and P_SetupLevel then calls
// P_AddWadFile() to load it and jump to its first map.
#define MAX_LEVELPACK   64   // Select Game scrolls, see M_DrawGameSelectMenu
#define LEVELPACK_DIR   "levels"

// map styles a level pack may contain, see M_LevelPack_MapStyle
enum { LPM_mapxx = 0x01, LPM_exmy = 0x02 };

static char  levelpack_path[MAX_LEVELPACK][MAX_WADPATH];
static char  levelpack_name[MAX_LEVELPACK][28];
static char  levelpack_label[MAX_LEVELPACK][48];  // "<game> wad: <NAME>"
static boolean  levelpack_isloaded[MAX_LEVELPACK];
static int   num_levelpack = 0;
static boolean  levelpack_loaded = false;   // see M_LevelPack_Loaded

menuitem_t GameSelectMenu[ GS_numgames + MAX_LEVELPACK ] =
{
    {IT_STRING | IT_CALL, 0, "Ultimate Doom",  M_SelectGame, 0},
    {IT_STRING | IT_CALL, 0, "Doom II",        M_SelectGame, 0},
    {IT_STRING | IT_CALL, 0, "Final Doom: Plutonia", M_SelectGame, 0},
    {IT_STRING | IT_CALL, 0, "Final Doom: TNT",      M_SelectGame, 0},
    // remainder filled in from the levels directory
};

// [Arcade] Select Game scrolls.  Every pack in legacyhome/levels/ is a row,
// so the page is as long as that folder, and M_DrawGenericMenu simply does
// not draw a row past the 200-line screen -- the cursor still moves onto it,
// so the player picks blind.  While the rows fit this is M_DrawGenericMenu
// untouched; past that it draws a window of rows that follows the cursor,
// with a "MORE ABOVE"/"MORE BELOW" line where rows are cut off (hu_font has
// '^' but no down arrow, so words rather than glyphs).
//
// The window only moves when the cursor would leave it, so gs_scroll_top is
// state the drawer keeps -- but it is a fixed point for a given itemOn, so
// drawing the same frame again changes nothing.
static int  gs_scroll_top = 0;   // first shown row, counting shown rows only

static
void M_DrawGameSelectMenu( void )
{
    fontinfo_t * fip = V_FontInfo();
    int  x = currentMenu->x;
    int  y = currentMenu->y;
    // Rows from menu y at STRINGHEIGHT whose glyphs end on the screen: 14.
    int  fit = (BASEVIDHEIGHT - fip->height - y) / STRINGHEIGHT + 1;
    int  rows, shown = 0, cur = 0;
    int  i, n, cursory = y;
    char buf[32];

    for( i = 0; i < currentMenu->numitems; i++ )
    {
        if( (currentMenu->menuitems[i].status & IT_DISPLAY) == IT_NODRAW )
            continue;
        if( i == itemOn )  cur = shown;
        shown++;
    }

    if( shown <= fit )
    {
        gs_scroll_top = 0;
        M_DrawGenericMenu();
        return;
    }

    // The last row gives its place to the MORE BELOW line.
    rows = fit - 1;
    if( cur < gs_scroll_top )  gs_scroll_top = cur;
    if( cur >= gs_scroll_top + rows )  gs_scroll_top = cur - rows + 1;
    if( gs_scroll_top > shown - rows )  gs_scroll_top = shown - rows;
    if( gs_scroll_top < 0 )  gs_scroll_top = 0;

    M_DrawMenuTitle();

    if( gs_scroll_top > 0 )
    {
        snprintf( buf, sizeof(buf), "- %d MORE ABOVE -", gs_scroll_top );
        V_DrawString( x, y - STRINGHEIGHT, V_WHITEMAP, buf );
    }

    for( i = 0, n = 0; i < currentMenu->numitems; i++ )
    {
        menuitem_t * mip = & currentMenu->menuitems[i];
        if( (mip->status & IT_DISPLAY) == IT_NODRAW )
            continue;
        if( n >= gs_scroll_top && n < gs_scroll_top + rows )
        {
            if( i == itemOn )  cursory = y;
            V_DrawString( x, y, ((mip->status & IT_DISPLAY) == IT_WHITESTRING) ? V_WHITEMAP : 0,
                          mip->text );
            y += STRINGHEIGHT;
        }
        n++;
    }

    if( gs_scroll_top + rows < shown )
    {
        snprintf( buf, sizeof(buf), "- %d MORE BELOW -", shown - rows - gs_scroll_top );
        V_DrawString( x, y, V_WHITEMAP, buf );
    }

    // The cursor, as M_DrawGenericMenu draws it for a string row.
    if( whichSkull > 1 )  return;
    if( skullAnimCounter < 4 * NEWTICRATERATIO )  // blink cursor
        V_DrawCharacter( x - 10, cursory, '*' | 0x80 );  // white
}

menu_t  GameSelectDef =
{
    "M_OPTTTL",
    "Select Game",
    GameSelectMenu,
    M_DrawGameSelectMenu,
    NULL,
    sizeof(GameSelectMenu)/sizeof(menuitem_t),
    // x=20: pack lines are long ("* Ultimate Doom wad: mapsofchaos-hc"), and
    // at 8 pixels a character they run off a 320 wide screen from x=60.
    20,60,
    0
};

// [Arcade] Was this pack passed on the command line with -file?
// That is how a restart re-adds the packs being kept, so they must come back
// marked as loaded.  -file takes one or more filenames, up to the next switch.
static
boolean  M_LevelPack_InArgv( const char * path )
{
    int  i;
    boolean in_file_list = false;

    for( i = 1; i < myargc; i++ )
    {
        if( strcasecmp(myargv[i], "-file") == 0 )
        {
            in_file_list = true;
            continue;
        }
        if( ! in_file_list )  continue;
        if( myargv[i][0] == '-' )
        {
            in_file_list = false;
            continue;
        }
        if( strcmp(myargv[i], path) == 0 )  return true;
    }
    return false;
}


// [Arcade] Build a pack's menu line: which game it belongs to, and whether
// it is loaded.  gamedesc.gname is the running game ("Doom2", "Ultimate
// Doom", ...), so this stays right for whatever is loaded rather than being
// hardcoded.  A leading "*" marks a pack already added to this session.
static
void  M_LevelPack_SetLabel( int i )
{
    snprintf( levelpack_label[i], sizeof(levelpack_label[0]), "%s%s wad: %s",
              levelpack_isloaded[i] ? "* " : "",
              gamedesc.gname ? gamedesc.gname : "Game",
              levelpack_name[i] );
}


// [Arcade] Classify a wad's maps by reading its lump directory directly.
// Doing it by hand avoids loading the wad into the engine just to find out
// whether it is usable, which is the whole point of the check.
// Return a bitmask, because a pack may carry both: some (Maps of Chaos, for
// one) ship MAPxx and ExMy versions of every level in a single wad, and
// stopping at the first map lump pinned them to whichever style happened to
// come first in the directory, hiding them under the other game.
//   LPM_mapxx = has MAPxx (Doom 2 style),  LPM_exmy = has ExMy (episodic)
static
int  M_LevelPack_MapStyle_Read( const char * path )
{
    unsigned char hdr[12], ent[16];
    FILE * f;
    unsigned int numlumps, infotableofs, i;
    int  style = 0;

    f = fopen( path, "rb" );
    if( ! f )  return 0;

    if( fread( hdr, 1, 12, f ) != 12 )        goto done;
    if( memcmp( hdr, "IWAD", 4 ) != 0
        && memcmp( hdr, "PWAD", 4 ) != 0 )    goto done;

    // wad header is little endian
    numlumps     = hdr[4] | (hdr[5]<<8) | (hdr[6]<<16) | ((unsigned)hdr[7]<<24);
    infotableofs = hdr[8] | (hdr[9]<<8) | (hdr[10]<<16) | ((unsigned)hdr[11]<<24);

    if( numlumps > 65536 )  numlumps = 65536;   // sanity, do not trust the file
    if( fseek( f, infotableofs, SEEK_SET ) != 0 )  goto done;

    for( i = 0; i < numlumps; i++ )
    {
        char nm[9];
        if( fread( ent, 1, 16, f ) != 16 )  break;
        memcpy( nm, &ent[8], 8 );
        nm[8] = '\0';

        // MAPxx
        if( toupper(nm[0])=='M' && toupper(nm[1])=='A' && toupper(nm[2])=='P'
            && isdigit(nm[3]) && isdigit(nm[4]) )
        {
            style |= LPM_mapxx;
        }
        // ExMy
        else if( toupper(nm[0])=='E' && isdigit(nm[1])
            && toupper(nm[2])=='M' && isdigit(nm[3]) )
        {
            style |= LPM_exmy;
        }

        if( style == (LPM_mapxx | LPM_exmy) )  break;  // nothing more to learn
    }

done:
    fclose( f );
    return style;
}

// [Arcade] The same, remembered by path, size and modification time.
//
// Select Game's scan (M_Configure, at start-up) reads every pack's directory,
// and so did each Cabinet Link list a member asked for (M_Link_Wad_List) --
// on the master's game thread, on its attract screen.  A pack's maps do not
// change unless the file does, so the ask now costs a directory listing and a
// stat per pack, and the reading stays where it was: at start-up.
#include <sys/stat.h>
#define LPM_CACHE  64
static struct
{
    char    path[MAX_WADPATH];
    off_t   size;
    time_t  mtime;
    int     style;
} lpm_cache[LPM_CACHE];
static int  lpm_cache_next = 0;

static
int  M_LevelPack_MapStyle( const char * path )
{
    struct stat st;
    int  i, style;

    if( stat( path, &st ) != 0 )
        return M_LevelPack_MapStyle_Read( path );   // it says 0, as it always has
    for( i = 0; i < LPM_CACHE; i++ )
    {
        if( lpm_cache[i].size == st.st_size && lpm_cache[i].mtime == st.st_mtime
            && ! strcmp( lpm_cache[i].path, path ) )
            return lpm_cache[i].style;
    }
    style = M_LevelPack_MapStyle_Read( path );
    i = lpm_cache_next;
    lpm_cache_next = (lpm_cache_next + 1) % LPM_CACHE;
    dl_strncpy( lpm_cache[i].path, path, MAX_WADPATH );
    lpm_cache[i].size = st.st_size;
    lpm_cache[i].mtime = st.st_mtime;
    lpm_cache[i].style = style;
    return style;
}


// [Arcade] Find selectable level packs in legacyhome/levels/.
// Every .wad there is offered.  Keeping them out of the iwad search
// directories means no name filtering is needed, so an IWAD or legacy.wad
// can never be mistaken for a level pack.
void M_Scan_LevelPacks( void )
{
    char dirpath[MAX_WADPATH];
    DIR * dp;
    struct dirent * dent;
    int  i, j;
    int  num_skipped = 0;
    // A rescan (M_GameSelect_Refresh) keeps what is loaded: a pack added in
    // place is not on the command line, so M_LevelPack_InArgv cannot say.
    static char  was_loaded[MAX_LEVELPACK][MAX_WADPATH];
    int  num_was_loaded = 0;

    for( i = 0; i < num_levelpack; i++ )
        if( levelpack_isloaded[i] )
            memcpy( was_loaded[num_was_loaded++], levelpack_path[i], MAX_WADPATH );
    num_levelpack = 0;

    cat_filename( dirpath, legacyhome, LEVELPACK_DIR );
    if( access( dirpath, R_OK ) < 0 )
    {
        // Create it so it is obvious where level packs belong.
        I_mkdir( dirpath, 0700 );
        return;
    }

    dp = opendir( dirpath );
    if( ! dp )  return;

    // readdir order is arbitrary, so each pack is inserted into its sorted
    // place as it is found.  Sorting only after the cap had been reached
    // kept whichever MAX_LEVELPACK the directory happened to return first,
    // so which packs were missing from a long list was down to the disk.
    for( ;; )
    {
        char path[MAX_WADPATH];
        char name[ sizeof(levelpack_name[0]) ];
        char * extp;
        int len;

        dent = readdir( dp );
        if( dent == NULL )  break;

        extp = strrchr( dent->d_name, '.' );
        if( (extp == NULL) || (strcasecmp( extp, ".wad" ) != 0) )  continue;

        cat_filename( path, dirpath, dent->d_name );

        // Only offer packs carrying maps the running game can load: a
        // MAPxx-only pack under Ultimate Doom (or an ExMy-only pack under
        // Doom 2) fails.  A pack holding both is offered under either.
        // gamemode is valid here because the scan runs from M_Configure.
        {
            int style = M_LevelPack_MapStyle( path );
            int want = (gamemode == doom2_commercial) ? LPM_mapxx : LPM_exmy;
            if( ! (style & want) )  continue;   // wrong style, or no maps
        }

        // Menu label is the filename without its extension.
        len = extp - dent->d_name;
        if( len > (int)sizeof(name) - 1 )
            len = sizeof(name) - 1;
        memcpy( name, dent->d_name, len );
        name[len] = '\0';

        // A pack re-added by a restart arrives on the command line, so it is
        // already loaded -- whether or not it makes the list below.
        {
            boolean isloaded = M_LevelPack_InArgv( path );
            for( j = 0; j < num_was_loaded && ! isloaded; j++ )
                isloaded = ( strcmp( was_loaded[j], path ) == 0 );
            if( isloaded )
                levelpack_loaded = true;

            for( i = 0; i < num_levelpack; i++ )
            {
                if( strcasecmp( name, levelpack_name[i] ) < 0 )  break;
            }
            if( i >= MAX_LEVELPACK )
            {
                num_skipped ++;   // sorts after a full list
                continue;
            }
            if( num_levelpack >= MAX_LEVELPACK )
            {
                num_skipped ++;   // the last one falls off the end
                num_levelpack --;
            }
            // Open a slot at i.  Every per-pack array moves together: the
            // loaded flag was once left behind by the sort, which marked
            // the wrong pack as the one loaded.
            j = num_levelpack - i;
            memmove( &levelpack_path[i+1], &levelpack_path[i], j * sizeof(levelpack_path[0]) );
            memmove( &levelpack_name[i+1], &levelpack_name[i], j * sizeof(levelpack_name[0]) );
            memmove( &levelpack_isloaded[i+1], &levelpack_isloaded[i], j * sizeof(levelpack_isloaded[0]) );
            memcpy( levelpack_path[i], path, sizeof(path) );
            memcpy( levelpack_name[i], name, sizeof(name) );
            levelpack_isloaded[i] = isloaded;
            num_levelpack ++;
        }
    }
    closedir( dp );

    for( i = 0; i < num_levelpack; i++ )
        M_LevelPack_SetLabel( i );

    if( num_skipped )
    {
        GenPrintf( EMSG_warn, "Level packs: %d in %s not listed, Select Game shows the first %d\n",
                   num_skipped, dirpath, MAX_LEVELPACK );
    }
}


// [Arcade] Fill the Select Game page from what is installed: the IWADs found
// on the wad search paths, then legacyhome/levels/.  Run by M_Configure, and
// again by M_GameSelect_Refresh once Copy Missing Wads has put a new file in
// place (d_linksel.c), so it shows without a restart.
static int M_GameSelect_Build( void )
{
    int gs;
    int avail = 0;
    int first = -1;

    M_Scan_LevelPacks();

    for( gs = 0; gs < GS_numgames; gs++ )
    {
        if( D_Game_Available( gameselect_arg[gs] ) )
        {
            GameSelectMenu[gs].status = IT_STRING | IT_CALL;   // a copied IWAD appears
            if( first < 0 )  first = gs;
            avail++;
        }
        else
            GameSelectMenu[gs].status = IT_HIDDEN;
    }

    // Append a line per level pack found.
    for( gs = 0; gs < num_levelpack; gs++ )
    {
        int mi = GS_numgames + gs;
        GameSelectMenu[mi].status = IT_STRING | IT_CALL;
        GameSelectMenu[mi].text = levelpack_label[gs];
        GameSelectMenu[mi].itemaction = M_SelectGame;
        GameSelectMenu[mi].alphaKey = 0;
        if( first < 0 )  first = mi;
        avail++;
    }
    GameSelectDef.numitems = GS_numgames + num_levelpack;
    if( first >= 0 )
        GameSelectDef.lastOn = first;   // start on a shown item

    // Nothing worth switching to: only the game already running, or none.
    OptionsMenu[OPT_selectgame].status = ( avail < 2 ) ? IT_HIDDEN
                                         : ( IT_SUBMENU | IT_WHITESTRING );
    return avail;
}


// [Arcade] Say what is happening before the screen goes black.
//
// Switching IWAD re-execs the program, so the cabinet drops to black for a
// second or two while the old process shuts its devices down and the new one
// starts up.  Unexplained, that reads as a crash -- the player picked a game
// and the machine appeared to die -- and it is the one transition the README
// has to describe as "this is normal".  A line of text turns it into something
// the machine said it would do.
//
// Painted twice.  The display may be double buffered, so a single paint and
// flip leaves the message on one buffer and whatever was there before on the
// other, which is the same stale-buffer alternation the loading box used to
// produce.  Then held briefly: everything after this is teardown, and without
// the hold the message can be gone before a person registers it.
//
// Drawn the way hu_stuff.c draws PRESS FIRE TO START -- centred by measuring
// the string rather than with V_CENTERHORZ, which V_DrawString ignores in
// hardware mode where fills and patches honour it.
static void M_Draw_Restart_Splash( const char * msg )
{
    int  i;

    for( i = 0; i < 2; i++ )
    {
        V_SetupDraw( 0 | V_NOSCALE );   // screen 0, vid coords
        V_DrawVidFill( 0, 0, vid.width, vid.height, 0 );   // 0 = palette black

        V_SetupDraw( 0 | V_SCALESTART | V_SCALEPATCH );
        V_DrawString( (BASEVIDWIDTH - V_StringWidth((char*)msg)) / 2,
                      (BASEVIDHEIGHT - 7) / 2,   // hu_font glyphs are 7 tall
                      V_WHITEMAP, (char*) msg );

        I_UpdateNoBlit();
        I_FinishUpdate();       // page flip or blit buffer
    }

    I_Sleep( 700 );
}


#ifdef __WIN32__
#include <wchar.h>   // wcspbrk

// [Arcade] Append one argument to a Windows command line, quoted so that the
// C runtime of the new process splits it back into exactly the same string.
// Windows has no argv: a process gets one command line and parses it itself,
// by the rules CommandLineToArgvW documents -- backslashes are literal unless
// they run up to a double quote, where they escape in pairs.  Returns false
// when the line is full.
static boolean M_Restart_Quote_Arg( wchar_t * line, int * pos, int size, const wchar_t * arg )
{
    int  p = *pos;
    const wchar_t * c;

#define M_RESTART_PUT( ch )  do { if( p >= size - 1 ) return false; line[p++] = (ch); } while( 0 )
    if( p > 0 )  M_RESTART_PUT( L' ' );
    if( arg[0] && ! wcspbrk( arg, L" \t\n\v\"" ) )
    {
        for( c = arg; *c; c++ )  M_RESTART_PUT( *c );
    }
    else
    {
        M_RESTART_PUT( L'"' );
        for( c = arg; ; c++ )
        {
            int  slashes = 0, k;
            while( *c == L'\\' )  { slashes++; c++; }
            if( *c == 0 )
            {
                // Before the closing quote every backslash must be doubled.
                for( k = 0; k < slashes * 2; k++ )  M_RESTART_PUT( L'\\' );
                break;
            }
            if( *c == L'"' )
            {
                for( k = 0; k < slashes * 2 + 1; k++ )  M_RESTART_PUT( L'\\' );
                M_RESTART_PUT( L'"' );
            }
            else
            {
                for( k = 0; k < slashes; k++ )  M_RESTART_PUT( L'\\' );
                M_RESTART_PUT( *c );
            }
        }
        M_RESTART_PUT( L'"' );
    }
#undef M_RESTART_PUT
    line[p] = 0;
    *pos = p;
    return true;
}

// [Arcade] The Windows half of the restart: start a new copy of this program
// and exit, which is as close as Windows comes to exec.
//
// execvp() is not usable here.  The C runtime's exec starts a new process and
// ends this one -- the same thing as below -- but it joins the arguments with
// plain spaces, so any argument containing a space arrives split in two.  A
// level pack under C:\Users\...\My Games\ comes back as two nonsense -file
// names, and the restart silently loses the pack.  It also lets the new
// process inherit this one's handles, sockets included.
//
// SDL's WinMain hands the engine its arguments as UTF-8, so they are converted
// to UTF-16 for CreateProcessW rather than passed through the ANSI API, which
// would mangle any name outside the local code page.  The executable is named
// by GetModuleFileNameW, not argv[0], which Windows lets be anything at all.
//
// Returns only if the new process could not be started.
static void M_Restart_Windows( char ** argv )
{
    enum { CMDLINE_MAX = 32768 };   // CreateProcess's limit, terminator included
    wchar_t  exe[MAX_PATH];
    wchar_t  warg[4096];
    wchar_t * line;
    int  pos = 0, i;
    STARTUPINFOW  si;
    PROCESS_INFORMATION  pi;

    if( GetModuleFileNameW( NULL, exe, MAX_PATH ) == 0 )  return;
    line = (wchar_t*) malloc( CMDLINE_MAX * sizeof(wchar_t) );
    if( ! line )  return;
    line[0] = 0;

    // argv[0] is replaced by the real path, so the new process's own argv[0]
    // is right for the restart after this one.
    if( ! M_Restart_Quote_Arg( line, &pos, CMDLINE_MAX, exe ) )  goto fail;
    for( i = 1; argv[i]; i++ )
    {
        if( MultiByteToWideChar( CP_UTF8, 0, argv[i], -1, warg, 4096 ) == 0 )  goto fail;
        if( ! M_Restart_Quote_Arg( line, &pos, CMDLINE_MAX, warg ) )  goto fail;
    }

    memset( &si, 0, sizeof(si) );
    si.cb = sizeof(si);
    // bInheritHandles FALSE: the new process must not hold this one's files
    // or sockets open after it has gone.
    if( ! CreateProcessW( exe, line, NULL, NULL, FALSE, 0, NULL, NULL, &si, &pi ) )
        goto fail;
    // [Arcade] Name the new process specifically as well as the blanket
    // grant above, so it may take the foreground when its window comes up.
    // Windows refuses SetForegroundWindow from a process that does not own
    // the foreground, and by then this one will not exist.  See
    // I_Raise_Window (sdl/i_video.c), which does not depend on this.
    AllowSetForegroundWindow( pi.dwProcessId );

    CloseHandle( pi.hThread );
    CloseHandle( pi.hProcess );
    free( line );
    fflush( stdout );
    fflush( stderr );
    exit( 0 );   // as I_Quit does after D_Quit_Save

fail:
    free( line );
}
#endif


// [Arcade] Restart the program, optionally switching game.
// Shuts down cleanly and re-execs; does not return.
//   game_idstr : the -game short name, or NULL to keep the current game
//   keep_packs : re-add the currently loaded level packs with -file.
//                false discards them, which is how a pack is unloaded --
//                the engine cannot remove a wad's lumps once loaded.
//   want_devmode : whether the new session gets -devmode.  Pass the current
//                devmode to leave the session as it is; the operator hotkey
//                passes its opposite, which is how the cabinet is unlocked
//                and locked again.
void M_Restart_Program( const char * game_idstr, boolean keep_packs, boolean want_devmode )
{
    M_Restart_Program_Ex( game_idstr, keep_packs, NULL, want_devmode, false );
}

//   pack_path : [Arcade] a level pack to load after the restart, by path
//               (Select Game Sync following a pack chosen on another cabinet)
//   link_selected : [Arcade] a player chose this game.  -linkselected tells
//               the new process so, and d_linksel.c passes it on; every other
//               restart drops it, or a devmode toggle would re-announce an old
//               choice to every linked cabinet.
void M_Restart_Program_Ex( const char * game_idstr, boolean keep_packs, const char * pack_path,
                           boolean want_devmode, boolean link_selected )
{
    char ** newargv;
    const char * splash;
    int  i, n = 0;
    boolean in_file_list = false;

    // +4 for "-game" and its name, "-devmode", and the NULL terminator,
    // +2 per pack, +2 for pack_path, +1 for "-linkselected".
    newargv = (char**) malloc( (myargc + 7 + (2*MAX_LEVELPACK)) * sizeof(char*) );
    if( ! newargv )  return;

    newargv[n++] = myargv[0];
    for( i = 1; i < myargc; i++ )
    {
        // When switching game, drop any previous selection, which would
        // otherwise override or conflict with the new one.
        if( game_idstr
            && ( strcasecmp(myargv[i], "-game") == 0
              || strcasecmp(myargv[i], "-iwad") == 0 ) )
        {
            if( (i+1) < myargc )  i++;   // skip its parameter too
            in_file_list = false;
            continue;
        }

        // [Arcade] Always drop -devmode; it is re-added below if the new
        // session wants it.  Dropping it unconditionally is what lets the
        // operator hotkey work in both directions from one code path.
        if( strcasecmp(myargv[i], "-devmode") == 0 )
        {
            in_file_list = false;
            continue;
        }
        // [Arcade] Likewise -linkselected, re-added only for a selection.
        if( strcasecmp(myargv[i], "-linkselected") == 0 )
        {
            in_file_list = false;
            continue;
        }

        // Always drop any -file list: the set of packs is rebuilt below, so
        // carrying the old one forward would duplicate or resurrect packs.
        // -file takes one or more filenames, up to the next switch.
        if( strcasecmp(myargv[i], "-file") == 0 )
        {
            in_file_list = true;
            continue;
        }
        if( in_file_list )
        {
            if( myargv[i][0] != '-' )  continue;   // still a filename
            in_file_list = false;
        }

        newargv[n++] = myargv[i];
    }
    if( game_idstr )
    {
        newargv[n++] = "-game";
        newargv[n++] = (char*) game_idstr;
    }
    if( keep_packs )
    {
        for( i = 0; i < num_levelpack; i++ )
        {
            if( ! levelpack_isloaded[i] )  continue;
            newargv[n++] = "-file";
            newargv[n++] = levelpack_path[i];
        }
    }
    if( pack_path )
    {
        newargv[n++] = "-file";
        newargv[n++] = (char*) pack_path;
    }
    if( want_devmode )
        newargv[n++] = "-devmode";
    if( link_selected )
        newargv[n++] = "-linkselected";
    newargv[n] = NULL;

    // [Arcade] Select Game Sync: the other cabinets hear about a pick now,
    // not once this one has restarted and reconnected.  The game id is the
    // one LK_Game_Id will give in the new process.
    if( link_selected )
    {
        char  id[LK_GAME_LEN], stem[ sizeof(levelpack_name[0]) ];
        const char * iwad = game_idstr ? game_idstr : ( gamedesc.idstr ? gamedesc.idstr : "game" );
        const char * pack = keep_packs ? M_LevelPack_LoadedName() : NULL;
        if( pack_path )
        {
            const char * base = pack_path, * c;
            int len;
            for( c = pack_path; *c; c++ )
                if( *c == '/' || *c == '\\' )  base = c + 1;
            c = strrchr( base, '.' );
            len = c ? c - base : (int) strlen( base );
            if( len > (int) sizeof(stem) - 1 )  len = sizeof(stem) - 1;
            memcpy( stem, base, len );
            stem[len] = 0;
            pack = stem;
        }
        if( pack )
            snprintf( id, sizeof(id), "%s+%s", iwad, pack );
        else
            snprintf( id, sizeof(id), "%s", iwad );
        LKSEL_Before_Restart( id );
    }

    // [Arcade] Tell the player what the black screen is, while the video
    // device is still up.  A game switch, a pack unload and a devmode toggle
    // all land here and are not the same thing to the person watching.
    splash = "RESTARTING...";
    if( game_idstr )
        splash = "SWITCHING GAME...";
    else if( want_devmode != (devmode != 0) )
        splash = want_devmode ? "ENTERING DEVMODE..." : "LEAVING DEVMODE...";
    M_Draw_Restart_Splash( splash );

    // Flush config (devmode only), high scores, demos, and shut down the
    // video/sound devices, but do not exit -- exec replaces us instead
    // (on Windows, M_Restart_Windows starts the new copy and then exits).
    // QUIT_normal is required: the other severities force a 3 second sleep
    // in D_Quit_Save.  Suppress the ENDOOM screen it would otherwise print,
    // since we are relaunching rather than returning to a terminal.
#ifdef __WIN32__
    // [Arcade] Hand the foreground on to the copy that is about to be
    // started.  It has to be done here, while this process still owns the
    // foreground window and the keypress that got us here: D_Quit_Save
    // destroys the window, and after that the right to give the foreground
    // away has gone with it.  The new process's id is not known yet, so the
    // grant is ASFW_ANY; M_Restart_Windows repeats it by id once it has one.
    AllowSetForegroundWindow( ASFW_ANY );
#endif

    cv_textout.EV = 0;
    D_Quit_Save( QUIT_normal );

#ifdef __WIN32__
    M_Restart_Windows( newargv );
#else
    execvp( newargv[0], newargv );
#endif

    // Only reached if exec failed; the devices are already down, so there
    // is nothing sensible left to return to.
    I_Error("Could not restart DoomLegacy\n");
}


// [Arcade] Operator hotkey: restart the cabinet into -devmode, or back out.
//
// Plug a keyboard in, press the key, the cabinet comes back up unlocked;
// press it again and it comes back locked.  It is a restart rather than a
// live toggle because devmode cannot be flipped in a running session: all
// three of its jobs are applied once at startup, and the menu lockdown is
// one way -- M_Init overwrites each locked item's .status with IT_HIDDEN and
// keeps no record of what it was, so there is nothing to restore.  The
// ranked ruleset is likewise applied once (d_main.c), over networked cvars.
// Re-execing is what the game selector already does, and it re-runs the
// whole startup, so the new session is indistinguishable from one launched
// with or without the flag by hand.
//
// The config lands in the right place by itself, with no separate Quit:
// restarting *into* devmode saves nothing (a player session never writes
// config.cfg), and restarting *out* of it goes through D_Quit_Save while
// still in devmode, which is exactly the devmode config write.  So the
// operator's changes are saved on the way back to the locked cabinet.
//
// The key is the gc_devmode game control, assigned on the Setup Controls
// pages beside Screenshot like any other, and so per panel: any of the four
// panels' bindings works, because which page the operator happened to set it
// on says nothing about who is pressing it.  It defaults to Scroll Lock on
// panel 1 (G_Controldefault) -- a key no panel can produce.
//
// Honoured only in the attract cycle.  A restart throws away whatever is
// running, so a stray press during a game would take a paying player's run
// away from them -- or, during initials entry, the record they have earned
// but not yet committed.  The attract cycle is the title pages
// (GS_DEMOSCREEN) and its demos (demoplayback); anything else means a real
// game, an intermission or a finale is up.
// Being assignable, this key *can* be put on a panel button, so the gate is
// what keeps that from being a way to lose a run.
//
// When it declines it does **not** consume the event, so the key keeps
// whatever other job it has everywhere except the attract screen.  The note
// is EMSG_dev rather than CONS_Printf because a console message can reach
// the HUD: a player must not be shown that the key exists, nor get a line
// per press if it is bound to something they use.
//
// Returns true if the event was consumed, which only ever happens on the
// path that does not return.
boolean  M_Devmode_Hotkey( event_t * ev )
{
    int  key;
    byte pind;

    if( ev->type != ev_keydown )  return false;

    key = ev->data1;
    if( key == KEY_NULL )  return false;   // an unbound control reads as 0

    for( pind = 0; ; pind++ )
    {
        if( pind >= MAXSPLITSCREENPLAYERS )  return false;   // not our key
        if( key == gamecontrol_pl[pind][gc_devmode][0]
         || key == gamecontrol_pl[pind][gc_devmode][1] )  break;
    }

    // The attract cycle is the title pages *and* its demos, which play in
    // GS_LEVEL (and through their intermissions).  Testing GS_DEMOSCREEN
    // alone turned the key down mid-demo, and G_Responder then opened the
    // menu with it.  This is G_Responder's own "in demos" test, so the two
    // agree on where the attract cycle is.  A -playdemo run (singledemo) is
    // not the attract cycle.
    if( ! ( ! singledemo && ( demoplayback || gamestate == GS_DEMOSCREEN ) )
        || M_Initials_Active() )
    {
        GenPrintf( EMSG_dev, "devmode key: attract screen only.\n" );
        return false;   // let the key do its ordinary job
    }

    // Keep any loaded level pack across the restart: the operator is
    // changing mode, not changing what is installed.
    M_Restart_Program( NULL, true, ! devmode );   // no return
    return true;
}


// [Arcade] Name of the loaded level pack, or NULL when none is loaded.
// Only one can be loaded at a time.  High scores fold this into their key,
// so a pack's records are kept apart from the bare game's.
const char * M_LevelPack_LoadedName( void )
{
    int i;

    for( i = 0; i < num_levelpack; i++ )
    {
        if( levelpack_isloaded[i] )  return levelpack_name[i];
    }
    return NULL;
}


// [Arcade] Has a level pack been loaded into this session?
// Once one is, the attract screen cannot be trusted: the pack overrides the
// IWAD maps, so the built-in demos play back against the wrong levels.
// G_Ticker's idle timeout restarts instead of returning to the title.
boolean  M_LevelPack_Loaded( void )
{
    return levelpack_loaded;
}


// [Arcade] Add level pack lp to this session with no restart; only valid when
// no pack is loaded yet.
static
void M_LevelPack_Add( int lp )
{
    COM_BufAddText( va("addfile \"%s\"\n", levelpack_path[lp]) );
    levelpack_isloaded[lp] = true;
    levelpack_loaded = true;   // attract demos are no longer valid
    M_LevelPack_SetLabel( lp );

    CONS_Printf( "\2%s loaded. Start a One or Two Player game to play it.\n",
                 levelpack_name[lp] );
}

//  choice : index into GameSelectMenu; the first GS_numgames entries are
//           IWADs, the rest are level packs
static
void M_SelectGame(int choice)
{
    if( choice >= GS_numgames )
    {
        // Level pack: only load it.  Adding a PWAD at runtime is supported
        // (unlike swapping the IWAD), and its maps then replace the IWAD's,
        // so the ordinary One or Two Player flow plays the pack.  Starting
        // a game here instead would force the player into whichever mode
        // this code picked, and into the pack's first map.
        int lp = choice - GS_numgames;
        int i;
        if( lp >= num_levelpack )  return;

        // One pack at a time.  The cabinet keeps a state a player cannot get
        // wrong -- one IWAD and at most one pack -- and it avoids stacked
        // packs fighting over the same map and texture lumps.
        if( levelpack_isloaded[lp] )
        {
            // Unload.  The engine cannot remove a wad's lumps once loaded,
            // so this restarts with no pack at all.
            levelpack_isloaded[lp] = false;
            CONS_Printf( "\2Unloading %s, restarting.\n", levelpack_name[lp] );
            M_Restart_Program_Ex( NULL, false, NULL, devmode, true );   // no return
            return;
        }

        if( levelpack_loaded )
        {
            // Another pack is loaded and cannot be removed in place, so
            // restart with this one instead.  Marking it here is what the
            // -file list is built from.
            for( i = 0; i < num_levelpack; i++ )
                levelpack_isloaded[i] = (i == lp);
            CONS_Printf( "\2Switching to %s, restarting.\n", levelpack_name[lp] );
            M_Restart_Program_Ex( NULL, true, NULL, devmode, true );   // no return
            return;
        }

        // Nothing loaded yet, so it can just be added, with no restart.
        M_LevelPack_Add( lp );
        LKSEL_Selected();   // [Arcade] Select Game Sync: no restart to carry it
        return;
    }

    if( choice < 0 )  return;

    // Switching IWAD needs the startup sequence to run again, which is only
    // reachable by restarting the program.
    // [Arcade] link_selected: Select Game Sync passes the choice on.
    M_Restart_Program_Ex( gameselect_arg[choice], false, NULL, devmode, true );   // no return
}


// [Arcade] Select Game Sync (d_linksel.c): follow a game chosen on another
// linked cabinet.  Everything a game id names comes off the network, so it is
// only ever compared with what this cabinet has -- the Select Game page's own
// IWAD names and the files in legacyhome/levels/ -- never used to build a path.

// A pack name from a game id against a pack's name here.  Both are cut short
// the same way (levelpack_name, LK_GAME_LEN), and a cabinet may name the file
// in another case: Dwango5.wad and dwango5.wad are the same pack.
static boolean  M_Link_Pack_Match( const char * local, const char * wanted, boolean cut )
{
    char  stem[ sizeof(levelpack_name[0]) ];
    dl_strncpy( stem, local, sizeof(stem) );
    if( cut )   // the game id ran out of room: its pack name is a prefix
        return strncasecmp( stem, wanted, strlen(wanted) ) == 0;
    return strcasecmp( stem, wanted ) == 0;
}

// Split a game id into its Select Game IWAD index and pack name ("" none).
// Returns -1 when it is not one this page could have produced.
static int  M_Link_Parse_Game_Id( const char * game_id, char * pack, int packsize, boolean * cut )
{
    char  iwad[LK_GAME_LEN];
    const char * plus = strchr( game_id, '+' );
    int  gs, len = plus ? plus - game_id : (int) strlen( game_id );
    int  i;

    pack[0] = 0;
    *cut = ( strlen( game_id ) >= LK_GAME_LEN - 1 );
    if( len <= 0 || len >= (int) sizeof(iwad) )  return -1;
    memcpy( iwad, game_id, len );
    iwad[len] = 0;
    for( gs = 0; gs < GS_numgames; gs++ )
        if( strcasecmp( iwad, gameselect_arg[gs] ) == 0 )  break;
    if( gs == GS_numgames )  return -1;
    if( plus )
    {
        dl_strncpy( pack, plus + 1, packsize );
        if( ! pack[0] )  return -1;
        for( i = 0; pack[i]; i++ )
            if( pack[i] < ' ' || pack[i] > '~' || pack[i] == '/' || pack[i] == '\\' )  return -1;
    }
    return gs;
}

boolean  M_Link_Game_Id_Valid( const char * game_id )
{
    char  pack[LK_GAME_LEN];
    boolean cut;
    return M_Link_Parse_Game_Id( game_id, pack, sizeof(pack), &cut ) >= 0;
}

// Find a level pack by name in legacyhome/levels/, holding maps of the style
// wanted, and write its path the way M_Scan_LevelPacks does -- the restarted
// program recognises a pack it was given with -file by that exact path.
static boolean  M_LevelPack_Find( const char * name, boolean cut, int want_style, char * path_out )
{
    char dirpath[MAX_WADPATH];
    DIR * dp;
    struct dirent * dent;
    boolean found = false;

    cat_filename( dirpath, legacyhome, LEVELPACK_DIR );
    dp = opendir( dirpath );
    if( ! dp )  return false;
    while( ! found && (dent = readdir( dp )) != NULL )
    {
        char  stem[ sizeof(levelpack_name[0]) ];
        char * extp = strrchr( dent->d_name, '.' );
        int  len;
        if( (extp == NULL) || (strcasecmp( extp, ".wad" ) != 0) )  continue;
        len = extp - dent->d_name;
        if( len > (int)sizeof(stem) - 1 )  len = sizeof(stem) - 1;
        memcpy( stem, dent->d_name, len );
        stem[len] = '\0';
        if( ! M_Link_Pack_Match( stem, name, cut ) )  continue;
        cat_filename( path_out, dirpath, dent->d_name );
        found = ( M_LevelPack_MapStyle( path_out ) & want_style ) != 0;
    }
    closedir( dp );
    return found;
}

static char  m_link_pack_path[MAX_WADPATH];   // the pack M_Link_Game_Why_Not found

const char * M_Link_Game_Why_Not( const char * game_id )
{
    static char  why[64];
    char  pack[LK_GAME_LEN];
    boolean  cut;
    int  gs, i;

    why[0] = 0;
    gs = M_Link_Parse_Game_Id( game_id, pack, sizeof(pack), &cut );
    if( gs < 0 )
        snprintf( why, sizeof(why), "NOT ON SELECT GAME HERE" );
    // Short, and the important words first: the Cabinet Link page gives the
    // note one line under the cabinet, and a cut "FINAL DOOM: TNT IS" had lost
    // the meaning.  The -game name is the one both cabinets spell the same.
    else if( ! D_Game_Available( gameselect_arg[gs] ) )
        snprintf( why, sizeof(why), "%s NOT INSTALLED", gameselect_arg[gs] );
    else if( pack[0] )
    {
        // Ultimate Doom is the one episodic game on the page.
        int want = strcasecmp( gameselect_arg[gs], "doomu" ) ? LPM_mapxx : LPM_exmy;
        if( ! M_LevelPack_Find( pack, cut, want, m_link_pack_path ) )
            snprintf( why, sizeof(why), "NO LEVEL PACK %s", pack );
    }
    if( ! why[0] )  return NULL;
    // The page draws in capitals; the log reads the same.
    for( i = 0; why[i]; i++ )  why[i] = toupper( (unsigned char) why[i] );
    return why;
}

const char * M_Link_Follow_Game( const char * game_id, boolean link_selected )
{
    const char * pack_path = m_link_pack_path;
    const char * why;
    char  pack[LK_GAME_LEN];
    const char * cur_pack;
    boolean  cut, same_iwad;
    int  gs, lp;

    why = M_Link_Game_Why_Not( game_id );   // also finds the pack's path
    if( why )  return why;
    gs = M_Link_Parse_Game_Id( game_id, pack, sizeof(pack), &cut );

    same_iwad = gamedesc.idstr && strcasecmp( gamedesc.idstr, gameselect_arg[gs] ) == 0;
    cur_pack = M_LevelPack_LoadedName();
    if( same_iwad )
    {
        if( ! pack[0] && ! cur_pack )  return NULL;
        if( pack[0] && cur_pack && M_Link_Pack_Match( cur_pack, pack, cut ) )  return NULL;
        if( pack[0] && ! cur_pack )
        {
            // Into an empty slot: added in place, as the page does it.
            for( lp = 0; lp < num_levelpack; lp++ )
            {
                if( strcmp( levelpack_path[lp], pack_path ) )  continue;
                M_LevelPack_Add( lp );
                if( link_selected )  LKSEL_Selected();
                return NULL;
            }
        }
        // The same IWAD with another pack, or none: -game stays as it is.
        M_Restart_Program_Ex( NULL, false, pack[0] ? pack_path : NULL, devmode, link_selected );
    }
    else
        M_Restart_Program_Ex( gameselect_arg[gs], false, pack[0] ? pack_path : NULL, devmode, link_selected );
    return "COULD NOT RESTART";   // not reached
}

int  M_Link_Missing( const char * game_id )
{
    char  pack[LK_GAME_LEN], path[MAX_WADPATH];
    boolean cut;
    int  gs = M_Link_Parse_Game_Id( game_id, pack, sizeof(pack), &cut );
    if( gs < 0 )  return 0;
    if( ! D_Game_Available( gameselect_arg[gs] ) )  return 1;
    if( pack[0] && ! M_LevelPack_Find( pack, cut,
                     strcasecmp( gameselect_arg[gs], "doomu" ) ? LPM_mapxx : LPM_exmy, path ) )
        return 2;
    return 0;
}

boolean  M_Link_Wad_Path( const char * game_id, int what, char * path )
{
    char  pack[LK_GAME_LEN];
    boolean cut;
    int  gs = M_Link_Parse_Game_Id( game_id, pack, sizeof(pack), &cut );
    if( gs < 0 )  return false;
    if( what == 1 )
        return D_Game_Path( gameselect_arg[gs], path );
    if( what == 2 && pack[0] )
        return M_LevelPack_Find( pack, cut,
                    strcasecmp( gameselect_arg[gs], "doomu" ) ? LPM_mapxx : LPM_exmy, path );
    return false;
}

// The name comes from the master.  Only a name that part of the game may have
// is taken -- an IWAD file name from the game table, a pack's own name with
// .wad -- and only into the two directories the engine reads them from.
boolean  M_Link_Wad_Dest( const char * game_id, int what, const char * offered, char * dest )
{
    char  pack[LK_GAME_LEN], dir[MAX_WADPATH];
    const char * name, * c;
    boolean cut;
    int  gs = M_Link_Parse_Game_Id( game_id, pack, sizeof(pack), &cut );

    if( gs < 0 || ! offered || ! offered[0] )  return false;
    for( c = offered; *c; c++ )
        if( ! ( isalnum( (unsigned char) *c ) || *c == '.' || *c == '-' || *c == '_' || *c == '+' ) )
            return false;
    if( offered[0] == '.' )  return false;

    if( what == 1 )
    {
        const char * wads = D_Progdir_Wads();
        name = D_Game_Iwad_Name( gameselect_arg[gs], offered );
        if( ! wads || ! name )  return false;
        dl_strncpy( dir, wads, sizeof(dir) );
    }
    else if( what == 2 && pack[0] )
    {
        char  stem[LK_GAME_LEN];
        const char * ext = strrchr( offered, '.' );
        int  len;
        if( ! ext || strcasecmp( ext, ".wad" ) )  return false;
        len = ext - offered;
        if( len <= 0 || len >= (int) sizeof(stem) )  return false;
        memcpy( stem, offered, len );
        stem[len] = 0;
        if( ! M_Link_Pack_Match( stem, pack, cut ) )  return false;
        name = offered;
        cat_filename( dir, legacyhome, LEVELPACK_DIR );
    }
    else
        return false;

    I_mkdir( dir, 0755 );
    cat_filename( dest, dir, name );
    return access( dest, F_OK ) != 0;   // never over a file that is there
}

static int  M_Link_Pack_Cmp( const void * a, const void * b )
{
    return strcasecmp( (const char *) a, (const char *) b );
}

// Everything on this cabinet's Select Game list, as game ids a member can ask
// for (d_linksel.c, the background wad sync): each IWAD found, then every pack
// in legacyhome/levels/ -- not only those the running game can play -- named
// under an IWAD this cabinet has that can load it.  A pack no IWAD here can
// load is left out; it is on nobody's list.  Returns the count.
int  M_Link_Wad_List( char * list, int max )
{
    char (*out)[LK_GAME_LEN] = (char (*)[LK_GAME_LEN]) list;
    const char * mapxx = NULL, * exmy = NULL;
    char dirpath[MAX_WADPATH];
    DIR * dp;
    struct dirent * dent;
    int  n = 0, packs, gs;

    for( gs = 0; gs < GS_numgames && n < max; gs++ )
    {
        if( ! D_Game_Available( gameselect_arg[gs] ) )  continue;
        dl_strncpy( out[n++], gameselect_arg[gs], LK_GAME_LEN );
        // Ultimate Doom is the one episodic game on the page.
        if( ! strcasecmp( gameselect_arg[gs], "doomu" ) )  exmy = gameselect_arg[gs];
        else if( ! mapxx )  mapxx = gameselect_arg[gs];
    }
    packs = n;

    cat_filename( dirpath, legacyhome, LEVELPACK_DIR );
    dp = opendir( dirpath );
    if( ! dp )  return n;
    while( n < max && (dent = readdir( dp )) != NULL )
    {
        char  path[MAX_WADPATH];
        char  stem[ sizeof(levelpack_name[0]) ];   // cut short as the page does
        const char * iwad = NULL;
        char * extp = strrchr( dent->d_name, '.' );
        int  len, style;
        if( (extp == NULL) || (strcasecmp( extp, ".wad" ) != 0) )  continue;
        len = extp - dent->d_name;
        if( len <= 0 )  continue;
        if( len > (int)sizeof(stem) - 1 )  len = sizeof(stem) - 1;
        memcpy( stem, dent->d_name, len );
        stem[len] = '\0';
        cat_filename( path, dirpath, dent->d_name );
        style = M_LevelPack_MapStyle( path );
        if( (style & LPM_mapxx) && mapxx )      iwad = mapxx;
        else if( (style & LPM_exmy) && exmy )   iwad = exmy;
        if( ! iwad )  continue;
        snprintf( out[n], LK_GAME_LEN, "%s+%s", iwad, stem );
        if( M_Link_Game_Id_Valid( out[n] ) )  n++;
    }
    closedir( dp );
    // The order the page shows them in, whatever order the disk returned.
    qsort( out[packs], n - packs, LK_GAME_LEN, M_Link_Pack_Cmp );
    return n;
}

// A wad has arrived (d_linksel.c): list it on Select Game now.  Not while the
// menus are open -- the page would change under a player's cursor -- so the
// caller tries again.  Returns how many rows it lists, -1 when it did not.
int  M_GameSelect_Refresh( void )
{
    if( menuactive )  return -1;
    return M_GameSelect_Build();
}

// Linked cabinets drop the pack too when it is the master's choice, or this one
// would leave the others on it and they could no longer invite each other
// (LKSEL_Unloading).  It is not a pick: a game picked elsewhere while this one
// played stands, and a master goes straight to it.
void  M_Restart_Unload_Pack( void )
{
    const char * instead = LKSEL_Unloading( ( gamedesc.idstr && gamedesc.idstr[0] ) ? gamedesc.idstr : "game" );
    if( instead && ! M_Link_Game_Why_Not( instead ) )
        M_Link_Follow_Game( instead, true );   // does not return when it restarts
    // A master passes -linkselected so it still holds the choice after the restart.
    M_Restart_Program_Ex( NULL, false, NULL, devmode, LK_Role() == LK_ROLE_MASTER && ! instead );   // no return
}

void  M_Link_Test_Select( const char * name )
{
    int  i;
    for( i = 0; i < GS_numgames; i++ )
        if( strcasecmp( name, gameselect_arg[i] ) == 0 && D_Game_Available( gameselect_arg[i] ) )
        {
            M_SelectGame( i );
            return;
        }
    for( i = 0; i < num_levelpack; i++ )
        if( strcasecmp( name, levelpack_name[i] ) == 0 )
        {
            M_SelectGame( GS_numgames + i );
            return;
        }
    GenPrintf( EMSG_errlog, "LINKLOG Cabinet Link: test: no game or pack called %s here\n", name );
}

//
//  A smaller 'Thermo', with range given as percents (0-100)
//
static
void M_DrawSlider (int x, int y, int range)
{
    int i;

    // Draw to screen0, scaled
    if (range < 0)
        range = 0;
    if (range > 100)
        range = 100;

    V_DrawScaledPatch_Name(x-8, y, "M_SLIDEL"); // in legacy.wad

    for (i=0 ; i<SLIDER_RANGE ; i++)
      V_DrawScaledPatch_Name(x+i*8, y, "M_SLIDEM"); // in legacy.wad

    V_DrawScaledPatch_Name(x+SLIDER_RANGE*8, y, "M_SLIDER"); // in legacy.wad

    // draw the slider cursor
    V_DrawMappedPatch_Name(x + ((SLIDER_RANGE-1)*8*range)/100, y,
                           "M_SLIDEC", whitemap); // in legacy.wad
}

//===========================================================================
//                    PLAYERS AND VIEWS MENU  [Arcade]
//===========================================================================

// [Arcade] Split off the Arcade Options page, which was full -- 16 rows from
// y=40 reaches the bottom of a 200 unit screen with nothing to spare, and
// "4 Player Split" had nowhere to go.  These belong together anyway: how
// many people can play, and how the screen is divided between them.  (Join
// Time was here too; it is "Join Screen Timeout" on the Timeouts page now.)
//
// Operator settings, like the page they came from: Arcade Options is only
// reachable under -devmode, and this hangs off it.
menuitem_t PlayerViewsMenu[]=
{
    {IT_STRING | IT_CVAR,0, "Control Panels"  , &cv_localplayers  , 0},
    {IT_STRING | IT_CVAR,0, "2 Player Split"  , &cv_splitvertical , 0},
    {IT_STRING | IT_CVAR,0, "3-4 Player Split", &cv_split4        , 0},
    {IT_STRING | IT_CVAR,0, "Screen Order"    , &cv_panelorder    , 0},
};

menu_t  PlayerViewsDef =
{
    "M_OPTTTL",
    "Players and Views",
    PlayerViewsMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(PlayerViewsMenu)/sizeof(menuitem_t),
    60,40,
    0
};

//===========================================================================
//                   MENU OPTIONS (ENABLE/DISABLE) MENU  [Arcade]
//===========================================================================

// [Arcade] Split off the Arcade Options page, which had reached fifteen rows
// and room for one more.  These four are the operator's switches for how much
// menu a player is given; each takes a whole entry off (or puts it back on)
// a page the player can reach, applied in M_Configure under ! devmode.
//
// Operator settings, like the page they came from: Arcade Options is only
// reachable under -devmode, and this hangs off it.  Nothing indexes this
// array by position, so rows can be added anywhere.
menuitem_t MenuDisableMenu[]=
{
    {IT_STRING | IT_CVAR,0, "Cheats Menu"     , &cv_cheatsmenu     , 0},
    {IT_STRING | IT_CVAR,0, "Multiplayer Menu", &cv_multiplayermenu, 0},
    {IT_STRING | IT_CVAR,0, "Quit Menu"       , &cv_quitmenu       , 0},
    {IT_STRING | IT_CVAR,0, "Game Options"    , &cv_gameoptionsmenu, 0},
    // [Arcade] 135px against STCFN, so 60..195 -- clear of an "On"/"Off"
    // value right-justified at 260.
    {IT_STRING | IT_CVAR,0, "Enable No Monsters", &cv_nomonstersmenu , 0},
};

menu_t  MenuDisableDef =
{
    "M_OPTTTL",
    "Menu Options",
    MenuDisableMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(MenuDisableMenu)/sizeof(menuitem_t),
    60,40,
    0
};

//===========================================================================
//                          TIMEOUTS MENU  [Arcade]
//===========================================================================

// [Arcade] Every "how long before the cabinet gives up on a player" setting,
// split off Arcade Options with the menu switches above.
//
// The idle-to-title timeout was console/config only, so the one setting that
// decides how long a paying player may stand still before the cabinet takes
// the game away from them could not be tuned on the machine.  Idle Timeout
// and Idle Warning are named lists (g_game.c) rather than ranges, so the page
// cannot produce a value that cuts a game short.
menuitem_t TimeoutsMenu[]=
{
    {IT_STRING | IT_CVAR,0, "Initials Timeout", &cv_initialstimeout, 0},
    {IT_STRING | IT_CVAR,0, "Idle Timeout"    , &cv_idletimeout    , 0},
    {IT_STRING | IT_CVAR,0, "Idle Warning"    , &cv_idlewarntime   , 0},
    // [Arcade] Moved from Players & Views, where it was "Join Time".  Not
    // "Multiplayer Join Timeout": measured against STCFN that label is 174
    // wide and ends at 234, two pixels short of an "Off" value starting at
    // 236.  This one is 136 and leaves 40.
    {IT_STRING | IT_CVAR,0, "Join Screen Timeout", &cv_jointime      , 0},
    // [Arcade] "Tally Hold" rather than "Multiplayer Tally Hold": the longer
    // label measures 213 against STCFN and would run past the value column,
    // which on this page starts at 236 (see menus.md).  This one is 92.
    {IT_STRING | IT_CVAR,0, "Tally Hold"      , &cv_mp_tally_hold  , 0},
};

menu_t  TimeoutsDef =
{
    "M_OPTTTL",
    "Timeouts",
    TimeoutsMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(TimeoutsMenu)/sizeof(menuitem_t),
    60,40,
    0
};

//===========================================================================
//                        MESSAGES + BANNERS MENU  [Arcade]
//===========================================================================

// [Arcade] What the HUD writes over the view.  The Messages switches gate
// the gameplay message lines (console.c), and the Winning Banner moved here
// from Arcade Options.  The longest label, "Singleplayer Messages", measures
// 157 against STCFN and ends at 217, clear of an "Off" value starting at 236.
// Values are right-aligned (M_DrawGenericMenu draws at BASEVIDWIDTH - x -
// width), so the right edge here is 260 and a wider value runs back toward its
// own label.  The widest is now the Winning Banner's "Rainbow", 53, starting at
// 207; that row's label is 101 and ends at 161, so the gap is 46.
// Nothing indexes this array by position.
menuitem_t MessagesBannersMenu[]=
{
    {IT_STRING | IT_CVAR,0, "Singleplayer Messages", &cv_msg_singleplayer, 0},
    {IT_STRING | IT_CVAR,0, "Multiplayer Messages" , &cv_msg_multiplayer , 0},
    {IT_STRING | IT_CVAR,0, "Winning Banner"       , &cv_winningbanner   , 0},
};

menu_t  MessagesBannersDef =
{
    "M_OPTTTL",
    "Messages + Banners",
    MessagesBannersMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(MessagesBannersMenu)/sizeof(menuitem_t),
    60,40,
    0
};

//===========================================================================
//                        HUD CONFIGURATION MENU  [Arcade]
//===========================================================================

// [Arcade] One On/Off row per status overlay element (st_stuff.c,
// ST_overlayDrawer), which were only reachable as the letters of the
// `overlay` string ("kahmfeistb") from the console.  The rows edit that
// string directly through ST_Overlay_Set rather than each owning a cvar, so
// there is still exactly one place the setting lives and the console,
// config.cfg and this page cannot disagree.
//
// The element letter for row i is hud_config_elem[i], so this array and
// HudConfigMenu must stay in step.  Everything else finds the row through
// itemOn; nothing indexes HudConfigMenu from outside.
//
// The overlay is only drawn at the largest view size (viewsize 11); smaller
// sizes show the classic status bar and none of these rows affect it.
static const char hud_config_elem[] = "kahmfeistb";

static void M_HudConfig_Toggle( int choice );
static void M_Draw_HudConfig( void );

menuitem_t HudConfigMenu[]=
{
    {IT_STRING | IT_ARROWS,0, "Keys"          , M_HudConfig_Toggle, 0},
    {IT_STRING | IT_ARROWS,0, "Ammo"          , M_HudConfig_Toggle, 0},
    {IT_STRING | IT_ARROWS,0, "Health"        , M_HudConfig_Toggle, 0},
    {IT_STRING | IT_ARROWS,0, "Armor"         , M_HudConfig_Toggle, 0},
    {IT_STRING | IT_ARROWS,0, "Frags"         , M_HudConfig_Toggle, 0},
    {IT_STRING | IT_ARROWS,0, "Kills"         , M_HudConfig_Toggle, 0},
    {IT_STRING | IT_ARROWS,0, "Items"         , M_HudConfig_Toggle, 0},
    {IT_STRING | IT_ARROWS,0, "Secrets"       , M_HudConfig_Toggle, 0},
    {IT_STRING | IT_ARROWS,0, "Level Clock"   , M_HudConfig_Toggle, 0},
    {IT_STRING | IT_ARROWS,0, "Ammo Breakdown", M_HudConfig_Toggle, 0},
};

menu_t  HudConfigDef =
{
    "M_OPTTTL",
    "HUD Configuration",
    HudConfigMenu,
    M_Draw_HudConfig,
    NULL,
    sizeof(HudConfigMenu)/sizeof(menuitem_t),
    60,40,
    0
};

// Either arrow, or Enter, flips the row: two values, so stepping either way
// is a toggle, the same as an On/Off cvar row.
static void M_HudConfig_Toggle( int choice )
{
    char c;

    if( itemOn >= sizeof(hud_config_elem) - 1 )  return;
    c = hud_config_elem[itemOn];
    ST_Overlay_Set( c, ! ST_Overlay_Has( c ) );
}

// The generic rows, then each row's value where M_DrawGenericMenu puts a
// cvar's: right aligned on BASEVIDWIDTH - x, in white.  Reads only.
static void M_Draw_HudConfig( void )
{
    int i;

    M_DrawGenericMenu();
    for( i = 0; i < HudConfigDef.numitems && i < (int)sizeof(hud_config_elem) - 1; i++ )
    {
        const char * v = ST_Overlay_Has( hud_config_elem[i] ) ? "On" : "Off";
        V_DrawString( BASEVIDWIDTH - HudConfigDef.x - V_StringWidth( v ),
                      HudConfigDef.y + i * STRINGHEIGHT, V_WHITEMAP, v );
    }
}

//===========================================================================
//                        ARCADE OPTIONS MENU  [Arcade]
//===========================================================================

menuitem_t MenuOptionsMenu[]=
{
    {IT_STRING | IT_CVAR,0, "Menu Sounds"     , &cv_menusound     , 0},
    {IT_STRING | IT_CVAR,0, "Screens Link"    , &cv_screenslink   , 0},
    // [Arcade] Operator settings; this whole menu is hidden from players, so
    // they are only reachable under -devmode.  Appended rather than inserted
    // -- the lockdown addresses menu items by hardcoded index.
    {IT_SUBMENU| IT_WHITESTRING,0, "Players & Views >>", &PlayerViewsDef, 0},
    {IT_STRING | IT_CVAR,0, "Boot Game"       , &cv_defaultgame   , 0},
    // [Arcade] The menu switches and the timeouts have their own pages, to
    // leave this one room.  Nothing indexes MenuOptionsMenu by position
    // (`grep -n "MenuOptionsMenu\[" m_menu.c` is empty) and numitems is a
    // sizeof, so rows can go where they read best.
    {IT_SUBMENU| IT_WHITESTRING,0, "Disable/Enable Menu Options >>", &MenuDisableDef, 0},
    {IT_SUBMENU| IT_WHITESTRING,0, "Timeouts >>"     , &TimeoutsDef     , 0},
    {IT_STRING | IT_CVAR,0, "Attract Volume"  , &cv_attractvolume , 0},
    {IT_STRING | IT_CVAR,0, "Chase Cam Demo"  , &cv_chasecamdemo  , 0},
    // [Arcade] Gameplay messages and the deathmatch WINNING banner.
    {IT_SUBMENU| IT_WHITESTRING,0, "Messages + Banners >>", &MessagesBannersDef, 0},
    // [Arcade] One On/Off switch per status overlay element.
    {IT_SUBMENU| IT_WHITESTRING,0, "HUD Configuration >>", &HudConfigDef, 0},
    {IT_SUBMENU| IT_WHITESTRING,0, "Audit >>"    , &AuditDef         , 0},
    // [Arcade] Networked cabinets: the settings and every other cabinet's
    // status.  Appended, and nothing indexes this array by position.
    {IT_SUBMENU| IT_WHITESTRING,0, "Cabinet Link >>", &CabinetLinkDef  , 0},
    // [Arcade] Settings for how linked cabinets behave together.  A page of
    // its own because the Cabinet Link page is full (its status block starts
    // at y 98).  Shown on a master only, since only the master's settings
    // count: M_Draw_ArcadeOptions hides it elsewhere.  Must stay the last row
    // -- a hidden row still takes its place, and last it leaves no gap.
    {IT_SUBMENU| IT_WHITESTRING,0, "Cabinet Link Options >>", &LinkOptionsDef, 0},
};

menu_t  MenuOptionsDef =
{
    "M_OPTTTL",
    "Arcade Options",   // [Arcade] was a copy-pasted "Effects"
    MenuOptionsMenu,
    M_Draw_ArcadeOptions,
    NULL,
    sizeof(MenuOptionsMenu)/sizeof(menuitem_t),
    60,40,
    0
};

//===========================================================================
//                        Effects OPTIONS MENU
//===========================================================================

menu_t  DerpDef;   // [Arcade] DERP effects, below

menuitem_t EffectsOption1Menu[]=
{
    {IT_SUBMENU | IT_WHITESTRING, 0, "Light Options >>"  , &LightingDef  , 'l'},
    {IT_STRING | IT_CVAR,0, "Translucency"    , &cv_translucency  , 0},
    {IT_STRING | IT_CVAR,0, "Spectre Fuzz"    , &cv_fuzzymode     , 0},  // [Arcade] renamed; operator-only, this page is hidden by the lockdown
    {IT_STRING | IT_CVAR,0, "Rocket Trails"   , &cv_rocket_trails , 0},  // [Arcade]
    {IT_STRING | IT_CVAR,0, "Splats"          , &cv_splats        , 0},
    {IT_STRING | IT_CVAR,0, "Max splats"      , &cv_maxsplats     , 0},
    {IT_STRING | IT_CVAR,0, "BloodTime"       , &cv_bloodtime     , 0},
    {IT_STRING | IT_CVAR,0, "Sprites limit"   , &cv_spritelim     , 0},
    {IT_STRING | IT_CVAR,0, "Pickup Flash"    , &cv_pickupflash   , 0},
    {IT_STRING | IT_CVAR,0, "Sky"             , &cv_sky_gen       , 0},
    {IT_STRING | IT_CVAR,0, "Water Effect"    , &cv_water_effect  , 0},
    {IT_STRING | IT_CVAR,0, "Fog Effect"      , &cv_fog_effect    , 0},
    // [Arcade] 12 ordinary rows now, from EffectsOption1Def.y=40 at
    // STRINGHEIGHT (10) each, so 40..150 -- Rocket Trails above added one.
    // "Next" is placed by IT_YOFFSET at 40+130=170, clear of them with one
    // row of slack; nothing warns when two rows land on the same y or when
    // the bottom of a page runs past the 200-line screen.
    // See docs/arcade/menus.md.
    {IT_SUBMENU | IT_WHITESTRING | IT_YOFFSET, 0,"Next"  , &EffectsOption2Def,130},
};

menuitem_t EffectsOption2Menu[]=
{
    {IT_STRING | IT_CVAR,0, "Invul skymap"    , &cv_invul_skymap  , 0},
    {IT_STRING | IT_CVAR,0, "Boom Colormap"   , &cv_boom_colormap , 0},
    {IT_STRING | IT_CVAR,0, "Sound oof 2s"    , &cv_oof_2s , 0},
    {IT_STRING | IT_CVAR,0, "Width Clip"      , &cv_corr_clip_width , 0},
    {IT_STRING | IT_CVAR,0, "Weapon Flash Fix", &cv_weapon_flash_fix, 0},  // [Arcade]
    {IT_STRING | IT_CVAR,0, "Super Gore"      , &cv_supergore     , 0},  // [Arcade] 5x wall splats
    // [Arcade] Effects borrowed from DERP, docs/arcade/derp-glow.md.  Here,
    // not under OpenGL 3D Card Options, since Busy Computer Panels works in
    // both renderers and that page cannot be opened in software mode.
    {IT_SUBMENU | IT_WHITESTRING, 0, "DERP >>"         , &DerpDef          , 0},
};

// [Arcade] DERP effects.  Drawing only: none of them touches the game, so
// they are safe in demos, netgames and ranked play.  The OpenGL rows are
// greyed out in software mode by M_Draw_DerpMenu, and absent from a build
// without the hardware renderer.  No IT_YOFFSET, so rows can drop out.
menuitem_t DerpMenu[]=
{
#ifdef HWRENDER
    {IT_STRING | IT_CVAR,0, "Glowing Lights"  , &cv_grglow_lights    , 0},
    {IT_STRING | IT_CVAR,0, "Glowing Liquids" , &cv_grglow_liquids   , 0},
    {IT_STRING | IT_CVAR,0, "Glowing Eyes"    , &cv_grglow_eyes      , 0},
    {IT_STRING | IT_CVAR,0, "Lamp Light"      , &cv_grglow_lamplight , 0},
    {IT_STRING | IT_CVAR,0, "Liquid Light Ripples", &cv_grglow_ripples, 0},
#endif
    {IT_STRING | IT_CVAR,0, "Busy Computer Panels", &cv_readouts     , 0},
};

static void M_Draw_DerpMenu( void );

menu_t  DerpDef =
{
    "M_OPTTTL",
    "Effects",
    DerpMenu,
    M_Draw_DerpMenu,
    NULL,
    sizeof(DerpMenu)/sizeof(menuitem_t),
    60,40,
    0
};

// The OpenGL-only rows greyed out in software mode, as Keep aspect is in
// OpenGL (M_Draw_VideoOptions): set from the drawmode every frame, so it
// follows a drawmode change.  Then a credit, and in software why the grey.
static void M_Draw_DerpMenu( void )
{
    const int num = sizeof(DerpMenu)/sizeof(menuitem_t);
    int i, y;

    for( i = 0; i < num; i++ )
    {
        if( DerpMenu[i].itemaction == &cv_readouts )
            continue;   // both renderers
        DerpMenu[i].status = ( rendermode == render_soft )? (IT_STRING | IT_DISABLED)
                                                          : (IT_STRING | IT_CVAR);
    }
    M_DrawGenericMenu();
    y = DerpDef.y + num * STRINGHEIGHT + 10;
    V_DrawString( DerpDef.x, y, V_WHITEMAP, "From DERP, the DOOM Engine" );
    V_DrawString( DerpDef.x, y + 10, V_WHITEMAP, "Remaster Project" );
#ifdef HWRENDER
    if( rendermode == render_soft )
        V_DrawString( DerpDef.x, y + 25, 0, "Grey rows need OpenGL" );  // 0 is red
#endif
}


menu_t  EffectsOption1Def =
{
    "M_OPTTTL",
    "Effects",
    EffectsOption1Menu,
    M_DrawGenericMenu,
    NULL,
    sizeof(EffectsOption1Menu)/sizeof(menuitem_t),
    60,40,
    0
};

menu_t  EffectsOption2Def =
{
    "M_OPTTTL",
    "Effects",
    EffectsOption2Menu,
    M_DrawGenericMenu,
    NULL,
    sizeof(EffectsOption2Menu)/sizeof(menuitem_t),
    60,40,
    0
};

//===========================================================================
//                        Video OPTIONS MENU
//===========================================================================

void M_Draw_Performance( void );    // [Arcade] below
void M_Draw_VideoOptions( void );   // [Arcade] below

menuitem_t VideoOptionsMenu[]=
{
    {IT_STRING | IT_WHITESTRING | IT_SUBMENU,0, "Drawing Options >>"   , &DrawmodeDef, 0},
    {IT_STRING | IT_WHITESTRING | IT_SUBMENU,0, "Video Modes >>"   , &VideoModeDef       , 0},
#ifndef __DJGPP__
    {IT_STRING | IT_CVAR,0,    "Fullscreen"       , &cv_fullscreen    , 0},
#endif
    // [Arcade] The gamma triple and Gamma Function moved to their own page.
    // They were four of this page's rows and the only part of it addressed by
    // hardcoded index (MenuGammaFunc_dependencies greys them as a group), so
    // moving them both shortens the page and removes its one positional
    // dependency on the DJGPP conditional above.
    {IT_STRING | IT_WHITESTRING | IT_SUBMENU,0, "Gamma Options >>", &GammaOptionsDef, 0},
    {IT_STRING | IT_CVAR,0,    "Wait Retrace"     , &cv_vidwait       , 0},
    {IT_STRING | IT_CVAR
     | IT_CV_SLIDER     ,0,    "Screen Size"      , &cv_viewsize      , 0},
#ifdef FIT_RATIO
    {IT_STRING | IT_CVAR,0,    "View fit"         , &cv_viewfit       , 0},
#endif
    // [Arcade] Next to View fit because the two are constantly confused, and
    // they are two different steps.  View fit decides how much of the world
    // goes into the frame the engine draws; this decides how that finished
    // frame is placed on the panel.  View fit never leaves any part of the
    // frame unpainted, so no setting of it can letterbox.
    {IT_STRING | IT_CVAR,0,    "Keep aspect"      , &cv_keepaspect    , 0},
    {IT_STRING | IT_CVAR,0,    "Scale Status Bar" , &cv_scalestatusbar, 0},
    {IT_STRING | IT_CVAR,0,    "Dark Back"        , &cv_darkback      , 0},
    {IT_STRING | IT_CVAR,0,    "Console font"     , &cv_con_fontsize  , 0},
    {IT_STRING | IT_CVAR,0,    "Message font"     , &cv_msg_fontsize  , 0},
    // [Arcade] Everything that trades picture for speed lives on its own
    // page now.  Framerate Cap and Show Ticrate moved there from here, so
    // this page is a row shorter than it was -- it had been full.
    {IT_STRING | IT_WHITESTRING | IT_SUBMENU,0, "Performance Options >>", &PerformanceDef, 0},
#ifdef HWRENDER
    //17/10/99: added by Hurdler
    {IT_CALL | IT_WHITESTRING | IT_YOFFSET, 0, "OpenGL 3D Card Options >>", M_OpenGLOption    ,0},
#endif
};

menu_t  VideoOptionsDef =
{
    "M_OPTTTL",
    "Video Options",
    VideoOptionsMenu,
    M_Draw_VideoOptions,
    NULL,
    sizeof(VideoOptionsMenu)/sizeof(menuitem_t),
    // [Arcade] Starts at 24, not the usual 40.  This page once held 17 rows
    // at STRINGHEIGHT: from y=40 the last row began at exactly y=200 and was
    // off the bottom of the 200-line screen entirely, so the OpenGL link was
    // invisible with no way to tell it was there.  The title patch (M_OPTTTL,
    // 15 tall, drawn at y=2) ends at y=17, so 24 clears it by 7.
    //
    // It is 14 rows now.  Four gamma rows left for Gamma Options and one link
    // arrived in their place, and Keep aspect was added: 16 - 4 + 1 + 1.  From
    // y=24 the last row starts at 24 + (13 * 10) = 154 and ends at 161, so
    // there is room for three more before the page overflows again.
    // Measure before adding one -- nothing warns when a row falls off.
    60,24,
    0
};


// [Arcade] Keep aspect only does anything in the software renderer.  The
// OpenGL drawmode goes fullscreen with a real display mode switch, so the
// black bars there come from the monitor's own scaler and the engine is not
// placing the picture at all.  Shown greyed rather than hidden, the same
// choice and the same reason as Render Threads on the Performance page: a
// row that vanishes is impossible to find, and a row that is greyed says
// why it is unavailable.
//
// The row is found by its cvar rather than by index.  This page is 14 rows
// with two of them conditionally compiled, and a hardcoded index here would
// put back exactly the positional dependency that moving the gamma rows off
// the page removed.
//
// In the drawer so it follows a drawmode change with nothing having to
// notify it; it only ever assigns a freshly computed value, which is what
// makes it safe to run every frame.
void M_Draw_VideoOptions( void )
{
    int  i;
    const int  num = sizeof(VideoOptionsMenu)/sizeof(menuitem_t);

    for( i = 0; i < num; i++ )
    {
        if( VideoOptionsMenu[i].itemaction == &cv_keepaspect )
        {
            VideoOptionsMenu[i].status =
                (rendermode == render_soft)? (IT_STRING | IT_CVAR)
                                           : (IT_STRING | IT_DISABLED);
            break;
        }
    }
    M_DrawGenericMenu();
}


//===========================================================================
//                     [Arcade] GAMMA OPTIONS MENU
//===========================================================================
//
// Gamma Function, Gamma, Black level and Brightness, moved off Video Options
// as a group.  They belong together -- the gamma function chooses the curve
// and the other three are its parameters, which is why they are greyed and
// ungreyed together by MenuGammaFunc_dependencies -- and taking four rows off
// Video Options is what made room there for Keep aspect.
//
// Reached from Video Options, which the lockdown already hides from players
// (OptionsMenu[11]), so this page needs no lockdown of its own.  F11 opens it
// directly; that key has always been "the gamma key" and used to land on
// Video Options because that is where these rows lived.

enum
{
    GO_gammafunc = 0,
    GO_gamma,        // MenuGammaFunc_dependencies greys GO_gamma .. GO_gamma+2
    GO_black,
    GO_bright,
#ifdef HWRENDER
    GO_darkness,     // [Arcade] OpenGL only; greyed by M_Draw_GammaOptions
#endif
} gammaoptions_e;

// if these are moved then fix MenuGammaFunc_dependencies
menuitem_t GammaOptionsMenu[]=
{
    {IT_STRING | IT_CVAR,0,    "Gamma Function"   , &cv_gammafunc     , 0},
    {IT_STRING | IT_CVAR
     | IT_CV_SLIDER     ,0,    "Gamma"            , &cv_usegamma      , 0},
    {IT_STRING | IT_CVAR
     | IT_CV_SLIDER     ,0,    "Black level"      , &cv_black         , 0},
    {IT_STRING | IT_CVAR
     | IT_CV_SLIDER     ,0,    "Brightness"       , &cv_bright        , 0},
#ifdef HWRENDER
    // [Arcade] Darkens dim sectors in OpenGL; the HUD and menus are untouched.
    {IT_STRING | IT_CVAR
     | IT_CV_SLIDER     ,0,    "Darkness"         , &cv_grdarkness    , 0},
#endif
};

// [Arcade] Darkness bends the OpenGL renderer's sector light curve and the
// software renderer has no such curve, so the row is greyed outside OpenGL --
// shown rather than hidden, so it is clear why it does nothing.  Set in the
// drawer so it follows a drawmode change without being told; drawers run every
// frame, so this only ever assigns a freshly computed value.
static void M_Draw_GammaOptions( void )
{
#ifdef HWRENDER
    GammaOptionsMenu[GO_darkness].status =
        (rendermode != render_soft)? (IT_STRING | IT_CVAR | IT_CV_SLIDER)
                                   : (IT_STRING | IT_DISABLED);
#endif
    M_DrawGenericMenu();
}

menu_t  GammaOptionsDef =
{
    "M_OPTTTL",
    "Gamma Options",
    GammaOptionsMenu,
    M_Draw_GammaOptions,
    NULL,
    sizeof(GammaOptionsMenu)/sizeof(menuitem_t),
    60,48,              // x,y
    0                   // lastOn
};


//===========================================================================
//                     [Arcade] PERFORMANCE OPTIONS MENU
//===========================================================================
//
// The settings that trade picture for speed, gathered off Video Options --
// which was full: 17 rows of STRINGHEIGHT from y=24 ended at y=191 and an
// 18th would have run off the 200-line screen.  Moving two rows here and
// adding one link leaves it shorter than it was.
//
// Reached only from Video Options, which the lockdown already hides from
// players (OptionsMenu[11]), so this page needs no lockdown of its own.

enum
{
    PERF_framerate = 0,
    PERF_threads,
    PERF_draw8bpp,
    PERF_rowpad,      // [Arcade] Row Padding
    PERF_ticrate,
} performance_e;

menuitem_t PerformanceMenu[]=
{
    {IT_STRING | IT_CVAR,0,    "Framerate Cap"    , &cv_framerate_cap , 0},
    {IT_STRING | IT_CVAR,0,    "Render Threads"   , &cv_render_threads, 0},
    {IT_STRING | IT_CVAR,0,    "8bpp Draw"        , &cv_draw8bpp      , 0},
    {IT_STRING | IT_CVAR,0,    "Row Padding"      , &cv_row_padding   , 0},
    {IT_STRING | IT_CVAR,0,    "Show Ticrate"     , &cv_ticrate       , 0},
};

// [Arcade] Render Threads only does anything in the software renderer -- the
// hardware one issues its GL calls from inside the BSP walk, and a GL context
// belongs to one thread.  Shown greyed rather than hidden in the other
// drawmodes, so it is still discoverable and it is obvious *why* it is not
// available, instead of the row simply not being there.
//
// In the page's drawer, so it follows a drawmode change with nothing having
// to notify it, and it only ever assigns a freshly computed value -- drawers
// run every frame, so they have to be idempotent.
void M_Draw_Performance( void )
{
    PerformanceMenu[PERF_threads].status =
        (rendermode == render_soft)? (IT_STRING | IT_CVAR)
                                   : (IT_STRING | IT_DISABLED);
    // [Arcade] Row Padding sizes the software draw buffer; OpenGL has none.
    PerformanceMenu[PERF_rowpad].status =
        (rendermode == render_soft)? (IT_STRING | IT_CVAR)
                                   : (IT_STRING | IT_DISABLED);
    M_DrawGenericMenu();
}

menu_t  PerformanceDef =
{
    "M_OPTTTL",
    "Performance Options",
    PerformanceMenu,
    M_Draw_Performance,
    NULL,
    sizeof(PerformanceMenu)/sizeof(menuitem_t),
    60,48,              // x,y
    0                   // lastOn
};


// Called by CV_gammafunc_OnChange.
// [Arcade] These three rows live on GammaOptionsMenu now, not on
// VideoOptionsMenu.  The indices are GO_gamma .. GO_gamma+2 and they no
// longer depend on the __DJGPP__ conditional that used to shift the whole
// Video Options page by one.
void MenuGammaFunc_dependencies( byte gamma_en,
                                 byte black_en, byte bright_en )
{
   // Update menu highlights
   // Gamma
   GammaOptionsMenu[GO_gamma].status =
     ( gamma_en ) ? (IT_STRING | IT_CVAR | IT_CV_SLIDER )
       : (IT_WHITESTRING | IT_SPACE);
   // Black Level
   GammaOptionsMenu[GO_gamma+1].status =
     ( black_en ) ? (IT_STRING | IT_CVAR | IT_CV_SLIDER )
       : (IT_WHITESTRING | IT_SPACE);
   // Brightness
   GammaOptionsMenu[GO_gamma+2].status =
     ( bright_en ) ? (IT_STRING | IT_CVAR | IT_CV_SLIDER )
       : (IT_WHITESTRING | IT_SPACE);
}

//===========================================================================
//                        Mouse OPTIONS MENU
//===========================================================================

menuitem_t MouseOptionsMenu[]=
{
    {IT_STRING | IT_CVAR,0,"Use Mouse",        &cv_usemouse[0]  ,0},
    {IT_STRING | IT_CVAR,0,"Always MouseLook", &cv_alwaysfreelook[0]  ,0},
    {IT_STRING | IT_CVAR,0,"Mouse Move",    &cv_mouse_move[0]   ,0},
    {IT_STRING | IT_CVAR,0,"Invert Mouse",  &cv_mouse_invert    ,0},
    {IT_STRING | IT_CVAR
     | IT_CV_SLIDER     ,0,"Mouse x Speed", &cv_mouse_sens_x    ,0},
    {IT_STRING | IT_CVAR
     | IT_CV_SLIDER     ,0,"Mouse y Speed", &cv_mouse_sens_y    ,0},
    {IT_STRING | IT_CVAR,0,"Mouse Doubleclick" ,&cv_mouse_double  ,0},
#ifdef SMIF_SDL
    {IT_STRING | IT_CVAR,0,"Mouse motion",  &cv_mouse_motion    ,0},
#endif
    {IT_STRING | IT_CVAR,0,"Grab input", &cv_grabinput ,0},
#if 0
//[WDJ] disabled in 143beta_macosx
//[segabor]
# ifdef MACOS_DI
// specific to macos directory
    ,{IT_CALL | IT_WHITESTRING | IT_YOFFSET, 0,"Configure Input Sprocket >>"  ,macConfigureInput     ,60}
# endif
#endif
};

menu_t  MouseOptionsDef =
{
    "M_OPTTTL",
    "Mouse Options",
    MouseOptionsMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(MouseOptionsMenu)/sizeof(menuitem_t),
    60,40,
    0
};

#ifdef JOYSTICK_SUPPORT
//===========================================================================
//                        Joystick OPTIONS MENU
//===========================================================================

menuitem_t JoystickOptionsMenu[]=
{
#ifdef JOY_BUTTONS_DOUBLE
    {IT_STRING | IT_CVAR, 0,"Joystick Doubleclick" ,&cv_joy_double ,0},
#endif
#if 1
    {IT_STRING | IT_CVAR, 0,"Joystick Deadzone" ,&cv_joy_deadzone ,0},
#else
    {IT_STRING | IT_CVAR | IT_CV_SLIDER, 0,"Deadzone" ,&cv_joy_deadzone ,0},
#endif
};

menu_t  JoystickOptionsDef =
{
    "M_OPTTTL",
    "Joystick Options",
    JoystickOptionsMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(JoystickOptionsMenu)/sizeof(menuitem_t),
    60,40,
    0
};
#endif

//===========================================================================
//                        Game OPTIONS MENU
//===========================================================================

menuitem_t GameOptionsMenu[]=
{
    {IT_STRING | IT_CVAR,0,"Item Respawn"        ,&cv_itemrespawn        ,0},
    {IT_STRING | IT_CVAR,0,"Item Respawn time"   ,&cv_itemrespawntime    ,0},
    {IT_STRING | IT_CVAR,0,"Monster Respawn"     ,&cv_respawnmonsters_menu,0},
    {IT_STRING | IT_CVAR,0,"Monster Respawn time",&cv_respawnmonsterstime,0},
    {IT_STRING | IT_CVAR,0,"Monster Behavior"	 ,&cv_monbehavior        ,0},
    {IT_STRING | IT_CVAR,0,"Fast Monsters"       ,&cv_fastmonsters_menu  ,0},
    {IT_STRING | IT_CVAR,0,"Predicting Monsters" ,&cv_predictingmonsters ,0},	//added by AC for predmonsters
    {IT_STRING | IT_CVAR,0,"Solid corpse"        ,&cv_solidcorpse        ,0},
    {IT_STRING | IT_CVAR,0,"Monster Height"      ,&cv_tall_monsters      ,0},  // [Arcade]
#ifdef ENABLE_TIRED_RUN
    {IT_STRING | IT_CVAR,0,"Tired Run"           ,&cv_tired_run          ,0},
    {IT_STRING | IT_CVAR,0,"Drown"               ,&cv_drown              ,0},
#endif
#ifdef MAPADJUST_MENU
    {IT_CALL | IT_WHITESTRING | IT_YOFFSET, 0,"Adv Options >>"      ,M_AdvOption     ,110},
    {IT_CALL | IT_WHITESTRING | IT_YOFFSET, 0,"Map variation >>"    ,M_MapAdjust  ,120},
#else
    {IT_CALL | IT_WHITESTRING | IT_YOFFSET, 0,"Adv Options >>"      ,M_AdvOption     ,120},
#endif
    {IT_CALL | IT_WHITESTRING | IT_YOFFSET, 0,"Bot Options >>"      ,M_BotOption     ,130},
//    {IT_CALL | IT_WHITESTRING | IT_YOFFSET, 0,"Network Options >>"  ,M_NetOption     ,130}
    {IT_CALL | IT_WHITESTRING,0,"Network Options >>"  ,M_NetOption     ,0}
};

menu_t  GameOptionDef =
{
    "M_OPTTTL",
    "Game Options",
    GameOptionsMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(GameOptionsMenu)/sizeof(menuitem_t),
    60,40,
    0
};

static
void M_GameOption(int choice)
{
    if(!server)
    {
        M_SimpleMessage("You are not the server\nYou cannot change game options\n");
        return;
    }
    Push_Setup_Menu(&GameOptionDef);
}

//===========================================================================
//                        Adv OPTIONS MENU
//===========================================================================

menuitem_t AdvOption1Menu[]=
{
    {IT_STRING | IT_CVAR,0,"Gravity"             ,&cv_gravity            ,0},
    {IT_STRING | IT_CVAR,0,"Monster gravity"     ,&cv_monstergravity     ,0},  // [WDJ]
    {IT_STRING | IT_CVAR,0,"Monster friction"    ,&cv_monsterfriction    ,0},  // [WDJ]
    {IT_STRING | IT_CVAR,0,"Monster door stuck"  ,&cv_doorstuck          ,0},  // [WDJ]
    {IT_STRING | IT_CVAR,0,"Monster remember"    ,&cv_monster_remember   ,0},
    {IT_STRING | IT_CVAR,0,"Mon avoid hazard"    ,&cv_mbf_monster_avoid_hazard ,0},
    {IT_STRING | IT_CVAR,0,"Monster backing"     ,&cv_mbf_monster_backing ,0},
    {IT_STRING | IT_CVAR,0,"Monster pursuit"     ,&cv_mbf_pursuit        ,0},
    {IT_STRING | IT_CVAR,0,"Monster dropoff"     ,&cv_mbf_dropoff        ,0},
    {IT_STRING | IT_CVAR,0,"Monster staylift"    ,&cv_mbf_staylift       ,0},
    {IT_SUBMENU | IT_WHITESTRING | IT_YOFFSET, 0,"Next"  , &AdvOption2Def,130},
};

menuitem_t AdvOption2Menu[]=
{
    {IT_STRING | IT_CVAR,0,"Distance friend"     ,&cv_mbf_distfriend     ,0},
    {IT_STRING | IT_CVAR,0,"Help friend"         ,&cv_mbf_help_friend    ,0},
#ifdef DOGS   
    {IT_STRING | IT_CVAR,0,"Dogs"                ,&cv_mbf_dogs           ,0},
    {IT_STRING | IT_CVAR,0,"Dog jumping"         ,&cv_mbf_dog_jumping    ,0},
#endif
    {IT_STRING | IT_CVAR,0,"Monkeys"             ,&cv_mbf_monkeys        ,0},
    {IT_STRING | IT_CVAR,0,"Falloff"             ,&cv_mbf_falloff        ,0},
    {IT_STRING | IT_CVAR,0,"Voodoo mode"         ,&cv_voodoo_mode        ,0},  // [WDJ]
    {IT_STRING | IT_CVAR,0,"Insta-death"         ,&cv_instadeath         ,0},  // [WDJ]
    {IT_STRING | IT_CVAR,0,"Zero Tags"           ,&cv_zerotags           ,0},
#ifdef GENERATE_BLOCKMAP
    {IT_STRING | IT_CVAR,0,"Blockmap"            ,&cv_blockmap_gen       ,0},  // [MB,WDJ]
#endif
    {IT_CALL | IT_WHITESTRING | IT_YOFFSET, 0,"Games Options >>"    ,M_GameOption    ,130},
};

menu_t  AdvOption1Def =
{
    "M_OPTTTL",
    "Adv1 Options",
    AdvOption1Menu,
    M_DrawGenericMenu,
    NULL,
    sizeof(AdvOption1Menu)/sizeof(menuitem_t),
    60,40,
    0
};

menu_t  AdvOption2Def =
{
    "M_OPTTTL",
    "Adv2 Options",
    AdvOption2Menu,
    M_DrawGenericMenu,
    NULL,
    sizeof(AdvOption2Menu)/sizeof(menuitem_t),
    60,40,
    0
};

static
void M_AdvOption(int choice)
{
    if(!server)
    {
        M_SimpleMessage("You are not the server\nYou cannot change adv options\n");
        return;
    }
    Push_Setup_Menu(&AdvOption1Def);
}

#ifdef MAPADJUST_MENU
//===========================================================================
//                        Map Variation OPTIONS MENU
//===========================================================================

menuitem_t MapAdjustMenu[]=
{
# ifdef MAPTHING_ADJUST_MASTER
    {IT_STRING | IT_CVAR,0,"Variation master"    ,&cv_mapthing_adjust_master      ,0},
        // DO NOT USE. Only controlled the things below, so is not worth the added complexity.
# endif
#ifdef MAPTHING_ADJUST
    {IT_STRING | IT_CVAR,0,"Monster health"      ,&cv_monster_health     ,0},
    {IT_STRING | IT_CVAR,0,"Health pickup"       ,&cv_health_pickup      ,0},
    {IT_STRING | IT_CVAR,0,"Armor pickup"        ,&cv_armor_pickup       ,0},
    {IT_STRING | IT_CVAR,0,"Ammo pickup"         ,&cv_ammo_pickup        ,0},
#endif
#ifdef DOORDELAY_CONTROL
    {IT_STRING | IT_CVAR,0,"Door Delay"          ,&cv_doordelay          ,0},
#endif
#ifdef MONSTER_VARY
    {IT_STRING | IT_CVAR,0,"Monster Vary"        ,&cv_monster_vary       ,0},
    {IT_STRING | IT_CVAR,0,"Vary percent"        ,&cv_vary_percent       ,0},
    {IT_STRING | IT_CVAR,0,"Vary size"           ,&cv_vary_size          ,0},
#endif
#ifdef ENABLE_TELE_CONTROL
    {IT_STRING | IT_CVAR,0,"Teleport mons"       ,&cv_tele_control       ,0},
#endif
#ifdef ENABLE_SLOW_REACT
    {IT_STRING | IT_CVAR,0,"Slow react"          ,&cv_slow_react         ,0},
#endif
};

menu_t  MapVarDef =
{
    NULL,
    "Map Variation",
    MapAdjustMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(MapAdjustMenu)/sizeof(menuitem_t),
    60,40,
    0
};

# ifdef MAPTHING_ADJUST_MASTER
// Called by M_MapAdjust, CV_mapthing_adjust_master_OnChange
void M_mapthing_adjust_master_menu_setup( void )
{
    int i;
    for( i = 1; i < MapVarDef.numitems; i++ )
    {
        MapAdjustMenu[i].status = (cv_mapthing_adjust_master.EV)? (IT_STRING | IT_CVAR | IT_WHITESTRING) : (IT_STRING | IT_CVAR);
    }
}
# endif

static
void M_MapAdjust(int choice)
{
    if(!server)
    {
        M_SimpleMessage("You are not the server\nYou cannot change Map Adjust options\n");
        return;
    }
# ifdef MAPTHING_ADJUST_MASTER
    M_mapthing_adjust_master_menu_setup();
# endif
    Push_Setup_Menu(&MapVarDef);
}
#endif

//===========================================================================
//                        Bot OPTIONS MENU
//===========================================================================

menuitem_t BotOptionMenu[]=
{
    {IT_STRING | IT_CVAR,0,"Bot skill"           ,&cv_bot_skill          ,0},
    {IT_STRING | IT_CVAR,0,"Bot speed"           ,&cv_bot_speed          ,0},
    {IT_STRING | IT_CVAR,0,"Bot skin"            ,&cv_bot_skin           ,0},
    {IT_STRING | IT_CVAR,0,"Bot respawn"         ,&cv_bot_respawn_time   ,0},
    {IT_STRING | IT_CVAR,0,"Bot seed"            ,&cv_bot_randseed       ,0},
    {IT_STRING | IT_CVAR,0,"Bot gen"             ,&cv_bot_gen            ,0},
    {IT_STRING | IT_CVAR,0,"Bot grab"            ,&cv_bot_grab           ,0},
    {IT_STRING | IT_CVAR,0,"Bots"                ,&cv_bots               ,0},
};

menu_t  BotDef =
{
    NULL,
    "Bot Options",
    BotOptionMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(BotOptionMenu)/sizeof(menuitem_t),
    60,40,
    0
};

static
void M_BotOption(int choice)
{
    if(!server)
    {
        M_SimpleMessage("You are not the server\nYou cannot change Bot options\n");
        return;
    }
    Push_Setup_Menu(&BotDef);
}

//===========================================================================
//                        Network OPTIONS MENU
//===========================================================================

menuitem_t NetOptionsMenu[]=
{
    {IT_STRING | IT_CVAR,0,"Allow Jump"      ,&cv_allowjump       ,0},
    //SoM: 3/28/2000
    {IT_STRING | IT_CVAR,0,"Allow Rocket Jump",&cv_allowrocketjump,0},
    {IT_STRING | IT_CVAR,0,"Allow autoaim"   ,&cv_allowautoaim    ,0},
    {IT_STRING | IT_CVAR,0,"Allow turbo"     ,&cv_allowturbo      ,0},
    {IT_STRING | IT_CVAR,0,"Allow exitlevel" ,&cv_allowexitlevel  ,0},
    {IT_STRING | IT_CVAR,0,"Allow join player",&cv_allownewplayer ,0},
    {IT_STRING | IT_CVAR,0,"Teamplay"        ,&cv_teamplay        ,0},
    {IT_STRING | IT_CVAR,0,"TeamDamage"      ,&cv_teamdamage      ,0},
    {IT_STRING | IT_CVAR,0,"Fraglimit"       ,&cv_fraglimit       ,0},
    {IT_STRING | IT_CVAR,0,"Timelimit"       ,&cv_dm_timelimit    ,0},
    {IT_STRING | IT_CVAR,0,"Deathmatch Type" ,&cv_deathmatch      ,0},
    {IT_STRING | IT_CVAR,0,"Frag's Weapon Falling", &cv_fragsweaponfalling, 0},
    {IT_STRING | IT_CVAR,0,"Maxplayers"      ,&cv_maxplayers      ,0},
    {IT_CALL | IT_WHITESTRING | IT_YOFFSET, 0,"Games Options >>" ,M_GameOption ,132},
};

// [Arcade] Addressed by position by the lockdown; keep in step with the array.
enum {
    netoption_allowjump = 0,
    netoption_allowrocketjump,
    netoption_allowautoaim,
    netoption_allowturbo,
    netoption_allowexit,
    netoption_allowjoin,
    netoption_teamplay,
    netoption_teamdamage,
    netoption_fraglimit,
    netoption_timelimit,
    netoption_dmtype,
    netoption_fragweapfall,
    netoption_maxplayers,
    netoption_gameoptions,
};

menu_t  NetOptionDef =
{
    "M_OPTTTL",
    "Net Options",
    NetOptionsMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(NetOptionsMenu)/sizeof(menuitem_t),
    // [Arcade] 48, not the 60 the other option pages use.  M_DrawGenericMenu
    // writes the label at x and right-justifies the value at
    // BASEVIDWIDTH - x, so the pair has to fit in 320 - 2x.  Measured against
    // the real STCFN lumps: "Deathmatch Type" is 117px and the widest value
    // deathmatch_cons_t can show is "Coop_weapons" at 96 -- 213px of the 200
    // that x=60 leaves, so the value ran 13px back over the label.  (Upstream
    // bug: cv_deathmatch is the only row here whose value is a long word.)
    //
    // Widening the page fixes it for every value rather than for the one that
    // happened to be selected.  At 48 the label ends at 165 and the widest
    // value starts at 176; the longest label on the page, "Frag's Weapon
    // Falling" at 152, ends at 200 against an On/Off value starting at 248.
    // The cursor is drawn at x + SKULLXOFF, so 16 -- still on screen.
    // Shortening the label or the value strings was rejected: the value
    // strings are what config.cfg stores for this cvar.
    48,40,
    0
};

static
void M_NetOption(int choice)
{
    if(!server)
    {
        M_SimpleMessage("You are not the server\nYou cannot change network options\n");
        return;
    }
    Push_Setup_Menu(&NetOptionDef);
}

//===========================================================================
//                    Connect OPTIONS MENU
//===========================================================================


menuitem_t ConnectOptionMenu[]=
{
    {IT_STRING | IT_CVAR,0,"Download files", &cv_download_files , 0},
    {IT_STRING | IT_CVAR,0,"Download savegame", &cv_download_savegame , 0},
    {IT_STRING | IT_CVAR,0,"Netgame repair", &cv_netrepair , 0},
    {IT_STRING | IT_CVAR | IT_CV_STRING,0,"Server 1", &cv_server1 , 0},
    {IT_STRING | IT_CVAR | IT_CV_STRING,0,"Server 2", &cv_server2 , 0},
    {IT_STRING | IT_CVAR | IT_CV_STRING,0,"Server 3", &cv_server3 , 0},
};

menu_t  ConnectOptionDef =
{
    NULL,
    "Connect Options",
    ConnectOptionMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(ConnectOptionMenu)/sizeof(menuitem_t),
    28,40,
    0
};

void M_ConnectOption(int choice)
{
    Push_Setup_Menu(&ConnectOptionDef);
}


//===========================================================================
//                        Server OPTIONS MENU
//===========================================================================
menuitem_t ServerOptionsMenu[]=
{
    {IT_STRING | IT_CVAR,0, "Internet server",     &cv_internetserver   ,  0},
    {IT_STRING | IT_CVAR
        | IT_CV_STRING  ,0, "Master server",       &cv_masterserver     ,  0},
    {IT_STRING | IT_CVAR
        | IT_CV_STRING  ,0, "Server name",         &cv_servername       ,  0},
    {IT_STRING | IT_CVAR,0, "Serve files",    &cv_SV_download_files , 0},
    {IT_STRING | IT_CVAR,0, "Serve savegame", &cv_SV_download_savegame , 0},
    {IT_STRING | IT_CVAR,0, "Serve repair",   &cv_SV_netrepair , 0},
};

menu_t  ServerOptionsDef =
{
    NULL,
    "Server Settings",
    ServerOptionsMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(ServerOptionsMenu)/sizeof(menuitem_t),
    28,40,
    0
};

//===========================================================================
//                    MultiPlayer OPTIONS MENU
//===========================================================================


menuitem_t MPOptionMenu[]=
{
    {IT_SUBMENU | IT_WHITESTRING,0,"Connect Options >>",&ConnectOptionDef ,0},
    {IT_CALL    | IT_WHITESTRING,0,"Network Options >>",M_NetOption       ,0},
    {IT_SUBMENU | IT_WHITESTRING,0,"Server Options >>",&ServerOptionsDef  ,0},
    {IT_CALL    | IT_WHITESTRING,0,"Game Options >>"  ,M_GameOption       ,0},
};

menu_t  MPOptionDef =
{
    "M_OPTTTL",
    "MultiPlayer Options",
    MPOptionMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(MPOptionMenu)/sizeof(menuitem_t),
    60,40,
    0
};


//===========================================================================
//                          HIGH SCORES  [Arcade]
//===========================================================================
// The score pages the attract cycle shows, on demand: left and right flip
// through them, fire steps forward, Escape backs out.  It took Read This's
// row on the main menu, and Read This is gone entirely -- the help and
// order-form screens were never any use on a cabinet.
//
// One IT_ARROWS item and a drawer of its own, rather than an IT_KEYHANDLER
// page: a key handler item is exempted from M_Cabinet_Menu_Key (so text entry
// sees raw letters), which would leave the panel sticks and buttons unable to
// flip a page.  IT_ARROWS gets the translated keys: left calls the routine
// with 0, right and fire with 1, and Escape backs out as on any page.
//
// The pages and their cursor live in hs_stuff.c (HS_Draw_Browse), so the
// attract cycle and this page draw the same thing by the same code.

static void M_HighScores_Flip( int choice );
static void M_Draw_HighScores( void );

menuitem_t HighScoresMenu[] =
{
    {IT_ARROWS | IT_EXTERNAL, 0, "", M_HighScores_Flip, 0}
};

menu_t  HighScoresDef =
{
    NULL,
    NULL,
    HighScoresMenu,
    M_Draw_HighScores,
    NULL,
    sizeof(HighScoresMenu)/sizeof(menuitem_t),
    0, 0,
    0
};

// From the main menu.  An IT_CALL rather than an IT_SUBMENU so the page can
// open on its first page every time -- the drawer cannot do that, drawers
// run every frame -- while backing out keeps the main menu's place.
static void M_HighScores_Open( int choice )
{
    HS_Browse_Reset();
    Push_Setup_Menu( &HighScoresDef );
}

static void M_HighScores_Flip( int choice )
{
    HS_Browse_Step( choice ? +1 : -1 );
}

static void M_Draw_HighScores( void )
{
    HS_Draw_Browse();
}
//===========================================================================
//                        SOUND VOLUME MENU
//===========================================================================

void M_SfxVol(int choice);
void M_MusicVol(int choice);
void M_CDAudioVol (int choice);

// [WDJ] unique names, mostly unused
enum
{
    SVM_sfx_vol = 0,
} SVM_sound_e;

// DoomLegacy graphics from legacy.wad: M_CDVOL
menuitem_t SoundMenu[]=
{
    {IT_CVARMAX   | IT_PATCH ,"M_SFXVOL","Sound Volume",&cv_soundvolume  ,'s'},
    {IT_BIGSLIDER | IT_SPACE ,NULL      ,NULL          ,&cv_soundvolume      },
    {IT_CVARMAX   | IT_PATCH ,"M_MUSVOL","Music Volume",&cv_musicvolume  ,'m'},
    {IT_BIGSLIDER | IT_SPACE ,NULL      ,NULL          ,&cv_musicvolume      },
#ifdef CDMUS
#ifdef SMIF_SDL
    // [WDJ] SDL cannot control CDROM volume.
    {IT_SPACE, NULL, NULL, NULL },
    {IT_STRING | IT_CVAR, 0, "CD Volume on", &cd_volume },  // on off
#else   
    {IT_CVARMAX   | IT_PATCH ,"M_CDVOL" ,"CD Volume"   ,&cd_volume       ,'c'}, // in legacy.wad
    {IT_BIGSLIDER | IT_SPACE ,NULL      ,NULL          ,&cd_volume           },
#endif
#endif
#if !defined(CDMUS) || !defined(SMIF_SDL)
    {IT_SPACE, NULL, NULL, NULL },
#endif
#ifdef MUSIC_SOURCE_CONTROL
    {IT_STRING | IT_CVAR | IT_CV_DELAY,  0, "Music src",   &cv_music_source, 0},
#endif
#ifdef SOUND_DEVICE_OPTION
    {IT_STRING | IT_CVAR | IT_CV_DELAY,  0, "Sound Pref",   &cv_snd_opt, 0},
#endif
#ifdef MUSSERV
    {IT_STRING | IT_CVAR | IT_CV_DELAY,  0, "Music Pref",  &cv_musserver_opt, 0},
#endif
    {IT_STRING | IT_CVAR,  0, "Random sound pitch",   &cv_rndsoundpitch, 0},
    // [Arcade] Appended last: nothing indexes this menu by position.
    {IT_STRING | IT_CVAR,  0, "PC speaker",   &cv_pcspeaker, 0},
#ifdef OPL_MUSIC
    // [Arcade] Appended too; see cv_opl_music.
    {IT_STRING | IT_CVAR,  0, "OPL music",   &cv_opl_music, 0},
#endif
};

menu_t  SoundDef =
{
    "M_SVOL",
    "Sound Volume",
    SoundMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(SoundMenu)/sizeof(menuitem_t),
#if defined(SOUND_DEVICE_OPTION) || defined(MUSSERV) || defined(MUSIC_SOURCE_CONTROL)
    64,32,
#else
    80,50,
#endif
    0
};


//===========================================================================
//                          CONTROLS MENU
//===========================================================================
menuitem_t MControlMenu[]=
{
    // [Arcade] Guided panel setup first: it is the fast path when standing
    // up a new cabinet, and the pages below are for everything it skips.
    // Appended-in-spirit at the top is safe here -- nothing indexes this
    // menu by position (the lockdown hides its whole Options entry instead).
    {IT_CALL | IT_WHITESTRING, 0,"Guided setup P1", M_Guided_Controls_P1, 0},
    {IT_CALL | IT_WHITESTRING, 0,"Guided setup P2", M_Guided_Controls_P2, 0},
    // [Arcade] Shown only when the cabinet has that many panels; M_Configure.
    {IT_CALL | IT_WHITESTRING, 0,"Guided setup P3", M_Guided_Controls_P3, 0},
    {IT_CALL | IT_WHITESTRING, 0,"Guided setup P4", M_Guided_Controls_P4, 0},
    {IT_SUBMENU | IT_WHITESTRING, 0,"Recommended layout", &RecLayoutDef, 0},
    {IT_STRING | IT_CVAR, 0,"Control per key" ,&cv_controlperkey   ,0},
    {IT_SUBMENU | IT_WHITESTRING, 0,"Mouse Options >>" ,&MouseOptionsDef   , 'm'},
    {IT_SUBMENU | IT_WHITESTRING, 0,"Second Mouse config >>", &SecondMouseCfgdef, 0},
    {IT_CALL | IT_WHITESTRING, 0,"Player1 Controls >>", M_Setup_P1_Controls, '1'},
    {IT_CALL | IT_WHITESTRING, 0,"Player2 Controls >>", M_Setup_P2_Controls, '2'},
    // [Arcade] The full per-action binding page for the extra panels.  The
    // guided setup above only teaches the ten controls a standard six button
    // panel needs; a panel with more buttons binds the rest here.  Shown only
    // when the cabinet has that many panels; see M_Configure.
    {IT_CALL | IT_WHITESTRING, 0,"Player3 Controls >>", M_Setup_P3_Controls, '3'},
    {IT_CALL | IT_WHITESTRING, 0,"Player4 Controls >>", M_Setup_P4_Controls, '4'},
#ifdef JOYSTICK_SUPPORT   
    {IT_SUBMENU | IT_WHITESTRING, 0,"Joystick Options >>" ,&JoystickOptionsDef   , 'j'},
    // [Arcade] Appended deliberately: this menu is addressed by position (the
    // enum below, used by the lockdown), so a row added anywhere else shifts
    // indices.  Nothing indexes past mcontrol_p4_controls.
    {IT_SUBMENU | IT_WHITESTRING, 0,"Xbox Controllers >>" ,&XboxDef              , 'x'},
#endif
};

// [Arcade] This menu *is* addressed by position now (the lockdown hides the
// rows for panels the cabinet does not have), so the indices are named.  Keep
// in step with MControlMenu above.
enum {
    mcontrol_guided_p1 = 0,
    mcontrol_guided_p2,
    mcontrol_guided_p3,
    mcontrol_guided_p4,
    mcontrol_reclayout,
    mcontrol_controlperkey,
    mcontrol_mouseopt,
    mcontrol_mouse2cfg,
    mcontrol_p1_controls,
    mcontrol_p2_controls,
    mcontrol_p3_controls,
    mcontrol_p4_controls,
};

menu_t  MControlDef =
{
    "M_OPTTTL",
    "Controls",
    MControlMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(MControlMenu)/sizeof(menuitem_t),
    60,40,
    0
};


//===========================================================================
//  [Arcade] Xbox controller assignment
//===========================================================================
// One row per panel.  The row's job is *assignment*, not binding: press it,
// press a button on the pad you mean, and the whole Xbox layout is stamped
// onto that panel in one go (G_Apply_Xbox_Preset).
//
// Assignment rather than a second per-device config screen, because the rest
// of this file is organised per *panel* -- a device-oriented page would make
// the operator hold both "which pad is Joy2" and "which panel does it drive"
// in their head at once.  Here they never learn the joystick number at all;
// they press the pad in their hands.
//
// Nothing new is persisted.  The preset goes through cv_customcontrols (which
// is already CV_SAVE) plus ordinary gamecontrol_pl entries (already written by
// G_SaveKeySetting as setcontrol/setcontrol2/3/4 lines), and the assignment
// *shown* is derived back out of those bindings -- so the page cannot drift
// out of step with what the pad actually does.

#ifdef JOYSTICK_SUPPORT

static void M_Xbox_Assign(int choice);
static void M_Draw_Xbox(void);

// Rows are panels 1..4 in order, and an IT_CALL handler's choice argument *is*
// the item index (M_Responder dispatches routine(itemOn)), so the row index is
// the panel.  Keep them in order.
menuitem_t XboxMenu[]=
{
    {IT_CALL | IT_WHITESTRING, 0,"Panel 1 gamepad", M_Xbox_Assign, 0},
    {IT_CALL | IT_WHITESTRING, 0,"Panel 2 gamepad", M_Xbox_Assign, 1},
    {IT_CALL | IT_WHITESTRING, 0,"Panel 3 gamepad", M_Xbox_Assign, 2},
    {IT_CALL | IT_WHITESTRING, 0,"Panel 4 gamepad", M_Xbox_Assign, 3},
};

menu_t  XboxDef =
{
    "M_OPTTTL",
    "Xbox Controllers",
    XboxMenu,
    M_Draw_Xbox,
    NULL,
    sizeof(XboxMenu)/sizeof(menuitem_t),
    60,40,
    0
};

// The panel whose row raised the "press a button" prompt.
static int  xbox_panel = 0;

// Which joystick this panel is bound to, read back out of the bindings, or -1.
// Fire is the defining control of the preset; forward is checked as well so a
// panel wired by the guided setup instead still reports its pad.
static int  M_Xbox_Joy_Of_Panel( int panel )
{
    int joynum = G_Joy_Num_Of_Key( gamecontrol_pl[panel][gc_fire][0] );
    if( joynum < 0 )
        joynum = G_Joy_Num_Of_Key( gamecontrol_pl[panel][gc_forward][0] );
    return joynum;
}

static void  M_Draw_Xbox( void )
{
    int  panel;
    int  y;

    M_DrawGenericMenu();

    // Each row's value, right justified at BASEVIDWIDTH - x, exactly where
    // M_DrawGenericMenu puts a cvar's -- IT_WHITESTRING rows advance by
    // STRINGHEIGHT, so row n is at XboxDef.y + n*STRINGHEIGHT.
    for( panel = 0; panel < MAXSPLITSCREENPLAYERS; panel++ )
    {
        char  val[32];
        int   joynum;

        if( (XboxMenu[panel].status & IT_TYPE) == IT_SPACE )  continue;  // hidden

        joynum = M_Xbox_Joy_Of_Panel( panel );
        if( joynum < 0 )
            snprintf( val, sizeof(val), "none" );
        else if( I_Joystick_Connected( joynum ) )
            snprintf( val, sizeof(val), "Joy%d", joynum );
        else
            snprintf( val, sizeof(val), "Joy%d - off", joynum );
        val[sizeof(val)-1] = '\0';

        V_DrawString( BASEVIDWIDTH - XboxDef.x - V_StringWidth(val),
                      XboxDef.y + (panel * STRINGHEIGHT),
                      V_WHITEMAP, val );
    }

    // Measured against the real STCFN lumps, at x=60: the label
    // "Panel 1 gamepad" is 110px and ends at 170; the widest value
    // "Joy0 - off" is 70px and, right justified at BASEVIDWIDTH - x = 260,
    // starts at 190 -- 20px clear.  "Panel 1 controller" was the first
    // wording and did *not* fit: 133px ending at 193, three pixels into the
    // value.  Rows are IT_WHITESTRING so they step by STRINGHEIGHT, putting
    // the four at y 40..70 and the footer at 88.
    y = XboxDef.y + (MAXSPLITSCREENPLAYERS * STRINGHEIGHT) + 8;
    if( I_Joystick_Count() > 0 )
        V_DrawString( XboxDef.x, y, 0, "PRESS A ROW, THEN A PAD BUTTON" );
    else
        V_DrawString( XboxDef.x, y, 0, "NO CONTROLLERS CONNECTED" );

    // Second line, one row lower.  Measured: 178px from x=60, ending at 238 of
    // 320, and the block runs to y 105 of BASEVIDHEIGHT 200.
    V_DrawString( XboxDef.x, y + STRINGHEIGHT, 0, "BACKSPACE CLEARS A PANEL" );
}

static void  M_Xbox_Response( event_t * ev )
{
    int  ch, joynum;

    // Presses only, as in the guided setup: taking the key-up as well would
    // let one press answer two prompts.
    if( ev->type != ev_keydown )  return;

    // ev->data1 is the *raw* key.  M_Cabinet_Menu_Key rewrites M_Responder's
    // local copy, not the event, so a pad button that already drives the menu
    // still arrives here as its own joystick code -- which is the whole point,
    // since the operator is most likely pressing a button that is already
    // bound to something.
    ch = ev->data1;

    M_StopMessage(0);

    if( ch == KEY_ESCAPE || ch == KEY_PAUSE || ch == KEY_NULL )
        return;   // cancelled; bindings untouched

    joynum = G_Joy_Num_Of_Key( ch );
    if( joynum < 0 )
    {
        M_SimpleMessage( "That is not a controller button.\n\n"
                         "Nothing was changed." );
        return;
    }

    G_Apply_Xbox_Preset( xbox_panel, joynum );

    snprintf( msgtmp, MSGTMP_LEN,
              "Joy%d assigned to panel %d.\n\n"
              "Written to config.cfg when this\ndevmode session quits.",
              joynum, xbox_panel + 1 );
    msgtmp[MSGTMP_LEN-1] = '\0';
    M_SimpleMessage( msgtmp );
}

// [Arcade] Take the gamepad off one panel.  Reached with Backspace, which is
// what already clears a binding on an IT_CONTROL row -- see M_Responder.
// No confirmation and no message: the row's value is derived from the bindings,
// so it changes to "none" under the cursor the instant this runs, which says it
// better than a message box would.
static void  M_Xbox_Clear( int panel )
{
    if( panel < 0 || panel >= MAXSPLITSCREENPLAYERS )  return;
    if( (XboxMenu[panel].status & IT_TYPE) == IT_SPACE )  return;   // hidden row

    G_Clear_Xbox_Preset( panel );
}

static void  M_Xbox_Assign( int choice )
{
    if( choice < 0 || choice >= MAXSPLITSCREENPLAYERS )  return;
    xbox_panel = choice;

    snprintf( msgtmp, MSGTMP_LEN,
              "PANEL %d CONTROLLER\n\n"
              "Press any button on the\ncontroller for this panel.\n\n"
              "ESC to cancel",
              choice + 1 );
    msgtmp[MSGTMP_LEN-1] = '\0';

    M_StartMessage( msgtmp, M_Xbox_Response, MM_EVENTHANDLER );
}

#endif // JOYSTICK_SUPPORT


//===========================================================================
//  [Arcade] Recommended panel layout (informational)
//===========================================================================
// The layout the cabinet was actually play-tested with, on the usual
// six-button arrangement: 1 2 3 across the top row, 4 5 6 below.
//
// Everything is placed at an explicit x rather than drawn as monospace ASCII
// art, because hu_font is *proportional* (V_DrawString advances by each
// patch's own width) and space is only 4px, so columns built out of spaces
// do not line up.  Only characters in '!'..'_' exist -- no '|', and
// lowercase is folded to uppercase -- hence "V" for the down arrow.

// True while the page is being shown as the guided setup's opening screen,
// waiting for a button before the prompts start.  M_Responder consumes the
// next keypress; see the guided setup block below.
static boolean  guided_intro = false;

static void  M_Centre_At( int cx, int y, int option, const char * s )
{
    V_DrawString( cx - (V_StringWidth((char*)s) / 2), y, option, (char*)s );
}

#define RL_STICK_X    58        // stick column centre
#define RL_BTN_X      152       // centre of button 1 / 4
#define RL_BTN_STEP   46        // to buttons 2/5 and 3/6
#define RL_ROW1_Y     54        // top button row
#define RL_ROW2_Y     78        // bottom button row

static void M_Draw_RecLayout( void )
{
    static const char * btn_top[3] = { "(1)", "(2)", "(3)" };
    static const char * btn_bot[3] = { "(4)", "(5)", "(6)" };
    static const char * legend_l[3] =
      { "1  FIRE", "2  STRAFE LEFT", "3  STRAFE RIGHT" };
    static const char * legend_r[3] =
      { "4  USE / OPEN", "5  WEAPON DOWN", "6  WEAPON UP" };
    int  i, y;

    V_SetupDraw( 0 | V_SCALESTART | V_SCALEPATCH | V_CENTERHORZ );

    M_Centre_At( BASEVIDWIDTH/2, 16, V_WHITEMAP, "RECOMMENDED PANEL LAYOUT" );

    // Stick, drawn as a four-way.
    M_Centre_At( RL_STICK_X,      RL_ROW1_Y - 8, 0, "^" );
    M_Centre_At( RL_STICK_X - 22, RL_ROW1_Y + 8, 0, "<" );
    M_Centre_At( RL_STICK_X,      RL_ROW1_Y + 8, 0, "O" );
    M_Centre_At( RL_STICK_X + 22, RL_ROW1_Y + 8, 0, ">" );
    M_Centre_At( RL_STICK_X,      RL_ROW1_Y + 24, 0, "V" );
    M_Centre_At( RL_STICK_X,      RL_ROW2_Y + 20, V_WHITEMAP, "STICK" );

    // Buttons, two rows of three.
    for( i=0; i<3; i++ )
    {
        int bx = RL_BTN_X + (i * RL_BTN_STEP);
        M_Centre_At( bx, RL_ROW1_Y, V_WHITEMAP, btn_top[i] );
        M_Centre_At( bx, RL_ROW2_Y, V_WHITEMAP, btn_bot[i] );
    }

    y = 112;
    for( i=0; i<3; i++ )
    {
        V_DrawString( 24,  y, 0, (char*) legend_l[i] );
        V_DrawString( 168, y, 0, (char*) legend_r[i] );
        y += 12;
    }

    // [Arcade] Two lines where there was one, so the menu buttons the setup
    // now asks for are on the page it opens with.  Rows 148 and 160 sit 5
    // below the legend's last line (136, 7 tall) and 7 above the footer.
    M_Centre_At( BASEVIDWIDTH/2, 148, 0, "STICK MOVES AND TURNS" );
    M_Centre_At( BASEVIDWIDTH/2, 160, 0, "MENUS: 1 SELECTS  4 GOES BACK" );

    if( guided_intro )
    {
        M_Centre_At( BASEVIDWIDTH/2, 174, V_WHITEMAP, "PRESS ANY BUTTON TO BEGIN" );
        M_Centre_At( BASEVIDWIDTH/2, 186, 0, "ESC TO CANCEL" );
    }
    else
    {
        M_Centre_At( BASEVIDWIDTH/2, 174, 0, "STICK FIRST, THEN 1-6, THEN MENU" );   // [Arcade] 214
    }
}

menuitem_t RecLayoutMenu[] =
{
    // Invisible item: any select backs out to the controls menu, as the
    // Read This screens do.
    {IT_SUBMENU | IT_NOTHING, 0, "", &MControlDef, 0}
};


//===========================================================================
//                        OPERATOR AUDIT  [Arcade]
//===========================================================================
// Read only bookkeeping, the way an arcade board has an audit page.  The
// numbers and the whole layout belong to au_stuff.c; this is just the frame.
// Reached from Arcade Options, which the lockdown hides, so it is operator only
// without needing a guard of its own.

static void M_Draw_Audit( void )
{
    // Same draw setup as the layout page above, deliberately: V_DrawString
    // ignores V_CENTERHORZ in hardware mode where fills and patches apply it,
    // so a page mixing the two has to match a page already known to be right
    // on the cabinet rather than invent its own.
    V_SetupDraw( 0 | V_SCALESTART | V_SCALEPATCH | V_CENTERHORZ );

    M_Centre_At( BASEVIDWIDTH/2, 12, V_WHITEMAP, "OPERATOR AUDIT" );
    AU_Drawer();
    M_Centre_At( BASEVIDWIDTH/2, 180, 0, "CLEARAUDIT AT THE CONSOLE RESETS" );
}

menuitem_t AuditMenu[] =
{
    // Invisible item: any select backs out, as RecLayout does.
    {IT_SUBMENU | IT_NOTHING, 0, "", &MenuOptionsDef, 0}
};

menu_t  AuditDef =
{
    NULL,
    NULL,
    AuditMenu,
    M_Draw_Audit,
    NULL,
    sizeof(AuditMenu)/sizeof(menuitem_t),
    160, 190,
    0
};

//===========================================================================
//                        CABINET LINK  [Arcade]
//===========================================================================
// The link's settings, changed with the cabinet's own buttons, above the status
// of every other cabinet.  Three pages, all drawn and driven from here:
//   CabinetLinkDef   the settings rows, then the status (LK_Drawer)
//   LinkAllowDef     a master's allow list, and the cabinets it recently turned
//                    away, each one press from being allowed
//   LinkTextDef      an on-screen keyboard for a name, an address, a passcode
// Operator only, as the whole of Arcade Options is.  Every change goes through
// LK_Setting_Set / LK_Allow_* (d_link.c) -- the code link_set runs -- which
// saves link.cfg and restarts the link.
//
// Keys are taken raw, before M_Cabinet_Menu_Key, as the join screen takes them:
// the keyboard page has to tell a letter typed on a keyboard from a panel's
// button that happens to be that letter.  A key bound to a control is always
// the control.  See docs/arcade/cabinet-link.md, "The Cabinet Link page".

static uint16_t  M_Cabinet_Menu_Key( uint16_t key );

menu_t  LinkAllowDef, LinkTextDef;

typedef enum
{
    LKP_ROLE, LKP_NAME, LKP_PASSCODE,
    LKP_ADDRESS,      // a member: the master's address; a master: its allow list
    LKP_PORT, LKP_FORGET,
    LKP_NUM_ROWS
} lkp_row_e;

static int      lkp_row = LKP_ROLE;
static boolean  lkp_forget_armed;
static char     lkp_note[64];        // what the last change did, under the rows
static tic_t    lkp_note_time;

#define LKP_NOTE_TICS   (4*TICRATE)
#define LKP_LABEL_X     24
#define LKP_VALUE_X     118
#define LKP_ROW_Y0      28
#define LKP_ROW_DY      10

static void  M_Link_Note( const char * err, const char * ok )
{
    char  up[64];
    int   i;
    dl_strncpy( up, err ? err : ok, sizeof(up) );
    for( i = 0; up[i]; i++ )  up[i] = toupper( (unsigned char) up[i] );
    dl_strncpy( lkp_note, up, sizeof(lkp_note) );
    lkp_note_time = I_GetTime();
}

// Draw text cut to fit width, as LK_Drawer does.
static void  M_Link_Fit( int x, int y, int width, int option, const char * text )
{
    char  buf[80];
    int   n;
    dl_strncpy( buf, text, sizeof(buf) );
    n = strlen( buf );
    while( n > 0 && V_StringWidth( buf ) > width )
        buf[--n] = 0;
    V_DrawString( x, y, option, buf );
}

static void  M_Link_Cursor( int y )
{
    if( skullAnimCounter < 4 )
        V_DrawCharacter( LKP_LABEL_X - 12, y, '*' | 0x80 );   // white, as generic menus do
}

static boolean  M_Link_Row_Shown( int row )
{
    return row != LKP_ADDRESS || LK_Role() != LK_ROLE_OFF;
}

// ---- the settings page ----------------------------------------------------

static void  M_Draw_CabinetLink( void )
{
    char  val[128], buf[96];
    int   row, y, plen;
    lk_role_e  role = LK_Role();

    V_SetupDraw( 0 | V_SCALESTART | V_SCALEPATCH | V_CENTERHORZ );
    M_Centre_At( BASEVIDWIDTH/2, 12, V_WHITEMAP, "CABINET LINK" );

    if( ! LK_Built() )
    {
        LK_Drawer( 40, 170 );
        return;
    }

    for( row = 0, y = LKP_ROW_Y0; row < LKP_NUM_ROWS; row++ )
    {
        const char * label = "";
        if( ! M_Link_Row_Shown( row ) )  continue;
        val[0] = 0;
        switch( row )
        {
         case LKP_ROLE:
            label = "ROLE";
            LK_Setting_Get( LK_SET_ROLE, val, sizeof(val) );
            break;
         case LKP_NAME:
            label = "NAME";
            LK_Setting_Get( LK_SET_NAME, val, sizeof(val) );
            break;
         case LKP_PASSCODE:
            label = "PASSCODE";
            LK_Setting_Get( LK_SET_PASSCODE, buf, sizeof(buf) );
            plen = strlen( buf );
            if( ! plen )
                snprintf( val, sizeof(val), "NOT SET" );
            else
                snprintf( val, sizeof(val), "SET, %d CHARACTERS%s", plen, plen < 10 ? " - SHORT" : "" );
            memset( buf, 0, sizeof(buf) );
            break;
         case LKP_ADDRESS:
            if( role == LK_ROLE_MASTER )
            {
                int n = LK_Allow_Count();
                label = "ALLOWED";
                if( n == 1 )
                    snprintf( val, sizeof(val), "%s", LK_Allow_Get( 0 ) );
                else
                    snprintf( val, sizeof(val), n ? "%d CABINETS" : "NOBODY YET", n );
            }
            else
            {
                label = "MASTER";
                LK_Setting_Get( LK_SET_MASTER, val, sizeof(val) );
                if( ! val[0] )  snprintf( val, sizeof(val), "NOT SET" );
            }
            break;
         case LKP_PORT:
            label = "PORT";
            LK_Setting_Get( LK_SET_PORT, val, sizeof(val) );
            break;
         case LKP_FORGET:
            if( lkp_forget_armed )
            {
                // [Arcade] SELECT AGAIN TO FORGET is 159 wide, the same as
                // the unarmed label, and nothing sits to its right.
                static char armed[32];
                snprintf( armed, sizeof(armed), "%s AGAIN TO FORGET", M_Select_Word() );
                label = armed;
            }
            else
                label = "FORGET PAIRED CABINETS";
            break;
        }
        {
            int i;
            for( i = 0; val[i]; i++ )  val[i] = toupper( (unsigned char) val[i] );
        }
        V_DrawString( LKP_LABEL_X, y, 0, label );
        if( val[0] )
            M_Link_Fit( LKP_VALUE_X, y, 308 - LKP_VALUE_X, V_WHITEMAP, val );
        if( row == lkp_row )
            M_Link_Cursor( y );
        y += LKP_ROW_DY;
    }

    if( lkp_note[0] && I_GetTime() - lkp_note_time < LKP_NOTE_TICS )
        M_Link_Fit( LKP_LABEL_X, y + 2, 300 - LKP_LABEL_X, 0, lkp_note );

    LK_Drawer( 98, 170 );
    {
        // [Arcade] Named for Menu Select / Menu Back once a panel binds them.
        // "BACK BACK" would read as a stutter, so that case says EXITS.  With
        // both replaced it is 310 wide in the usual three-space gaps, five
        // pixels from either edge, so the gaps close to two past 300 (302).
        char foot[64];
        const char * back = G_Any_Panel_Bound( gc_menuback ) ? "BACK EXITS" : "USE BACK";
        snprintf( foot, sizeof(foot), "%s CHANGES   LEFT RIGHT ROLE   %s", M_Select_Word(), back );
        if( V_StringWidth( foot ) > 300 )
            snprintf( foot, sizeof(foot), "%s CHANGES  LEFT RIGHT ROLE  %s", M_Select_Word(), back );
        M_Centre_At( BASEVIDWIDTH/2, 186, V_WHITEMAP, foot );
    }
}

// ---- the on-screen keyboard ----------------------------------------------

typedef enum { LKT_NAME, LKT_PASSCODE, LKT_MASTER, LKT_PORT, LKT_ALLOW } lkt_kind_e;

#define LKT_COLS     13
#define LKT_CELL_W   22
#define LKT_X0       ((BASEVIDWIDTH - LKT_COLS*LKT_CELL_W) / 2)
#define LKT_Y0       78
#define LKT_ROW_DY   15
#define LKT_ACTIONS  5            // the bottom row: set, space, delete, cancel, done
#define LKT_TEXT_MAX 64

static const char * lkt_sets[3][3] =
{
    { "ABCDEFGHIJKLM", "NOPQRSTUVWXYZ", "0123456789.-_" },
    { "abcdefghijklm", "nopqrstuvwxyz", "0123456789.-_" },
    { "!#$%&*+=?@:/,", ";<>[]^'\"\\    ", "0123456789.-_" },
};
// The menu font has no lowercase, so "abc" and "ABC" would draw the same.
static const char * lkt_set_names[3] = { "UPPER", "LOWER", "SYMBOL" };
static const char * lkt_action_names[LKT_ACTIONS] = { "", "SPACE", "DELETE", "CANCEL", "DONE" };

static lkt_kind_e  lkt_kind;
static char        lkt_text[LKT_TEXT_MAX];
static int         lkt_max;
static int         lkt_set, lkt_col, lkt_line;   // lkt_line 0..2 characters, 3 actions

static int  M_Link_Text_Sets( void )
{
    switch( lkt_kind )
    {
     case LKT_PASSCODE:  return 3;
     case LKT_MASTER:
     case LKT_ALLOW:     return 2;   // host names are letters, digits, dots and dashes
     default:            return 1;
    }
}

// May c go into the text being edited?
static boolean  M_Link_Text_Allows( char c )
{
    switch( lkt_kind )
    {
     case LKT_PORT:      return c >= '0' && c <= '9';
     case LKT_NAME:      return isalnum( (unsigned char) c ) || c == ' ' || c == '-' || c == '_' || c == '.';
     case LKT_MASTER:
     case LKT_ALLOW:     return isalnum( (unsigned char) c ) || c == '.' || c == '-' || c == ':';
     case LKT_PASSCODE:  return c >= ' ' && c <= '~';
    }
    return false;
}

static void  M_Link_Text_Type( char c )
{
    int n = strlen( lkt_text );
    if( lkt_kind == LKT_NAME )  c = toupper( (unsigned char) c );
    if( ! M_Link_Text_Allows( c ) || n >= lkt_max )
    {
        S_StartSound( sfx_noway );
        return;
    }
    lkt_text[n] = c;
    lkt_text[n+1] = 0;
}

static void  M_Link_Text_Open( lkt_kind_e kind )
{
    lkt_kind = kind;
    lkt_set = lkt_col = lkt_line = 0;
    lkt_text[0] = 0;
    switch( kind )
    {
     case LKT_NAME:      lkt_max = LK_NAME_LEN - 1;  LK_Setting_Get( LK_SET_NAME, lkt_text, sizeof(lkt_text) );  break;
     case LKT_MASTER:    lkt_max = LKT_TEXT_MAX - 1; LK_Setting_Get( LK_SET_MASTER, lkt_text, sizeof(lkt_text) );  break;
     case LKT_PORT:      lkt_max = 5;                LK_Setting_Get( LK_SET_PORT, lkt_text, sizeof(lkt_text) );  break;
     // A passcode is typed afresh: it is never shown, not even to be edited.
     case LKT_PASSCODE:  lkt_max = LKT_TEXT_MAX - 1;  break;
     case LKT_ALLOW:     lkt_max = LKT_TEXT_MAX - 1;  break;
    }
    if( (int) strlen( lkt_text ) > lkt_max )  lkt_text[lkt_max] = 0;
    Push_Setup_Menu( &LinkTextDef );
}

static void  M_Link_Text_Done( void )
{
    const char * err = NULL;
    switch( lkt_kind )
    {
     case LKT_NAME:      err = LK_Setting_Set( LK_SET_NAME, lkt_text );  break;
     case LKT_PASSCODE:  err = LK_Setting_Set( LK_SET_PASSCODE, lkt_text );  break;
     case LKT_MASTER:    err = LK_Setting_Set( LK_SET_MASTER, lkt_text );  break;
     case LKT_PORT:      err = LK_Setting_Set( LK_SET_PORT, lkt_text );  break;
     case LKT_ALLOW:     err = LK_Allow_Add( lkt_text );  break;
    }
    memset( lkt_text, 0, sizeof(lkt_text) );
    Pop_Menu();
    M_Link_Note( err, "SAVED" );
    S_StartSound( err ? sfx_noway : menu_sfx_action );
}

// The cell under the cursor, as a character (0 for an action or a blank).
static char  M_Link_Text_Cell( void )
{
    if( lkt_line >= 3 )  return 0;
    return lkt_sets[lkt_set][lkt_line][lkt_col];
}

static void  M_Link_Text_Press( void )
{
    if( lkt_line < 3 )
    {
        char c = M_Link_Text_Cell();
        if( c && c != ' ' )
            M_Link_Text_Type( c );
        return;
    }
    switch( lkt_col )
    {
     case 0:   // next character set
        lkt_set = ( lkt_set + 1 ) % M_Link_Text_Sets();
        break;
     case 1:   M_Link_Text_Type( ' ' );  break;
     case 2:
        if( lkt_text[0] )  lkt_text[strlen( lkt_text ) - 1] = 0;
        break;
     case 3:
        memset( lkt_text, 0, sizeof(lkt_text) );
        Pop_Menu();
        break;
     case 4:   M_Link_Text_Done();  break;
    }
}

static void  M_Link_Text_Move( int dx, int dy )
{
    if( dy )
    {
        int from = lkt_line;
        lkt_line = ( lkt_line + dy + 4 ) % 4;
        // Between the character rows (13 wide) and the action row (5 wide),
        // keep roughly the same place across.
        if( from < 3 && lkt_line == 3 )
            lkt_col = lkt_col * LKT_ACTIONS / LKT_COLS;
        else if( from == 3 && lkt_line < 3 )
            lkt_col = ( lkt_col * LKT_COLS + LKT_COLS/2 ) / LKT_ACTIONS;
    }
    if( dx )
    {
        int width = ( lkt_line < 3 ) ? LKT_COLS : LKT_ACTIONS;
        lkt_col = ( lkt_col + dx + width ) % width;
    }
    if( lkt_line == 3 && lkt_col == 0 && M_Link_Text_Sets() == 1 )
        lkt_col = ( dx < 0 ) ? LKT_ACTIONS - 1 : 1;   // no other set to switch to
}

static void  M_Draw_LinkText( void )
{
    static const char * titles[] = { "CABINET NAME", "NEW PASSCODE", "MASTER'S ADDRESS", "PORT", "ALLOW AN ADDRESS" };
    int   line, col, x, y, w, i, n, start;
    char  one[2] = { 0, 0 };

    V_SetupDraw( 0 | V_SCALESTART | V_SCALEPATCH | V_CENTERHORZ );
    M_Centre_At( BASEVIDWIDTH/2, 12, V_WHITEMAP, "CABINET LINK" );
    M_Centre_At( BASEVIDWIDTH/2, 28, 0, titles[lkt_kind] );

    // The text so far, its tail if it is too long to fit.  The menu font has no
    // lowercase -- and its "white" and grey are too close to tell apart -- so
    // lowercase letters are drawn red.
    n = strlen( lkt_text );
    for( start = 0; start < n; start++ )
    {
        int width = 0;
        for( i = start; i < n; i++ )
        {
            one[0] = lkt_text[i];
            width += V_StringWidth( one );
        }
        if( width <= 280 )  break;
    }
    x = 20;  y = 48;
    for( i = start; i < n; i++ )
    {
        one[0] = lkt_text[i];
        if( islower( (unsigned char) lkt_text[i] ) )
            V_DrawString( x, y, 0, one );
        else
            V_DrawString( x, y, V_WHITEMAP, one );
        x += V_StringWidth( one );
    }
    if( skullAnimCounter < 4 && n < lkt_max )
        V_DrawCharacter( x, y, '_' | 0x80 );
    V_DrawFill( 20, y + 10, 280, 1, 4 );

    for( line = 0; line < 3; line++ )
    {
        y = LKT_Y0 + line * LKT_ROW_DY;
        for( col = 0; col < LKT_COLS; col++ )
        {
            char c = lkt_sets[lkt_set][line][col];
            boolean sel = ( line == lkt_line && col == lkt_col );
            if( c == ' ' )  continue;
            one[0] = toupper( (unsigned char) c );
            w = V_StringWidth( one );
            x = LKT_X0 + col * LKT_CELL_W + ( LKT_CELL_W - w ) / 2;
            if( sel )
                V_DrawString( x, y, 0, one );            // red: under the cursor
            else if( M_Link_Text_Allows( c ) )
                V_DrawString( x, y, V_WHITEMAP, one );
            // A one pixel line under it: an '_' glyph reached the row below and
            // read as a bar over that letter.
            if( sel && skullAnimCounter < 4 )
                V_DrawFill( x, y + 9, w, 1, 4 );
        }
    }

    y = LKT_Y0 + 3 * LKT_ROW_DY + 4;
    for( col = 0; col < LKT_ACTIONS; col++ )
    {
        const char * label = ( col == 0 ) ? lkt_set_names[ ( lkt_set + 1 ) % 3 ] : lkt_action_names[col];
        int cell = LKT_COLS * LKT_CELL_W / LKT_ACTIONS;
        boolean sel = ( lkt_line == 3 && lkt_col == col );
        if( col == 0 && M_Link_Text_Sets() == 1 )  continue;
        if( col == 0 && M_Link_Text_Sets() == 2 )  label = lkt_set_names[ lkt_set ? 0 : 1 ];
        w = V_StringWidth( label );
        x = LKT_X0 + col * cell + ( cell - w ) / 2;
        V_DrawString( x, y, sel ? 0 : V_WHITEMAP, label );
        if( sel && skullAnimCounter < 4 )
            V_DrawCharacter( x - 9, y, '*' | 0x80 );
    }

    if( lkt_set == 1 )
        M_Centre_At( BASEVIDWIDTH/2, LKT_Y0 - 14, 0, "LOWER CASE LETTERS" );
    {
        boolean lower = ( lkt_set == 1 );
        for( i = 0; lkt_text[i] && ! lower; i++ )
            lower = islower( (unsigned char) lkt_text[i] ) != 0;
        if( lower )
            M_Centre_At( BASEVIDWIDTH/2, 158, V_WHITEMAP, "RED LETTERS ARE LOWER CASE" );
    }
    {
        char foot[48];   // [Arcade] SELECT TYPES   BACK DELETES is 193 wide
        snprintf( foot, sizeof(foot), "%s TYPES   %s DELETES", M_Select_Word(), M_Back_Word() );
        M_Centre_At( BASEVIDWIDTH/2, 186, V_WHITEMAP, foot );
    }
}

// ---- the allow list (a master) -------------------------------------------

#define LKA_MAX_ROWS   (LK_MAX_ALLOW + 1 + LK_MAX_PEERS)
#define LKA_SHOWN      11

typedef struct { byte kind; int index; char address[48]; char name[LK_NAME_LEN]; } lka_row_t;
enum { LKA_ALLOWED, LKA_ADD, LKA_REFUSED };

static int      lka_row, lka_top;
static int      lka_armed = -1;     // an allowed row fire has armed for removal

// Allowed addresses, then "add", then every cabinet recently turned away for
// not being on the list.  Rebuilt on every use: the link fills in refusals as
// they happen.
static int  M_Link_Allow_Rows( lka_row_t * rows )
{
    lk_peer_info_t  peers[LK_MAX_PEERS];
    int  i, j, n = 0, np;

    for( i = 0; i < LK_Allow_Count(); i++, n++ )
    {
        rows[n].kind = LKA_ALLOWED;
        rows[n].index = i;
        dl_strncpy( rows[n].address, LK_Allow_Get( i ), sizeof(rows[n].address) );
        rows[n].name[0] = 0;
    }
    rows[n].kind = LKA_ADD;
    n++;
    np = LK_Peers( peers, LK_MAX_PEERS );
    for( i = 0; i < np; i++ )
    {
        if( peers[i].status != LK_PEER_REFUSED || ! strstr( peers[i].reason, "allow" ) )  continue;
        for( j = 0; j < LK_Allow_Count(); j++ )
            if( ! strcasecmp( LK_Allow_Get( j ), peers[i].address ) )  break;
        if( j < LK_Allow_Count() )  continue;
        rows[n].kind = LKA_REFUSED;
        rows[n].index = i;
        dl_strncpy( rows[n].address, peers[i].address, sizeof(rows[n].address) );
        dl_strncpy( rows[n].name, peers[i].name, sizeof(rows[n].name) );
        n++;
    }
    return n;
}

static void  M_Draw_LinkAllow( void )
{
    lka_row_t  rows[LKA_MAX_ROWS];
    char  buf[96];
    int   n = M_Link_Allow_Rows( rows ), i, y;

    V_SetupDraw( 0 | V_SCALESTART | V_SCALEPATCH | V_CENTERHORZ );
    M_Centre_At( BASEVIDWIDTH/2, 12, V_WHITEMAP, "CABINETS ALLOWED TO CONNECT" );

    if( lka_row >= n )  lka_row = n - 1;
    if( lka_row < lka_top )  lka_top = lka_row;
    if( lka_row >= lka_top + LKA_SHOWN )  lka_top = lka_row - LKA_SHOWN + 1;

    for( i = lka_top, y = 30; i < n && i < lka_top + LKA_SHOWN; i++, y += 12 )
    {
        switch( rows[i].kind )
        {
         case LKA_ALLOWED:
            V_DrawString( LKP_LABEL_X, y, 0, rows[i].address );
            if( lka_armed == rows[i].index )
            {
                // [Arcade] Was "FIRE AGAIN: REMOVE", 124 wide in this 110
                // slot, so M_Link_Fit cut it to "FIRE AGAIN: REM".  The short
                // form fits either word (FIRE 84, SELECT 103).
                char armed[24];
                snprintf( armed, sizeof(armed), "%s: REMOVE", M_Select_Word() );
                M_Link_Fit( 200, y, 110, V_WHITEMAP, armed );
            }
            else
                M_Link_Fit( 200, y, 110, V_WHITEMAP, "ALLOWED" );
            break;
         case LKA_ADD:
            V_DrawString( LKP_LABEL_X, y, 0, "ADD AN ADDRESS" );
            break;
         case LKA_REFUSED:
            snprintf( buf, sizeof(buf), "ALLOW %s", rows[i].address );
            V_DrawString( LKP_LABEL_X, y, 0, buf );
            M_Link_Fit( 200, y, 110, V_WHITEMAP, rows[i].name[0] ? rows[i].name : "TURNED AWAY" );
            break;
        }
        if( i == lka_row )
            M_Link_Cursor( y );
    }
    if( lkp_note[0] && I_GetTime() - lkp_note_time < LKP_NOTE_TICS )
        M_Link_Fit( LKP_LABEL_X, 162, 300 - LKP_LABEL_X, 0, lkp_note );
    M_Centre_At( BASEVIDWIDTH/2, 176, V_WHITEMAP, "A CABINET TURNED AWAY SHOWS UP HERE" );
    M_Centre_At( BASEVIDWIDTH/2, 186, V_WHITEMAP, "IT CONNECTS WITHIN A MINUTE OF ALLOWING" );
}

// ---- keys -------------------------------------------------------------------

static void  M_Link_Cycle_Role( int dir )
{
    static const char * roles[3] = { "off", "master", "member" };
    int r = ( (int) LK_Role() + dir + 3 ) % 3;
    M_Link_Note( LK_Setting_Set( LK_SET_ROLE, roles[r] ), "SAVED" );
    S_StartSound( menu_sfx_action );
}

static void  M_Link_Page_Fire( void )
{
    if( lkp_row != LKP_FORGET )
        lkp_forget_armed = false;
    switch( lkp_row )
    {
     case LKP_ROLE:      M_Link_Cycle_Role( 1 );  break;
     case LKP_NAME:      M_Link_Text_Open( LKT_NAME );  break;
     case LKP_PASSCODE:  M_Link_Text_Open( LKT_PASSCODE );  break;
     case LKP_PORT:      M_Link_Text_Open( LKT_PORT );  break;
     case LKP_ADDRESS:
        if( LK_Role() == LK_ROLE_MASTER )
        {
            lka_row = lka_top = 0;
            lka_armed = -1;
            Push_Setup_Menu( &LinkAllowDef );
        }
        else
            M_Link_Text_Open( LKT_MASTER );
        break;
     case LKP_FORGET:
        if( ! lkp_forget_armed )
            lkp_forget_armed = true;
        else
        {
            lkp_forget_armed = false;
            M_Link_Note( LK_Forget_Pins(), "FORGOT EVERY PAIRED CABINET" );
        }
        break;
    }
}

static void  M_Link_Allow_Fire( void )
{
    lka_row_t  rows[LKA_MAX_ROWS];
    int  n = M_Link_Allow_Rows( rows );
    if( lka_row < 0 || lka_row >= n )  return;
    switch( rows[lka_row].kind )
    {
     case LKA_ALLOWED:
        if( lka_armed != rows[lka_row].index )
            lka_armed = rows[lka_row].index;
        else
        {
            lka_armed = -1;
            M_Link_Note( LK_Allow_Remove( rows[lka_row].index ), "REMOVED" );
        }
        break;
     case LKA_ADD:
        lka_armed = -1;
        M_Link_Text_Open( LKT_ALLOW );
        break;
     case LKA_REFUSED:
        lka_armed = -1;
        M_Link_Note( LK_Allow_Add( rows[lka_row].address ), "ALLOWED: IT CAN CONNECT NOW" );
        break;
    }
}

// True when the key was for one of the Cabinet Link pages.
boolean  M_Link_Page_Key( const event_t * ev )
{
    uint16_t  raw = ev->data1, key;
    boolean   control;
    menu_t *  page = currentMenu;

    if( page != &CabinetLinkDef && page != &LinkAllowDef && page != &LinkTextDef )
        return false;
    if( ! LK_Built() )
        return false;   // the generic handling backs out

    key = M_Cabinet_Menu_Key( raw );
    control = ( key != raw );

    if( page == &LinkTextDef )
    {
        if( control )
        {
            switch( key )
            {
             case KEY_UPARROW:    M_Link_Text_Move( 0, -1 );  break;
             case KEY_DOWNARROW:  M_Link_Text_Move( 0, 1 );  break;
             case KEY_LEFTARROW:  M_Link_Text_Move( -1, 0 );  break;
             case KEY_RIGHTARROW: M_Link_Text_Move( 1, 0 );  break;
             case KEY_ENTER:      M_Link_Text_Press();  break;
             case KEY_ESCAPE:     // use deletes
                if( lkt_text[0] )  lkt_text[strlen( lkt_text ) - 1] = 0;
                break;
            }
            return true;
        }
        switch( raw )
        {
         case KEY_UPARROW:    M_Link_Text_Move( 0, -1 );  return true;
         case KEY_DOWNARROW:  M_Link_Text_Move( 0, 1 );  return true;
         case KEY_LEFTARROW:  M_Link_Text_Move( -1, 0 );  return true;
         case KEY_RIGHTARROW: M_Link_Text_Move( 1, 0 );  return true;
         case KEY_ENTER:      M_Link_Text_Done();  return true;
         case KEY_BACKSPACE:
            if( lkt_text[0] )  lkt_text[strlen( lkt_text ) - 1] = 0;
            return true;
         case KEY_ESCAPE:
            memset( lkt_text, 0, sizeof(lkt_text) );
            Pop_Menu();
            return true;
        }
        {
            // Typed on a keyboard.  SDL2 may hand over the character itself.
            int c = ( ev->data2 >= ' ' && ev->data2 <= '~' ) ? ev->data2 : ( raw >= ' ' && raw <= '~' ) ? raw : 0;
            if( c )
                M_Link_Text_Type( (char) c );
        }
        return true;
    }

    if( ! control )
    {
        // The keyboard's own arrows, enter and escape behave as the buttons do.
        if( raw == KEY_UPARROW || raw == KEY_DOWNARROW || raw == KEY_LEFTARROW
            || raw == KEY_RIGHTARROW || raw == KEY_ENTER || raw == KEY_ESCAPE )
            key = raw;
        else
            return true;   // nothing else means anything here
    }

    if( key == KEY_ESCAPE )
    {
        lkp_forget_armed = false;
        lka_armed = -1;
        Pop_Menu();
        S_StartSound( menu_sfx_esc );
        return true;
    }

    if( page == &CabinetLinkDef )
    {
        int step = 0;
        switch( key )
        {
         case KEY_UPARROW:    step = -1;  break;
         case KEY_DOWNARROW:  step = 1;  break;
         case KEY_LEFTARROW:
         case KEY_RIGHTARROW:
            if( lkp_row == LKP_ROLE )
                M_Link_Cycle_Role( key == KEY_LEFTARROW ? -1 : 1 );
            return true;
         case KEY_ENTER:
            M_Link_Page_Fire();
            return true;
        }
        if( step )
        {
            do
                lkp_row = ( lkp_row + step + LKP_NUM_ROWS ) % LKP_NUM_ROWS;
            while( ! M_Link_Row_Shown( lkp_row ) );
            lkp_forget_armed = false;
            S_StartSound( menu_sfx_updown );
        }
        return true;
    }

    // LinkAllowDef
    {
        lka_row_t  rows[LKA_MAX_ROWS];
        int  n = M_Link_Allow_Rows( rows );
        switch( key )
        {
         case KEY_UPARROW:    lka_row = ( lka_row + n - 1 ) % n;  lka_armed = -1;  S_StartSound( menu_sfx_updown );  break;
         case KEY_DOWNARROW:  lka_row = ( lka_row + 1 ) % n;  lka_armed = -1;  S_StartSound( menu_sfx_updown );  break;
         case KEY_ENTER:      M_Link_Allow_Fire();  break;
        }
        return true;
    }
}

// ---- Cabinet Link Options (a master) ----------------------------------------
//
// How linked cabinets behave together, as opposed to how this one connects
// (the page above).  A generic menu, so each new setting is a row.  Only the
// master's settings count, so the page is only offered on a master.

menuitem_t LinkOptionsMenu[] =
{
    {IT_STRING | IT_CVAR, 0, "Select Game Sync", &cv_link_gamesync, 0},
    {IT_STRING | IT_CVAR, 0, "Copy Missing Wads", &cv_link_copywads, 0},
    {IT_STRING | IT_CVAR, 0, "Music Cabinet"    , &cv_link_musiccab, 0},
};

// Draw text word-wrapped to width, measured with the menu font rather than
// counted in characters: its glyphs are proportional.  Returns the next y.
static int  M_Link_Wrap( int x, int y, int width, int option, const char * text )
{
    char  line[96];
    const char * p = text;
    while( *p )
    {
        int  n = 0, fit = 0;
        while( p[n] && n < (int) sizeof(line) - 1 )
        {
            memcpy( line, p, n + 1 );
            line[n+1] = 0;
            if( V_StringWidth( line ) > width )  break;
            n++;
            if( p[n] == ' ' || p[n] == 0 )  fit = n;
        }
        if( ! fit )  fit = n ? n : 1;   // one word wider than the line: cut it
        memcpy( line, p, fit );
        line[fit] = 0;
        V_DrawString( x, y, option, line );
        y += 10;
        p += fit;
        while( *p == ' ' )  p++;
    }
    return y;
}

static void  M_Draw_LinkOptions( void )
{
    int  y;
    M_DrawGenericMenu();
    y = LinkOptionsDef.y + 40;
    if( LK_Role() != LK_ROLE_MASTER )
        y = M_Link_Wrap( 24, y, 272, 0, "THIS CABINET IS NOT THE MASTER: ONLY THE MASTER'S SETTINGS COUNT." ) + 6;
    // [Arcade] The per-option explanations that used to be printed here live in
    // README.md instead.  Three settings needing three paragraphs of on-screen
    // text said more about the page than about the settings, and an operator
    // reading a manual can have better sentences than one squeezed into 272
    // units of menu font.  The "not the master" line above stays: that is not
    // an explanation of a setting, it is the reason none of them will do
    // anything.
    (void) y;
}

menu_t  LinkOptionsDef =
{
    "M_OPTTTL",
    "Cabinet Link Options",
    LinkOptionsMenu,
    M_Draw_LinkOptions,
    NULL,
    sizeof(LinkOptionsMenu)/sizeof(menuitem_t),
    60,40,
    0
};

// Arcade Options: Cabinet Link Options is its last row, shown on a master
// only.  Assigns only, from current state, so every frame is the same; the
// role can change underneath, on the Cabinet Link page, so it is re-checked
// each frame as M_Update_EndGame_Row does.
static void  M_Draw_ArcadeOptions( void )
{
    int  row = sizeof(MenuOptionsMenu)/sizeof(menuitem_t) - 1;
    uint16_t  st = ( LK_Built() && LK_Role() == LK_ROLE_MASTER ) ? (IT_SUBMENU | IT_WHITESTRING) : IT_HIDDEN;

    if( MenuOptionsMenu[row].status != st )
    {
        MenuOptionsMenu[row].status = st;
        if( st == IT_HIDDEN )
        {
            if( MenuOptionsDef.lastOn == row )  MenuOptionsDef.lastOn = row - 1;
            if( currentMenu == &MenuOptionsDef && itemOn == row )  itemOn = row - 1;
        }
    }
    M_DrawGenericMenu();
}

// tools/linktest.sh (-linktest -linkkeys): open the page as Arcade Options would.
void  M_Link_Page_Open( void )
{
    M_StartControlPanel();
    lkp_row = LKP_ROLE;
    Push_Setup_Menu( &CabinetLinkDef );
}

// tools/linktest.sh (-linktest -linkkeys arcade): Arcade Options, cursor on its first row.
void  M_Link_Arcade_Open( void )
{
    M_StartControlPanel();
    MenuOptionsDef.lastOn = 0;
    Push_Setup_Menu( &MenuOptionsDef );
}

menuitem_t CabinetLinkMenu[] =
{
    // One inert item: the pages are driven entirely from M_Link_Page_Key.
    {IT_SPACE | IT_NOTHING, 0, "", NULL, 0}
};

menu_t  CabinetLinkDef =
{
    NULL,
    NULL,
    CabinetLinkMenu,
    M_Draw_CabinetLink,
    NULL,
    sizeof(CabinetLinkMenu)/sizeof(menuitem_t),
    160, 190,
    0
};

menu_t  LinkAllowDef =
{
    NULL,
    NULL,
    CabinetLinkMenu,
    M_Draw_LinkAllow,
    NULL,
    sizeof(CabinetLinkMenu)/sizeof(menuitem_t),
    160, 190,
    0
};

menu_t  LinkTextDef =
{
    NULL,
    NULL,
    CabinetLinkMenu,
    M_Draw_LinkText,
    NULL,
    sizeof(CabinetLinkMenu)/sizeof(menuitem_t),
    160, 190,
    0
};

menu_t  RecLayoutDef =
{
    NULL,
    NULL,
    RecLayoutMenu,
    M_Draw_RecLayout,
    NULL,
    sizeof(RecLayoutMenu)/sizeof(menuitem_t),
    160, 190,
    0
};


void M_DrawControl(void);               // added 3-1-98
void M_ChangeControl(int choice);

//
// this is the same for all control pages
//
// IT_CONTROL: alphaKey is the control to be changed
menuitem_t ControlMenu[]=
{
    {IT_CONTROL, 0,"Fire"        ,M_ChangeControl,gc_fire       },
    {IT_CONTROL, 0,"Use/Open"    ,M_ChangeControl,gc_use        },
    {IT_CONTROL, 0,"Jump"        ,M_ChangeControl,gc_jump       },
    {IT_CONTROL, 0,"Forward"     ,M_ChangeControl,gc_forward    },
    {IT_CONTROL, 0,"Backpedal"   ,M_ChangeControl,gc_backward   },
    {IT_CONTROL, 0,"Turn Left"   ,M_ChangeControl,gc_turnleft   },
    {IT_CONTROL, 0,"Turn Right"  ,M_ChangeControl,gc_turnright  },
    {IT_CONTROL, 0,"Run"         ,M_ChangeControl,gc_speed      },
    {IT_CONTROL, 0,"Strafe On"   ,M_ChangeControl,gc_strafe     },
    {IT_CONTROL, 0,"Strafe Left" ,M_ChangeControl,gc_strafeleft },
    {IT_CONTROL, 0,"Strafe Right",M_ChangeControl,gc_straferight},
    {IT_CONTROL, 0,"Look Up"     ,M_ChangeControl,gc_lookup     },
    {IT_CONTROL, 0,"Look Down"   ,M_ChangeControl,gc_lookdown   },
    {IT_CONTROL, 0,"Center View" ,M_ChangeControl,gc_centerview },
    {IT_CONTROL, 0,"Mouselook"   ,M_ChangeControl,gc_mouseaiming},

    {IT_SUBMENU | IT_WHITESTRING | IT_YOFFSET, 0,"next" ,&ControlDef2,128}
};

menu_t  ControlDef =
{
    "M_CONTRO", // in legacy.wad
    "Setup Controls",
    ControlMenu,
    M_DrawControl,
    NULL,
    sizeof(ControlMenu)/sizeof(menuitem_t),
    50,40,
    0
};

// IT_CONTROL: alphaKey is the control to be changed
menuitem_t ControlMenu2[]=
{
  {IT_CONTROL, 0,"Fist/Chainsaw"  ,M_ChangeControl,gc_weapon1},
  {IT_CONTROL, 0,"Pistol"         ,M_ChangeControl,gc_weapon2},
  {IT_CONTROL, 0,"Shotgun/Double" ,M_ChangeControl,gc_weapon3},
  {IT_CONTROL, 0,"Chaingun"       ,M_ChangeControl,gc_weapon4},
  {IT_CONTROL, 0,"Rocket Launcher",M_ChangeControl,gc_weapon5},
  {IT_CONTROL, 0,"Plasma rifle"   ,M_ChangeControl,gc_weapon6},
  {IT_CONTROL, 0,"BFG"            ,M_ChangeControl,gc_weapon7},
  {IT_CONTROL, 0,"Chainsaw"       ,M_ChangeControl,gc_weapon8},
  {IT_CONTROL, 0,"Previous Weapon",M_ChangeControl,gc_prevweapon},
  {IT_CONTROL, 0,"Next Weapon"    ,M_ChangeControl,gc_nextweapon},
  {IT_CONTROL, 0,"Best Weapon"    ,M_ChangeControl,gc_bestweapon},
  {IT_CONTROL, 0,"Inventory Left" ,M_ChangeControl,gc_invprev},  
  {IT_CONTROL, 0,"Inventory Right",M_ChangeControl,gc_invnext},
  {IT_CONTROL, 0,"Inventory Use"  ,M_ChangeControl,gc_invuse },
  {IT_CONTROL, 0,"Fly down"       ,M_ChangeControl,gc_flydown},
                       
  {IT_SUBMENU | IT_WHITESTRING | IT_YOFFSET, 0,"next"    ,&ControlDef3,148}
};

menu_t  ControlDef2 =
{
    "M_CONTRO", // in legacy.wad
    "Setup Controls",
    ControlMenu2,
    M_DrawControl,
    NULL,
    sizeof(ControlMenu2)/sizeof(menuitem_t),
    50,40,
    0
};

// IT_CONTROL: alphaKey is the control to be changed
menuitem_t ControlMenu3[]=
{
  {IT_CONTROL, 0,"Talk key"       ,M_ChangeControl,gc_talkkey},
  {IT_CONTROL, 0,"Rankings/Scores",M_ChangeControl,gc_scores },
  {IT_CONTROL, 0,"Console"        ,M_ChangeControl,gc_console},
  {IT_CONTROL, 0,"Screenshot"     ,M_ChangeControl,gc_screenshot},
  // [Arcade] Above the joystick-only heading with the other utility keys, not
  // below it: this is a keyboard key by nature and by default.
  {IT_CONTROL, 0,"Devmode Restart",M_ChangeControl,gc_devmode},
  // [Arcade] Any input, so above the joystick-only heading too.  Bound, they
  // replace fire and use as select and back in menus, on this panel only;
  // unbound ("---") fire and use carry on doing it (M_Cabinet_Menu_Key).
  {IT_CONTROL, 0,"Menu Select"    ,M_ChangeControl,gc_menuselect},
  {IT_CONTROL, 0,"Menu Back"      ,M_ChangeControl,gc_menuback},
  {IT_WHITESTRING | IT_SPACE, 0, "Joystick and Mouse Only" ,0},
  {IT_CONTROL, 0,"Main menu"      ,M_ChangeControl,gc_menuesc},
  {IT_CONTROL, 0,"Pause"          ,M_ChangeControl,gc_pause},
  {IT_CONTROL, 0,"Automap"        ,M_ChangeControl,gc_automap},
                       
  {IT_SUBMENU | IT_WHITESTRING | IT_YOFFSET, 0,"next"    ,&ControlDef,128}
};

menu_t  ControlDef3 =
{
    "M_CONTRO", // in legacy.wad
    "Setup Controls",
    ControlMenu3,
    M_DrawControl,
    NULL,
    sizeof(ControlMenu3)/sizeof(menuitem_t),
    50,40,
    0
};


//
// Start the controls menu, setting it up for either the console player,
// or the secondary splitscreen player
//
static  byte  controls_player;
static  int   (*setupcontrols)[2];  // pointer to the gamecontrols of the player being edited

// called by player1 multiplayer setup menu
void M_Setup_P1_Controls(int choice)
{
    // set the gamecontrols to be edited
    // was called from main Controls (for console player, then)
    controls_player = 0;
    setupcontrols = gamecontrol;
    currentMenu->lastOn = itemOn;
    Push_Setup_Menu(&ControlDef);
}

// called by player2 multiplayer setup menu
void M_Setup_P2_Controls(int choice)
{
    // set the gamecontrols to be edited
    controls_player = 1;
    setupcontrols = gamecontrol2;
    currentMenu->lastOn = itemOn;
    Push_Setup_Menu(&ControlDef);
}

// [Arcade] Panels 3 and 4.  gamecontrol_pl is the indexed table the old
// gamecontrol / gamecontrol2 names are macros onto.
void M_Setup_P3_Controls(int choice)
{
    controls_player = 2;
    setupcontrols = gamecontrol_pl[2];
    currentMenu->lastOn = itemOn;
    Push_Setup_Menu(&ControlDef);
}

void M_Setup_P4_Controls(int choice)
{
    controls_player = 3;
    setupcontrols = gamecontrol_pl[3];
    currentMenu->lastOn = itemOn;
    Push_Setup_Menu(&ControlDef);
}


//
//  Draws the Customized Controls menu
//
void M_DrawControl(void)
{
    char     tmp[50];
    int      i;
    int      keys[2];
    menuitem_t * mip;

    // draw title, strings and submenu
    M_DrawGenericMenu();

    // [Arcade] Name the actual panel.  This was a two-way choice, so with
    // four panels the third and fourth both announced themselves as PLAYER2 --
    // which is exactly the confusion this screen must not create when an
    // operator is binding buttons.
    {
        char hdr[64];
        snprintf( hdr, sizeof(hdr),
                  "PLAYER%d: ENTER TO CHANGE, BACKSPACE TO CLEAR",
                  (int)controls_player + 1 );
        M_CentreText( ControlDef.y-12, hdr );
    }

    for(i=0;i<currentMenu->numitems;i++)
    {
        mip = & currentMenu->menuitems[i];
        if (mip->status != IT_CONTROL)
            continue;

        // alphaKey is the control to be changed
        keys[0] = setupcontrols[mip->alphaKey][0];
        keys[1] = setupcontrols[mip->alphaKey][1];

        tmp[0]='\0';
        if (keys[0] == KEY_NULL && keys[1] == KEY_NULL)
        {
            strcpy(tmp, "---");
        }
        else
        {
            if( keys[0] != KEY_NULL )
                strcat (tmp, G_KeynumToString (keys[0]));

            if( keys[0] != KEY_NULL && keys[1] != KEY_NULL )
                strcat(tmp," or ");

            if( keys[1] != KEY_NULL )
                strcat (tmp, G_KeynumToString (keys[1]));


        }
        V_DrawString(ControlDef.x+220-V_StringWidth(tmp), ControlDef.y + i*8,V_WHITEMAP, tmp);
    }

}

static int controltochange;

void M_ChangecontrolResponse(event_t* ev)
{
    int        control;
    int        found;
    int        ch=ev->data1;

    // The new key for a control function.
    // ESCAPE cancels assignment.
    // Not allowed to assign KEY_ESCAPE nor KEY_PAUSE to another control function.

    // [WDJ] Test has interference with joystick assign.
    // Input gamecontrol[gc_menuesc] is translated to KEY_ESCAPE.
    //   This prevents reprogram of joystick buttons using button already programmed for gc_menuesc, which is probably a good thing.
    // If cancel gamecontrol[gc_menuesc] assignment, menus may become inaccessible to joystick.
    // Joystick gamecontrol[gc_pause]: does not cancel this assign, does not interfere.
    //   Pause game does test of gamecontrol[gc_pause] directly, not translated.
    if (ch!=KEY_ESCAPE && ch!=KEY_PAUSE)
    {

        switch (ev->type)
        {
          // ignore mouse/joy movements, just get buttons
          case ev_mouse:
            ch = KEY_NULL;      // no key
            break;

          // keypad arrows are converted for the menu in cursor arrows
          // so use the event instead of ch
          case ev_keydown:
            ch = ev->data1;
            break;

          default:
            break;
        }

        control = controltochange;

        // check if we already entered this key
        found = -1;
        if (setupcontrols[control][0]==ch)
            found = 0;
        else
        if (setupcontrols[control][1]==ch)
            found = 1;
        if (found>=0)
        {
            // If controltochange has existing assignment of same button, then
            // replace mouse and joy clicks by double clicks.
#if 1
            if( ch>=KEY_MOUSE1 && ch<KEY_JOY0BUT0 )  // For all MOUSE input
            {
                // Spacing of KEY_MOUSEx to KEY_MOUSExDBL is uniform for all MOUSE.
                setupcontrols[control][found] = ch + (KEY_MOUSE1DBL - KEY_MOUSE1);
                goto done;
            }
#else
            // FIXME: first mouse only
            if (ch>=KEY_MOUSE1 && ch<=KEY_MOUSE1+MOUSEBUTTONS)
            {
                setupcontrols[control][found] = ch + (KEY_MOUSE1DBL - KEY_MOUSE1);
                goto done;
            }
#endif

#ifdef JOYSTICK_SUPPORT
#ifdef JOY_BUTTONS_DOUBLE
            else if( ch>=KEY_JOY0BUT0 && ch<=(KEY_JOYLAST) )  // all JOY input
            {
                // Change to joystick doubleclicks.
                // Spacing of JOYxBUTn to JOYxBUTnDBL is uniform for all JOY and all BUT.
                setupcontrols[control][found] = ch + (KEY_JOY0BUT0DBL - KEY_JOY0BUT0);
                goto done;
            }
#endif
#endif
        }

        // Direct replacement is default.
        {
            // [WDJ] FIXME: This is flaky logic.
            // check if change key1 or key2, or replace the two by the new
            found = 0;
            if (setupcontrols[control][0] == KEY_NULL)
                found++;
            if (setupcontrols[control][1] == KEY_NULL)
                found++;

            if( (controls_player == 0) && (control == gc_menuesc)
                && ((ch == KEY_NULL) || (ch == KEY_BACKSPACE)) )
            {
                // Protect gc_menuesc against being set to NULL.
                goto done;
            }

            if (found==2)
            {
                found = 0;
                setupcontrols[control][1] = KEY_NULL;  //replace key1 ,clear key2
            }
            G_CheckDoubleUsage(ch, control);
            setupcontrols[control][found] = ch;
        }
    }

done:
    M_StopMessage(0);
}

//===========================================================================
//  [Arcade] Guided control setup
//===========================================================================
// Walks an operator through the ten actions a cabinet panel actually needs,
// binding each to whatever button they press: a 4-way stick plus six
// buttons -- then the panel's two menu buttons, Menu Select and Menu Back.
// Everything else (run, jump, weapon slots, console, automap) is left to the
// ordinary Setup Controls pages, which are devmode-only anyway.
//
// Built on the same MM_EVENTHANDLER message plumbing M_ChangeControl uses,
// so key capture, the message box and event routing are all shared.  Mouse
// and joystick buttons arrive as ev_keydown with codes in the key space, so
// a panel wired through any of the three works without special handling.

// Prompts name the *physical* control, not what it does in the simulation:
// an operator wiring a panel knows they are pushing the stick left, and does
// not want to reason about whether that turns or strafes.  The four stick
// directions still land in the Look-and-Move slots underneath (the stick's
// left/right is pair A, the strafe buttons are pair B), so the "Look and
// Move" / "WASD" selector goes on swapping them for the player afterwards.
typedef struct
{
    int          ck;        // CK_* slot in the key table, or a GUIDED_MENU_*
    const char * label;
} guided_step_t;

// [Arcade] The two menu buttons are not in the scheme's CK_* table -- Tank /
// WASD has nothing to swap in them -- so they get slots past its end in
// guided_keys[], and are written straight to gamecontrol_pl at the finish.
// G_Save_CustomControls reads only the first CK_NUMKEYS.
enum
{
    GUIDED_MENU_SELECT = CK_NUMKEYS,
    GUIDED_MENU_BACK,
    GUIDED_NUM_KEYS
};

// Stick first, then the six buttons in *button number* order, matching the
// recommended layout page so an operator can follow it straight down.  The
// numbers are only the recommendation -- a panel wired differently still
// works, the operator just presses whatever they want for that action.
static const guided_step_t  guided_steps[] =
{
    { CK_forward,      "STICK UP"                },
    { CK_backward,     "STICK DOWN"              },
    { CK_pair_a_left,  "STICK LEFT"              },
    { CK_pair_a_right, "STICK RIGHT"             },
    { CK_fire,         "BUTTON 1 - FIRE"         },
    { CK_pair_b_left,  "BUTTON 2 - STRAFE LEFT"  },
    { CK_pair_b_right, "BUTTON 3 - STRAFE RIGHT" },
    { CK_use,          "BUTTON 4 - USE / OPEN"   },
    { CK_prevweapon,   "BUTTON 5 - WEAPON DOWN"  },
    { CK_nextweapon,   "BUTTON 6 - WEAPON UP"    },
    // [Arcade] Last, after the panel itself is taught.  The numbers are the
    // recommendation that matches fire and use, so an arcade panel pressing
    // 1 and 4 behaves exactly as it did with them unbound; a gamepad presses
    // A and B.  Both fit inside the widest label above (155 and 142 of 161).
    { GUIDED_MENU_SELECT, "MENU SELECT - BUTTON 1" },
    { GUIDED_MENU_BACK,   "MENU BACK - BUTTON 4"   },
};

#define GUIDED_NUM_STEPS  ((int)(sizeof(guided_steps)/sizeof(guided_steps[0])))

static int  guided_step = -1;   // -1 when not running
static int  guided_keys[GUIDED_NUM_KEYS];
static boolean  guided_retry = false;   // [Arcade] Menu Back pressed as Select

static void M_Guided_Response(event_t * ev);

static void M_Guided_Prompt( void )
{
    snprintf( msgtmp, MSGTMP_LEN,
              "PLAYER %d CONTROL SETUP\n\n"
              "Press the control for\n%s\n%s\n"
              "%d of %d\nESC to cancel",
              controls_player + 1,
              guided_steps[guided_step].label,
              guided_retry ? "NOT THE SAME AS MENU SELECT\n" : "",   // [Arcade] 195 wide
              guided_step + 1, GUIDED_NUM_STEPS );
    msgtmp[MSGTMP_LEN-1] = '\0';

    M_StartMessage( msgtmp, M_Guided_Response, MM_EVENTHANDLER );
}

// The wizard opens by pushing RecLayoutDef, so on the way out that page is
// still the menu the message system will restore to -- leaving the operator
// staring at the diagram again instead of back at the controls menu.  Drop
// it off the stack.  Guarded because M_StopMessage has already restored
// currentMenu by the time this runs, and only that page should be popped.
static void M_Guided_Leave_Intro_Page( void )
{
    if( currentMenu == &RecLayoutDef )
        Pop_Menu();
}

static void M_Guided_Response( event_t * ev )
{
    int  ch;

    // Only presses.  Without this the key-up of the very same press would
    // land on the next prompt and bind two actions to one button.
    if( ev->type != ev_keydown )  return;
    ch = ev->data1;

    M_StopMessage(0);

    // Cancel abandons the whole table; a half-taught panel is worse than the
    // one that was working before.  KEY_PAUSE is refused for the same reason
    // M_ChangecontrolResponse refuses it.
    if( ch == KEY_ESCAPE || ch == KEY_PAUSE || ch == KEY_NULL )
    {
        guided_step = -1;
        M_Guided_Leave_Intro_Page();
        return;
    }

    // [Arcade] One button for both would leave the panel no way back out of
    // a menu: Select is checked first, and binding Back replaces use.  Ask
    // again rather than accept it.
    guided_retry = false;
    if( guided_steps[guided_step].ck == GUIDED_MENU_BACK
        && ch == guided_keys[GUIDED_MENU_SELECT] )
    {
        guided_retry = true;
        M_Guided_Prompt();
        return;
    }

    guided_keys[ guided_steps[guided_step].ck ] = ch;

    guided_step++;
    if( guided_step < GUIDED_NUM_STEPS )
    {
        M_Guided_Prompt();
        return;
    }

    guided_step = -1;

    // Hand the table to the scheme machinery rather than writing bindings
    // directly: ControlScheme_Apply owns exactly these ten actions, and this
    // way the "Tank" / "WASD" selector keeps working on the custom
    // layout instead of overwriting it.
    G_Save_CustomControls( controls_player, guided_keys );

    // [Arcade] The menu buttons, written directly: they are outside the
    // scheme's table, and exempt from Control per key against the game
    // actions anyway (G_CheckDoubleUsage), so 1 pressed for Menu Select can
    // stay Fire too.  Always both, replacing whatever was there -- a Menu
    // Select left over from a gamepad would otherwise point at the pad.
    {
        int (* gc)[2] = gamecontrol_pl[controls_player];
        gc[gc_menuselect][0] = guided_keys[GUIDED_MENU_SELECT];
        gc[gc_menuselect][1] = KEY_NULL;
        gc[gc_menuback][0]   = guided_keys[GUIDED_MENU_BACK];
        gc[gc_menuback][1]   = KEY_NULL;
    }

    // Pop before raising the message, so the message restores to the
    // controls menu rather than to the layout page we came in on.
    M_Guided_Leave_Intro_Page();

    M_SimpleMessage( "Controls saved.\n\n"
                     "Written to config.cfg when this\ndevmode session quits." );
}

// Called from M_Responder when the intro page's "press any button" is
// answered.  Split out so the page and the prompts stay separate screens:
// M_StartMessage makes MessageDef the current menu, so the layout cannot be
// shown behind the prompt box anyway.
static void M_Guided_Begin_Steps( void )
{
    guided_step = 0;
    guided_retry = false;
    M_Guided_Prompt();
}

// Menu entries; controls_player selects which panel is being wired.  Both
// open on the recommended-layout page so the operator can see what they are
// about to be asked for, in the order they will be asked.
static void M_Guided_Start( int pind )
{
    controls_player = pind;
    setupcontrols = gamecontrol_pl[pind];   // [Arcade] was a 0/1 choice
    guided_step = -1;
    guided_intro = true;
    Push_Setup_Menu( &RecLayoutDef );
}

static void M_Guided_Controls_P1( int choice )
{
    (void)choice;
    M_Guided_Start( 0 );
}

static void M_Guided_Controls_P2( int choice )
{
    (void)choice;
    M_Guided_Start( 1 );
}

static void M_Guided_Controls_P3( int choice )   // [Arcade]
{
    (void)choice;
    M_Guided_Start( 2 );
}

static void M_Guided_Controls_P4( int choice )   // [Arcade]
{
    (void)choice;
    M_Guided_Start( 3 );
}


void M_ChangeControl(int choice)
{
    controltochange = currentMenu->menuitems[choice].alphaKey;
    snprintf (msgtmp, MSGTMP_LEN,
              "Hit the new key for\n%s\nESC for Cancel", currentMenu->menuitems[choice].text);
    msgtmp[MSGTMP_LEN-1] = '\0';

    M_StartMessage (msgtmp, M_ChangecontrolResponse, MM_EVENTHANDLER);
}


//===========================================================================
// Video mode and drawmode test and draw support.

// max modes displayed in one column
// [Arcade] Was 8, with 10 commented out beside it.  Measured against the real
// hu_font (V_StringHeight is hu_font[0]->height, and STCFN033 is 7 tall):
// the last row of 10 ends at y = MODES_Y + 9*MODES_Y_INC + 7 = 123, which
// clears the instruction block at MODETXT_Y (128) by 5 pixels.  11 rows would
// end at 131 and draw over it.
#define MAXCOLUMNMODES   10
// Modes shown on one page: three columns of MAXCOLUMNMODES.  Three is also the
// most that fits -- the widest name the list can produce is "win 1600x1200" at
// 92 pixels, and the third column starts at x=224 and ends at 316 of 320.
#define MAXMODEDESCS     (MAXCOLUMNMODES*3)
// [Arcade] Modes held in total, over all pages.  The list used to stop dead at
// MAXMODEDESCS, which on a display advertising many modes cut off the tail --
// and the tail is where VID_add_scaled_modes appends the small software sizes,
// so the modes most worth having were the ones that went missing.
#define MAXVIDMODEDESCS  128
#define MODES_X          16
#define MODES_Y          44
#define MODES_X_INC      (8*13)
#define MODES_Y_INC      8
// [Arcade] Page indicator, between the title (M_VIDEO is 168x15 at y=2) and
// the first row of modes.
#define MODES_PAGE_Y     34
// [Arcade] The aspect filter line, above the page line.  The M_VIDEO title is
// 168x15 at y=2 and so ends at 16; two 7-tall lines at 26 and 34 fit between
// it and the first row of modes at MODES_Y (44) with a pixel to spare.
#define MODES_ASPECT_Y   26
#define MODETXT_Y        (MODES_Y + 60 + 24)

// [Arcade] Aspect ratio filter for the video mode list.
//
// Two problems, one control.  A 21:9 or 32:9 monitor now has modes in the list
// (see MAXVIDWIDTH in screen.h), but so does every shape the display does not
// have -- and a mode of the wrong shape is not merely useless, it is actively
// wrong, because the software present path stretches the drawn frame to fill
// the window rather than letterboxing it (software-fullscreen.md).  Filtering
// to the shape of the display both hides the modes that would come out smeared
// and cuts a list that had grown long enough to need paging back to one page
// on most machines.
//
// The order here is the order the A key cycles through.
enum {
  VIDM_ASPECT_AUTO = 0,   // whatever shape this display is
  VIDM_ASPECT_ALL,        // no filter
  VIDM_ASPECT_4_3,
  VIDM_ASPECT_16_10,
  VIDM_ASPECT_16_9,
  VIDM_ASPECT_21_9,
  VIDM_ASPECT_32_9,
  VIDM_ASPECT_NUM
};

CV_PossibleValue_t vid_aspect_cons_t[] = {
  {VIDM_ASPECT_AUTO,  "AUTO"},
  {VIDM_ASPECT_ALL,   "All"},
  {VIDM_ASPECT_4_3,   "4:3"},
  {VIDM_ASPECT_16_10, "16:10"},
  {VIDM_ASPECT_16_9,  "16:9"},
  {VIDM_ASPECT_21_9,  "21:9"},
  {VIDM_ASPECT_32_9,  "32:9"},
  {0,NULL}
};
// Default AUTO: the shapes that are wrong for the display are the ones worth
// hiding, and "All" is one keypress away on the page itself.
consvar_t cv_vid_aspect = {"vid_aspect", "AUTO", CV_SAVE, vid_aspect_cons_t };

// Indexed by the enum above.  21:9 is really 64:27 (2.370), which is what both
// 2560x1080 and 3440x1440 are; the two AUTO/All entries are never read.
static const uint16_t  vidm_aspect_ratio[VIDM_ASPECT_NUM][2] =
  { {0,0}, {0,0}, {4,3}, {16,10}, {16,9}, {64,27}, {32,9} };

// Modes the filter removed, for the header line.
static int  vidm_aspect_hidden = 0;

// The shape to filter to.  False means filter nothing -- either "All", or
// "AUTO" on a display whose size could not be read, where hiding modes on a
// guess would be worse than showing too many.
//
// Resolved once per draw rather than per mode: AUTO asks SDL for the desktop
// size, and the mode list is walked every frame.
static boolean  vidm_aspect_target( int * tw, int * th )
{
    byte  ev = cv_vid_aspect.EV;

    if( ev >= VIDM_ASPECT_NUM )  return false;  // config could say anything
    if( ev == VIDM_ASPECT_ALL )  return false;
    if( ev == VIDM_ASPECT_AUTO )
        return VID_Display_Size( tw, th );

    *tw = vidm_aspect_ratio[ev][0];
    *th = vidm_aspect_ratio[ev][1];
    return true;
}

// The shape a mode is meant to be *displayed* at, which is not always the shape
// of its pixels.  320x200 is 16:10 by the numbers and 4:3 on the screen: its
// pixels are not square, and it is meant to fill a 4:3 monitor.  That is the
// same special case r_main.c makes -- "if( vid.width == 320 ) goto std_fit" --
// when it decides how to fit the 3D view, and without it here a 4:3 filter hid
// 320x200 and a 16:10 filter offered it.
//
// Everything else in the list is square pixels and is its own shape.
static void  vidm_mode_shape( int w, int h, int * sw, int * sh )
{
    if( w == 320 )
    {
        *sw = 4;  *sh = 3;
        return;
    }
    *sw = w;  *sh = h;
}

// "All", "4:3", or "AUTO 1366x768" -- AUTO names the display it resolved to,
// because the shape it picked is not otherwise visible anywhere.
static void  vidm_aspect_label( char * buf, int buflen )
{
    byte  ev = cv_vid_aspect.EV;
    int   dw, dh;

    if( (ev == VIDM_ASPECT_AUTO) && VID_Display_Size( &dw, &dh ) )
        snprintf( buf, buflen, "AUTO %dx%d", dw, dh );
    else
        snprintf( buf, buflen, "%s", cv_vid_aspect.string );
    buf[buflen-1] = '\0';
}

static int vidm_testing_cnt=0;  // test videomode failsafe
static int vidm_current=0;  // modedesc index, over the whole list
static int vidm_nummodes;   // modes in the whole list
static int vidm_column_size;
// [Arcade] The slice of the list currently on screen.  vidm_current is a whole
// list index; the page drawn is the one it falls on, so paging is just a matter
// of moving vidm_current and letting the drawer follow.
static int vidm_page_first = 0;  // first modedesc index of the drawn page
static int vidm_page_count = 0;  // modes on the drawn page

// Modes on page p.  Pages are fixed MAXMODEDESCS slices, so this needs no
// state and the key handler can ask about a page it is not on yet.
static int  vidm_page_modes( int p )
{
    int n = vidm_nummodes - (p * MAXMODEDESCS);
    if( n > MAXMODEDESCS )  n = MAXMODEDESCS;
    return (n > 0) ? n : 0;
}

// Rows per column for a page holding count modes.  Balances three columns, as
// the single-page code always did; a short last page gets short columns rather
// than one full column and two empty ones.
static int  vidm_page_colsize( int count )
{
    int cs = (count + 2) / 3;
    return (cs > 0) ? cs : 1;
}

// Settle the drawn page around vidm_current, which the key handler moves.
// vidm_current can be stale on entry -- the drawmode menu shares it, and the
// mode list itself changes with the fullscreen setting -- so it is range
// checked here, before anything indexes modedescs[] with it.
static void  vidm_set_page( void )
{
    int page;

    if( (vidm_current >= vidm_nummodes) || (vidm_current < 0) )
        vidm_current = 0;

    page = vidm_current / MAXMODEDESCS;
    vidm_page_first = page * MAXMODEDESCS;
    vidm_page_count = vidm_page_modes( page );
    vidm_column_size = vidm_page_colsize( vidm_page_count );
}


// Draw the instructions for the video mode setting
//   vm_mode : 1 for setting video mode
//   current_mode_name : the desc string for the current mode
//   mode_name : the desc string for the selected mode
static
void  draw_set_mode_instructions( byte vm_mode, const char * current_mode_name, const char * sel_mode_name )
{
    char  temp[80];
    byte  test_mkcfg = 0;

    if (vidm_testing_cnt>0)
    {
        sprintf(temp, "TESTING MODE %s", sel_mode_name );
        M_CentreText(MODETXT_Y + 20, temp );
        M_CentreText(MODETXT_Y + 30, "Please wait 5 seconds..." );
    }
#ifdef CONFIG_MENU_PAGE
    else if( menu_cfg_editing )
    {
        M_CentreText(MODETXT_Y,"Press ENTER to set mode");
        M_CentreText(MODETXT_Y + 40,"Press ESC to exit");
        test_mkcfg = 1;
    }
#endif
    else
    {
//        M_CentreText(MODETXT_Y,"Press ENTER to set mode");
        M_CentreText(MODETXT_Y,"Press S to set mode");

        M_CentreText(MODETXT_Y + 10,"T to test mode for 5 seconds");

        if( current_mode_name )
        {
            sprintf(temp, "D to set default to  %s", current_mode_name );
            M_CentreText(MODETXT_Y + 20,temp);
        }

        if( vm_mode )
        {
          sprintf(temp, "Current default : %dx%d (%d bits)", cv_scr_width.value, cv_scr_height.value, cv_scr_depth.value);
        }
        else
        {
#if 1
//          sprintf(temp, "Current drawmode : %s", current_mode_name );
//          sprintf(temp, "Current default : %s", CV_get_possiblevalue_string( drawmode_sel_t, cv_drawmode.value ) );
          sprintf(temp, "Current default : %s", cv_drawmode.string );
#else
          // Redundant, looks like an error.
          sprintf(temp, "Current drawmode : %s %s", current_mode_name, rendermode_name[rendermode] );
#endif
          test_mkcfg = 1;
        }
        M_CentreText(MODETXT_Y + 30,temp);

        M_CentreText(MODETXT_Y + 40,"Press ESC to exit");

        // [Arcade] Only the video mode page has an aspect filter; the drawmode
        // page shares this drawer and its A key does nothing.  y = 178, and
        // the 7 tall font ends at 185 of 200.
        if( vm_mode )
            M_CentreText(MODETXT_Y + 50,"A to change aspect ratio filter");
    }

    if( test_mkcfg && ! M_Have_configfile_drawmode() )
    {
        // is current_mode_name only during drawmode menu
        sprintf(temp, "C to make config: %s", CV_get_possiblevalue_string( drawmode_sel_t, cv_drawmode.EV ) );
#if 1
        V_DrawString( 2, 24, V_WHITEMAP, temp);
#else
        M_CentreText(MODETXT_Y + 20,temp);
#endif
    }

    // Draw the cursor for the VidMode menu
    if (skullAnimCounter<4)    //use the Skull anim counter to blink the cursor
//    if( (itemOn > 0) && skullAnimCounter<4 )    //use the Skull anim counter to blink the cursor
    {
        // [Arcade] The cursor is placed within the drawn page, not within the
        // whole list, or it would run off the bottom of the screen on page 2.
        int loc = vidm_current - vidm_page_first;
        int i, j;
        if( loc < 0 )  loc = 0;
        i = MODES_X - 10 + ((loc / vidm_column_size) * MODES_X_INC);
        j = MODES_Y + ((loc % vidm_column_size) * MODES_Y_INC);
        V_DrawCharacter( i, j, '*' | 0x80);  // white
    }
}

// Stay in the column: up and down wrap within the column rather than running
// on into the next one.  [Arcade] This used to be selectable with
// VIDMODE_COLUMNAR_MOVEMENT; the paging handler below does it unconditionally,
// because Left/Right off the edge of a page is what moves between pages and
// Up/Down running off the end of a column would fight it.

static byte  video_test_key_handler( int key );
static byte  drawmode_test_key_handler( int key );

//added:30-01-98: special menuitem key handler for video mode list
void M_VideoMode_key_handler (int key)
{
    int  loc, col, row, page;

    // Test specific key handler.
    // [Arcade] Chosen here, not left to the page's drawer.  The drawer used
    // to be the only thing that set it, so a key reaching the page before its
    // first frame called a NULL pointer.  Fire does exactly that: it is a
    // letter, the keydown opens the page as Enter, and SDL2's ev_textchar for
    // the same press follows in the same batch of events -- a segfault on the
    // first visit of every session.  Enter sends no text event.
    key_handler2 = ( currentMenu == &DrawmodeDef ) ?
        drawmode_test_key_handler : video_test_key_handler;
    if( key_handler2(key) )  return;

    // [Arcade] Everything below works in page-local coordinates: loc is the
    // position within the drawn page, and vidm_current is put back together
    // from it at the end.  The drawer sets vidm_page_first/count/column_size,
    // and it has always run before a key can reach here -- but a column size
    // of zero would divide by zero, so do not trust it blindly.
    if( vidm_column_size < 1 )  vidm_column_size = 1;
    if( vidm_page_count < 1 )
    {
        vidm_page_first = 0;
        vidm_page_count = (vidm_nummodes > 0) ? vidm_nummodes : 1;
    }

    page = vidm_page_first / MAXMODEDESCS;
    loc  = vidm_current - vidm_page_first;
    if( loc < 0 )  loc = 0;
    if( loc >= vidm_page_count )  loc = vidm_page_count - 1;
    col  = loc / vidm_column_size;
    row  = loc % vidm_column_size;

    switch( key )
    {
      case KEY_DOWNARROW:
        S_StartSound(menu_sfx_updown);
        row++;
        // Stay in the column: wrap at its bottom, or at the end of a short
        // last column.
        if( (row >= vidm_column_size)
            || (((col * vidm_column_size) + row) >= vidm_page_count) )
            row = 0;
        loc = (col * vidm_column_size) + row;
        break;

      case KEY_UPARROW:
        S_StartSound(menu_sfx_updown);
        row--;
        if( row < 0 )
        {
            // Bottom of this column, which may be short.
            row = vidm_column_size - 1;
            while( (row > 0) && (((col * vidm_column_size) + row) >= vidm_page_count) )
                row--;
        }
        loc = (col * vidm_column_size) + row;
        break;

      case KEY_LEFTARROW:
        S_StartSound(menu_sfx_val);
        if( col > 0 )
        {
            loc -= vidm_column_size;
            break;
        }
        goto prev_page;

      case KEY_RIGHTARROW:
        S_StartSound(menu_sfx_val);
        if( ((col + 1) * vidm_column_size) < vidm_page_count )
        {
            loc += vidm_column_size;
            if( loc >= vidm_page_count )  loc = vidm_page_count - 1;
            break;
        }
        goto next_page;

      // [Arcade] Explicit page keys as well.  Left/Right off the edge of the
      // list is the one that matters on the cabinet, where the panel has only
      // the four directions and a fire button, but a keyboard should not have
      // to discover it.
      case KEY_PGUP:
        S_StartSound(menu_sfx_val);
        goto prev_page;

      case KEY_PGDN:
        S_StartSound(menu_sfx_val);
        goto next_page;

      case KEY_ESCAPE:      //this one same as M_Responder
        key_handler2 = NULL;
        S_StartSound(menu_sfx_esc);
        Pop_Menu();
        break;

      default:
        break;
    }
    goto done;

prev_page:
    // Previous page, last column, same row where there is one.
    if( page <= 0 )  return;
    {
        int pc = vidm_page_modes( page - 1 );
        int cs = vidm_page_colsize( pc );
        int t  = (((pc - 1) / cs) * cs) + row;
        if( t >= pc )  t = pc - 1;
        vidm_current = ((page - 1) * MAXMODEDESCS) + t;
    }
    return;

next_page:
    // Next page, first column, same row where there is one.
    if( ((page + 1) * MAXMODEDESCS) >= vidm_nummodes )  return;
    {
        int pc = vidm_page_modes( page + 1 );
        int t  = row;
        if( t >= pc )  t = pc - 1;
        vidm_current = ((page + 1) * MAXMODEDESCS) + t;
    }
    return;

done:
    vidm_current = vidm_page_first + loc;
    if( vidm_current >= vidm_nummodes )
        vidm_current = vidm_nummodes-1;
    if( vidm_current < 0 )
        vidm_current = 0;
    return;
}


//===========================================================================
//                        VIDEO MODE MENU
//===========================================================================
static void M_DrawVideoMode(void);             //added:30-01-98:

menuitem_t VideoModeMenu[]=
{
    {IT_KEYHANDLER | IT_EXTERNAL, 0, "", M_VideoMode_key_handler, '\0'},     // dummy menuitem for the control func
};


menu_t  VideoModeDef =
{
    "M_VIDEO", // in legacy.wad
    "Video Mode",
    VideoModeMenu,      // menuitem_t ->
    M_DrawVideoMode,    // drawing routine ->
    NULL,
    sizeof(VideoModeMenu)/sizeof(menuitem_t),
    48,36,              // x,y
    0                   // lastOn
};

typedef struct
{
    modenum_t  modenum; // video mode number in format of setmodeneeded
    char    *  desc;    // XXXxYYY
} modedesc_t;

static modedesc_t   modedescs[MAXVIDMODEDESCS];
static modenum_t    vidm_previousmode;  // modenum in format of setmodeneeded


// [Arcade] Sort modedescs[0 .. vidm_nummodes) by size, largest first, and
// return where "current" ended up (NULL if it was NULL).
//
// Nothing used to order this list.  The fullscreen half arrives in whatever
// order SDL reported the display's modes -- largest first, as a rule -- and
// VID_add_scaled_modes appends the small software sizes after all of it, so
// those came out both last and out of sequence.  The windowed half is a static
// table in i_video.c that runs the other way.  Neither agreed with the other.
//
// Sorted here rather than in i_video.c on purpose: it is presentation, it
// covers both lists in one place, and it leaves the engine's mode indices
// alone, so vid.modenum, VID_GetModeForSize and the per-drawmode configs all
// keep meaning exactly what they meant.
//
// Insertion sort -- at most MAXVIDMODEDESCS entries, once a frame -- and
// stable, so entries of equal size keep their list order.  The order has to be
// total and repeatable or vidm_current would point at a different mode from one
// frame to the next.  Strict < keeps it stable; <= would not.
//
// The caller's pointer has to be handed back rather than kept, because it
// points into the array being sorted.  Mode numbers are unique per entry, so it
// is found again by that.
static modedesc_t *  vidm_sort_by_size( modedesc_t * current )
{
    int  w[MAXVIDMODEDESCS], h[MAXVIDMODEDESCS];
    modenum_t  cur_modenum = { MODE_NOP, 0 };
    boolean    have_cur = (current != NULL);
    int  i;

    if( have_cur )   cur_modenum = current->modenum;

    for( i = 0; i < vidm_nummodes; i++ )
    {
        modestat_t ms = VID_GetMode_Stat( modedescs[i].modenum );
        // A mode with no size sorts to the end rather than to the front.  The
        // key for that is BELOW every real size here, and would have to be
        // above it if this ever sorted the other way round.
        w[i] = ( ms.mark )? ms.width : 0;
        h[i] = ( ms.mark )? ms.height : 0;
    }

    for( i = 1; i < vidm_nummodes; i++ )
    {
        modedesc_t  hold = modedescs[i];
        int  hw = w[i], hh = h[i];
        int  j = i;

        while( (j > 0)
               && ((w[j-1] < hw) || ((w[j-1] == hw) && (h[j-1] < hh))) )
        {
            modedescs[j] = modedescs[j-1];
            w[j] = w[j-1];
            h[j] = h[j-1];
            j--;
        }
        modedescs[j] = hold;
        w[j] = hw;
        h[j] = hh;
    }

    if( have_cur )
    {
        for( i = 0; i < vidm_nummodes; i++ )
        {
            if( (modedescs[i].modenum.modetype == cur_modenum.modetype)
                && (modedescs[i].modenum.index == cur_modenum.index) )
                return & modedescs[i];
        }
    }
    return NULL;
}


//
// Draw the video modes list, a-la-Quake
//
static
void M_DrawVideoMode(void)
{
    modenum_t  mode_320x200 = VID_GetModeForSize( 320, 200, MODE_fullscreen );
    range_t moderange;
    modenum_t  dmode;  // draw modenum
#ifdef CONFIG_MENU_PAGE
    modenum_t  cfg_vid_mode;
#endif
    modedesc_t * mdp;  // modedesc
    modedesc_t * current_modedesc;
    const char * current_modename = "";
    int     i, row, col;
    char    *desc;

    // setup key handler for video modes
    key_handler2 = video_test_key_handler;  // key handler
   
    // draw title
    M_DrawMenuTitle();

#ifdef CONFIG_MENU_PAGE
    // Current video mode as default.
    cfg_vid_mode.modetype = vid.modenum.modetype;
    cfg_vid_mode.index = vid.modenum.index;
    menu_cfg_editing = 0;  // normal
    if( menu_cfg )
    {
        V_DrawString( 2, 1, V_WHITEMAP, menu_cfg_string[menu_cfg]);
        V_DrawString( BASEVIDWIDTH - (14*8), 1, V_WHITEMAP, "Insert Delete");
        if( (cv_scr_width.state & CS_CONFIG) != menu_cfg )
        {
            consvar_t temp_cvar2;
            int  temp_height, temp_fullscreen;

            // modify video display and key handlers
            menu_cfg_editing = 2;  // edit background, not live data

            // Get current video mode, dependent upon menu_cfg.
            // No display if no values.
            if( ! config_cvar_edit_open( & cv_scr_width ) )
                goto draw_instructions;  // cv_scr_width missing, wait for insert
            if( ! CV_Get_Pushed_cvar( &cv_scr_height, menu_cfg, /*OUT*/ &temp_cvar2 ) )
                goto draw_instructions;  // cv_scr_height missing, wait for insert

            temp_height = temp_cvar2.value;
            // use fullscreen from menu_cfg when available, else from current config
            temp_fullscreen = ( CV_Get_Pushed_cvar( &cv_fullscreen, menu_cfg, /*OUT*/ &temp_cvar2 ))?
                                temp_cvar2.value : cv_fullscreen.value;

            cfg_vid_mode = VID_GetModeForSize( temp_cvar.value, temp_height, temp_fullscreen );
        }
    }
#endif

    dmode.modetype = vid_mode_table[ cv_fullscreen.EV ];  // fullscreen or window
    vidm_nummodes = 0;
    current_modedesc = NULL;
    current_modename = NULL;
    // [Arcade] Resolve the aspect filter once, not once per mode.
    int  aspect_w = 0, aspect_h = 0;
    boolean  aspect_filtering = vidm_aspect_target( &aspect_w, &aspect_h );
    vidm_aspect_hidden = 0;
    moderange = VID_ModeRange( dmode.modetype );   // indexing
    for (i=moderange.first ; i<=moderange.last ; i++)
    {
        dmode.index = i;
        desc = VID_GetModeName (dmode);
        if (desc)
        {
            int j;
            modestat_t  ms = VID_GetMode_Stat( dmode );
            boolean  is_current;

#ifdef CONFIG_MENU_PAGE
            is_current = (dmode.modetype == cfg_vid_mode.modetype
                          && dmode.index == cfg_vid_mode.index);
#else
            is_current = (dmode.modetype == vid.modenum.modetype
                          && dmode.index == vid.modenum.index);
#endif

            // [Arcade] The mode in use is listed whatever its shape.  It is
            // the entry drawn highlighted and named in the instruction block,
            // and a page that cannot show where you already are is worse than
            // a page with one odd entry on it.
            int  shape_w, shape_h;
            vidm_mode_shape( ms.width, ms.height, &shape_w, &shape_h );
            if( aspect_filtering && ! is_current
                && ! VID_Aspect_Match( shape_w, shape_h, aspect_w, aspect_h ) )
            {
                vidm_aspect_hidden++;
                continue;
            }

            //when a resolution exists both under VGA and VESA, keep the
            // VESA mode, which is always a higher modenum
            for (j=0 ; j<vidm_nummodes ; j++)
            {
                mdp = & modedescs[j];
                if (!strcmp (mdp->desc, desc))
                {
                    // 320x200 fullscreen is always standard VGA, not vesa
                    if (mdp->modenum.modetype != mode_320x200.modetype
                        || mdp->modenum.index != mode_320x200.index)
                    {
                        // replace previous entry (VGA)
                        mdp->modenum = dmode;
                    }
                    goto  detect_current_setting;
                }
            }

            // Create a new mode descriptor.
            mdp = & modedescs[vidm_nummodes++];
            mdp->desc = desc;
            mdp->modenum = dmode;

        detect_current_setting:
            // Detect current setting, for highlight
            // [Arcade] is_current is worked out above, before the aspect
            // filter, which has to know it too.
            if( is_current )
            {
                current_modedesc = mdp;
                current_modename = mdp->desc;
            }

            // Must be after the detection.
            if( vidm_nummodes >= MAXVIDMODEDESCS )  break;
        }
    }

    // [Arcade] Order the list by size before drawing it.
    current_modedesc = vidm_sort_by_size( current_modedesc );
    if( current_modedesc )   current_modename = current_modedesc->desc;

    // [Arcade] Draw one page of the list.  vidm_current indexes the whole
    // list and the page shown is the one it falls on, so the key handler pages
    // simply by moving it.
    vidm_set_page();

    {
        int page = vidm_page_first / MAXMODEDESCS;

        // [Arcade] The aspect filter, always drawn: a filtered list is
        // indistinguishable from a short one otherwise, and the hidden count
        // is the only thing that says the missing modes still exist.
        //
        // Not while editing a config page -- draw_set_mode_instructions puts
        // "C to make config" at (2,24) in that mode, which runs through the
        // middle of a centred line at y=26.
#ifdef CONFIG_MENU_PAGE
        if( menu_cfg_editing == 0 )
#endif
        {
            char  asptxt[64], lbl[32];

            vidm_aspect_label( lbl, sizeof(lbl) );
            if( vidm_aspect_hidden > 0 )
                snprintf( asptxt, sizeof(asptxt), "Aspect: %s - %d hidden",
                          lbl, vidm_aspect_hidden );
            else
                snprintf( asptxt, sizeof(asptxt), "Aspect: %s", lbl );
            asptxt[sizeof(asptxt)-1] = '\0';
            M_CentreText( MODES_ASPECT_Y, asptxt );
        }

        if( vidm_nummodes > MAXMODEDESCS )
        {
            char  pagetxt[64];
            int   numpages = ((vidm_nummodes - 1) / MAXMODEDESCS) + 1;
            sprintf( pagetxt, "Page %d of %d - Left/Right for more",
                     page + 1, numpages );
            M_CentreText( MODES_PAGE_Y, pagetxt );
        }

        // [Arcade] The filter can empty the list -- the mode in use is exempt
        // from it, but only when it is in the list being built at all, which
        // it is not when cv_fullscreen disagrees with the mode actually up.
        if( vidm_nummodes <= 0 )
            M_CentreText( MODES_Y, "No modes of this shape" );

        // list down col first
        col = MODES_X;
        row = MODES_Y;
        for(i=0; i<vidm_page_count; i++)
        {
            mdp = & modedescs[vidm_page_first + i];

            V_DrawString (col, row, (mdp == current_modedesc) ? V_WHITEMAP : 0, mdp->desc);

            row += MODES_Y_INC;
            if((i % vidm_column_size) == (vidm_column_size-1))
            {
                col += MODES_X_INC;
                row = MODES_Y;
            }
        }
    }

#ifdef CONFIG_MENU_PAGE
draw_instructions:
#endif
    draw_set_mode_instructions( 1, current_modename,
        (vidm_nummodes > 0) ? modedescs[vidm_current].desc : "" );
}


// keyboard intercept 
// Return 0= continue, 1= intercept key, 2= testing.
static
byte  video_test_key_handler( int key )
{
    set_drawmode = DRM_none;
    req_drawmode = DRM_none;  // cancel any command line setup

    if (vidm_testing_cnt>0)
    {
       // change back to the previous mode quickly
       if (key==KEY_ESCAPE)
       {
           setmodeneeded = vidm_previousmode;
           vidm_testing_cnt = 0;
       }
       return 2;
    }

#ifdef CONFIG_MENU_PAGE
    // Turn menu_cfg on and off.
    if( config_cvar_key_handler( key ) )
        goto used_key;

    if( menu_cfg_editing )
    {
        // edit video mode that is not current
        switch( key )
        {
          case KEY_ENTER:
            {
                modestat_t ms = VID_GetMode_Stat( modedescs[vidm_current].modenum );
                config_cvar_edit_setvalue( &cv_scr_width, ms.width );
                config_cvar_edit_setvalue( &cv_scr_height, ms.height );
            }
            goto used_key;
          case KEY_INS :  // insert config
            config_cvar_edit_insert( &cv_scr_width, 1 );  // using menu_cfg
            config_cvar_edit_insert( &cv_scr_height, 1 );  // using menu_cfg
            goto used_key;
         case KEY_DELETE :  // delete config
            config_cvar_edit_delete( &cv_scr_width );  // using menu_cfg
            config_cvar_edit_delete( &cv_scr_height );  // using menu_cfg
            goto used_key;
         case 'c' :
         case 'C' :
            create_initial_drawmode_config();
            goto used_key;
         default:
            break;
        }
        // block live video changes
        return 0;
    }
#endif
   
    switch( key )
    {
      case KEY_ENTER:
      case 'S':
      case 's':
        S_StartSound(menu_sfx_enter);
        req_command_video_settings = 0;  // disable command line video settings
        goto change_mode;

      case 'T':
      case 't':
        S_StartSound(menu_sfx_action);
        vidm_testing_cnt = TICRATE*5;
        goto change_mode;

      case 'D':
      case 'd':
        // current active mode becomes the default mode.
        S_StartSound(menu_sfx_action);
        SCR_SetDefaultMode ();
        req_command_video_settings = 0;  // disable command line video settings
        goto used_key;

      case 'A':
      case 'a':
        // [Arcade] Cycle the aspect ratio filter.  Only this page has one --
        // the drawmode page has its own key handler (drawmode_test_key_handler)
        // and never reaches here.
        S_StartSound(menu_sfx_action);
        CV_SetValue( &cv_vid_aspect,
                     (cv_vid_aspect.EV + 1) % VIDM_ASPECT_NUM );
        // The list is rebuilt with different contents, so a position in the
        // old one means nothing.  Back to the top, which is the largest mode.
        vidm_current = 0;
        goto used_key;

      default:
        break;
     }
    return 0;

 change_mode:
    // [Arcade] The aspect filter can leave the list empty, and modedescs[] is
    // then uninitialised.  Before the filter existed an empty list could not
    // be reached -- the game does not start without a usable mode.
    if( vidm_nummodes <= 0 )  goto used_key;
    // Change the active video mode.
    vidm_previousmode = vid.modenum;
    if( setmodeneeded.modetype == MODE_NOP ) //in case the previous setmode was not finished
        setmodeneeded = modedescs[vidm_current].modenum;
    goto used_key;

 used_key:
    return 1;
}


//===========================================================================
//                        DRAWING OPTIONS MENU
//===========================================================================

static byte  vidm_previous_drawmode = 0;  // cv_drawmode
static byte  vidm_drawmode[MAXCOLUMNMODES+2];  // drawmode for a menu row

static void  M_Draw_drawmode(void);

menuitem_t DrawmodeMenu[]=
{
    {IT_KEYHANDLER | IT_EXTERNAL, 0, "", M_VideoMode_key_handler, '\0'},     // dummy menuitem for the control func
//    {IT_STRING | IT_CVAR, 0, "Draw Mode", &cv_drawmode      , 0},
};

menu_t  DrawmodeDef =
{
    NULL,
    "Drawmode Options",
    DrawmodeMenu, // menuitem_t ->
    M_Draw_drawmode,
    NULL,
    sizeof(DrawmodeMenu)/sizeof(menuitem_t),
    48,36,              // x,y
    0                   // lastOn
};

// keyboard intercept 
// Return 0= continue, 1= intercept key, 2= testing.
static
byte  drawmode_test_key_handler( int key )
{
    set_drawmode = DRM_none;
    req_drawmode = DRM_none;  // cancel any command line setup

    if (vidm_testing_cnt>0)
    {
       // change back to the previous mode quickly
       if (key==KEY_ESCAPE)
       {
           set_drawmode = vidm_previous_drawmode;  // drawmode for menu row
           drawmode_recalc = true;
           vidm_testing_cnt = 0;
       }
       return 2;
    }

    switch( key )
    {
      case KEY_ENTER:
      case 'S':
      case 's':
        S_StartSound(menu_sfx_enter);
        goto change_drawmode;

      case 'T':
      case 't':
        S_StartSound(menu_sfx_action);
        vidm_testing_cnt = TICRATE*5;
        goto change_drawmode;

      case 'D':
      case 'd':
        // current active mode becomes the default mode.
        S_StartSound(menu_sfx_action);
        CV_SetValue( &cv_drawmode, cv_drawmode.EV );
        goto used_key;

      case 'c' :
      case 'C' :
        create_initial_drawmode_config();
        goto used_key;

      default:
        break;
    }
    return 0;

change_drawmode:
    vidm_previous_drawmode = cv_drawmode.EV;
    if( ! rendermode_recalc ) // in case the previous setmode was not finished
    {
        // Do not change the graphics and video settings while using them for the menus.
        // Safer to change the graphics and video mode setups in between
        // frame drawing cycles.
        set_drawmode = vidm_drawmode[vidm_current];  // drawmode for menu row
        drawmode_recalc = true;
    }
    goto used_key;
   
 used_key:
    return 1;
}


static
void M_Draw_drawmode(void)
{
    int  i, row, col;

    // draw title
    M_DrawMenuTitle();

    vidm_nummodes = 0;
    vidm_column_size = MAXCOLUMNMODES;

    // list down col first
    col = MODES_X;
    row = MODES_Y;
    // step through cv_drawmode settings
    for(i=0; i<num_drawmode_sel; i++)
    {
        byte dm = drawmode_sel_t[i].value; // vid_drawmode_e
        const char * dmstr = drawmode_sel_t[i].strvalue;
        if( dmstr == NULL )  break;   // end of drawmode_sel_t
        if( drawmode_sel_avail[dm] == 0 )  continue;

        vidm_drawmode[vidm_nummodes++] = dm;  // the drawmode at this row

        // current drawmode: cv_drawmode.EV
        // default drawmode: cv_drawmode.value
        // Both have values from vid_drawmode_e.
        // whitemap the current
        V_DrawString (col, row, ((dm != cv_drawmode.EV) ? 0 : V_WHITEMAP), dmstr);

        if( vidm_nummodes > MAXCOLUMNMODES )  break;

        row += MODES_Y_INC;
        if((i % vidm_column_size) == (vidm_column_size-1))
        {
            col += MODES_X_INC;
            row = MODES_Y;
        }
    }

    // [Arcade] vidm_current is shared with the video mode list, which is much
    // longer, so it can point past the end of vidm_drawmode[] on the way back
    // from that menu.  There is only ever one page of drawmodes.
    if( (vidm_current >= vidm_nummodes) || (vidm_current < 0) )
        vidm_current = 0;
    vidm_page_first = 0;
    vidm_page_count = vidm_nummodes;

    byte sel_dm = vidm_drawmode[vidm_current];  // selected drawmode
    const char * sel_drawmode_str = CV_get_possiblevalue_string( drawmode_sel_t, sel_dm );
    const char * cur_drawmode_str = CV_get_possiblevalue_string( drawmode_sel_t, cv_drawmode.EV );
    draw_set_mode_instructions( 0, cur_drawmode_str, sel_drawmode_str );

    // setup key handler for video modes
    key_handler2 = drawmode_test_key_handler;  // key handler
}


#ifdef SAVEGAMEDIR
//===========================================================================
// GAME DIR MENU
//===========================================================================
static void M_DrawDir(void);

static void M_DirSelect(int choice);
static void M_Get_SaveDir(int choice);
static void M_DirEnter(int choice);

#define NUM_DIRLINE  6
menuitem_t LoadDirMenu[]=
{
    {IT_CALL | IT_NOTHING,"",0, M_DirEnter,'/'},
    {IT_CALL | IT_NOTHING,"",0, M_DirSelect,'1'},
    {IT_CALL | IT_NOTHING,"",0, M_DirSelect,'2'},
    {IT_CALL | IT_NOTHING,"",0, M_DirSelect,'3'},
    {IT_CALL | IT_NOTHING,"",0, M_DirSelect,'4'},
    {IT_CALL | IT_NOTHING,"",0, M_DirSelect,'5'},
    {IT_CALL | IT_NOTHING,"",0, M_DirSelect,'6'}
};

menu_t  DirDef =
{
//    "M_LOADG",	// LOAD GAME, really need SELECT DIR
    NULL,
    "Game Directory",
    LoadDirMenu,
    M_DrawDir,
    NULL,
    NUM_DIRLINE+1,
//    80,54,
    (176-(SAVELINELEN*8/2)), 54-LINEHEIGHT,
    0
};


// Draw the current DIR line above list
static
void draw_dir_line( int line_y )
{
    V_DrawString( DirDef.x, line_y, 0, "DIR");
    M_Draw_SaveLoadBorder( DirDef.x+32, line_y, 0);
    V_DrawString( DirDef.x+32, line_y, 0, savegamedir);
}

// Draw the dir list and DIR line
static
void M_DrawDir(void)
{
    int i;
    int line_y = DirDef.y;

    M_DrawGenericMenu();

    if (edit_enable)
    {
        // draw string and cursor in the edit position
        V_DrawString( DirDef.x, line_y, 0, "NEW DIR");
        int line_x = DirDef.x+64;
        M_Draw_SaveLoadBorder( line_x, line_y, 0);
        V_DrawString( line_x, line_y, 0, edit_buffer);
        i = V_StringWidth(edit_buffer);
        V_DrawString( line_x + i, line_y, 0, "_");
        return;
    }

    // Draw non-edit directory listing
    draw_dir_line( line_y );
    for (i = 0; i < NUM_DIRLINE; i++)
    {
        line_y += LINEHEIGHT;
        M_Draw_SaveLoadBorder( DirDef.x, line_y, 0);
        V_DrawString( DirDef.x, line_y, 0, savegamedisp[i].desc);
    }
    // Put some message in the UP-TO-LEGACY dir entry.
    // The actual dir name remains blank.
    if( scroll_index == 0 )
    {
        V_DrawString( DirDef.x, DirDef.y+LINEHEIGHT, 0, "..");
    }
}

static void M_ReadSaveStrings( int scroll_direction );

// Called from DIR game menu to select a directory
static
void M_DirSelect(int choice)
{
    // LoadDirMenu: slots 0..5 are menu 1..6
    int sgslot = choice - 1;
    if( (scroll_index == 0 && choice == 1) // UP-TO-LEGACY dir
        || ( savegamedisp[sgslot].desc[0] != '\0' ) )  // existing dir
    {
        // Existing directory selected
        strcpy( savegamedir, savegamedisp[sgslot].desc );
        scroll_index = 0; // start at top of directory
//        DirDef.prevMenu->lastOn = 1;
        menustack[menucnt-1]->lastOn = 1;
        Pop_Menu();
    }
    else if( slotindex )
    {
        // empty entry (other than UP entry), then make new directory
        M_DirEnter(0);  // calls back here, M_DirSelect( 1 )
    }
}

// Callback after editing new directory name, setup by M_DirEnter
static
void M_NewDir( void )
{
    char dirname[256];
   
    // normal savegame select, set savegamedir
    M_DirSelect( 1 ); // LoadDirMenu: slot=0 is menu 1
    if( savegamedir[0] )
    {
        // make new directory
        snprintf( dirname, 255, "%s%s", legacyhome, savegamedir );
        dirname[255] = '\0';
        I_mkdir( dirname, 0700 ); // octal permissions
    }
}


// Called from DIR game menu to select a directory
static
void M_DirEnter(int choice)
{
    slotindex = 0; // edit
    // initiate edit of dir string, we are going to be intercepting all chars
    edit_enable = 1;
    edit_buffer[0] = '\0';
    edit_index = 0;
    edit_done_callback = M_NewDir;
    // when done editing, will goto M_NewDir
}

static void M_Dir_scroll (int amount);

// Called from DIR game menu to delete a directory
static
void M_Dir_delete (int ch)
{
    if( ch=='y' && savegamedisp[slotindex].desc[0] )
    {
        char dirname[256];
        // if is current directory
        if( strcmp( savegamedir, savegamedisp[slotindex].desc ) == 0 )
        {
            savegamedir[0] = '\0';
        }
        // remove directory
        snprintf( dirname, 255, "%s%s", legacyhome, savegamedisp[slotindex].desc );
        dirname[255] = '\0';
        remove( dirname );
        savegamedisp[slotindex].desc[0] = '\0';
    }
    // fixup after the message undo, which does not record callbacks
    M_StopMessage(0);
    scroll_callback = M_Dir_scroll;
    delete_callback = M_Dir_delete;
}


// [smite] MinGW compatibility
#ifndef WIN32
#define USE_FTW 
#endif

#ifdef USE_FTW
#include <ftw.h>
// Callback from ftw system call
static
int  ftw_directory_entry( const char *file, const struct stat * sb, int flag )
{
    if( flag == FTW_D )  // only want directories
    {
        if( slotindex >= 0 )  // because of dir list scrolling
        {
            // Only want the name after legacyhome
            dl_strncpy( savegamedisp[slotindex].desc, &file[legacyhome_len], SAVESTRINGSIZE );
        }
        slotindex++;
    }
    if( slotindex >= NUM_DIRLINE )  return 1;  // done, stop ftw
    return 0;
}

#else

#include <sys/types.h>
#include <dirent.h>

#ifndef _DIRENT_HAVE_D_TYPE
#include <sys/stat.h>
#include "m_misc.h"
#endif

#endif

// Get directories into savegamedisp, starting at skip_count.
static
void  get_directory_entries( int skip_count )
{
#ifdef USE_FTW
    // Use ftw
    slotindex = -skip_count;
    ftw( legacyhome, ftw_directory_entry, 1 );
#else
    // Use dirent

#ifndef _DIRENT_HAVE_D_TYPE
    // Have to use stat to identify directories.
    char dentfile[MAX_WADPATH];
    struct stat dentstat;
#endif
   
    struct dirent * dent;
    DIR * legdir;

    legdir = opendir( legacyhome );
    if( legdir == NULL )  return;

    slotindex = -skip_count;
    for (;;)
    {
        dent = readdir( legdir );  // Read directory entry
        if( dent == NULL )  break;
        // Ignore the self reference.
        if( strcmp( dent->d_name, "." ) == 0 )   continue;
#ifdef _DIRENT_HAVE_D_TYPE
        // Unix systems have the D_TYPE, but others are unlikely.
        if( dent->d_type != DT_DIR )  continue;  // Only want directories
#else
        // Get status to check if is a directory.
        cat_filename( dentfile, legacyhome, dent->d_name );       
        stat( dentfile, &dentstat );
        if( ! S_ISDIR( dentstat.st_mode ))  continue;  // Only want directories
#endif

        if( slotindex >= 0 )  // because of dir list scrolling
        {
            // Only want the name after legacyhome
            dl_strncpy( savegamedisp[slotindex].desc, dent->d_name, SAVESTRINGSIZE );
            // The up-dir is passed as an empty string.
            if( strcmp( savegamedisp[slotindex].desc, ".." ) == 0 )
                savegamedisp[slotindex].desc[0] = 0;
        }
        slotindex++;
        if( slotindex >= NUM_DIRLINE )  break;  // full
    }
    closedir( legdir );
#endif
}


static
void M_Dir_scroll (int amount)
{
    // Do not scroll if at end of list
    if( (amount > 0) && ( savegamedisp[SAVEGAME_NUM_MSLOT-1].desc[0] == '\0' ))
        return;  // at end of dir list

    clear_remaining_savegamedisp( 0 );
    // countdown reading dir entries
    scroll_index += amount;
    if( scroll_index < 0 )   scroll_index = 0;
    get_directory_entries( scroll_index );
}

// Called from menu
static
void M_Get_SaveDir (int choice)
{
    // Any mode, directory is personal choice
    // Directory menu with choices
    Push_Setup_Menu(&DirDef);
    scroll_callback = M_Dir_scroll;
    delete_callback = M_Dir_delete;

    clear_remaining_savegamedisp( 0 );
    scroll_index = 0;  // start at top of dir list
    get_directory_entries( 0 );
}
   
#endif

//===========================================================================
//LOAD GAME MENU
//===========================================================================
static void M_Draw_Loadgame(void);

static void M_LoadSelect(int choice);

// SAVEGAME_NUM_MSLOT dependent
#ifdef SAVEGAMEDIR
#define SAVEGAME_MSLOT_0      1
#define SAVEGAME_MSLOT_LAST   6
#else
#define SAVEGAME_MSLOT_0      0
#define SAVEGAME_MSLOT_LAST   5
#endif


// Has SAVEGAME_NUM_MSLOT entries, and dir entry
menuitem_t LoadgameMenu[]=
{
#ifdef SAVEGAMEDIR
    {IT_CALL | IT_NOTHING,"",0, M_Get_SaveDir,'/'},
#endif   
    {IT_CALL | IT_NOTHING,"",0, M_LoadSelect,'1'},
    {IT_CALL | IT_NOTHING,"",0, M_LoadSelect,'2'},
    {IT_CALL | IT_NOTHING,"",0, M_LoadSelect,'3'},
    {IT_CALL | IT_NOTHING,"",0, M_LoadSelect,'4'},
    {IT_CALL | IT_NOTHING,"",0, M_LoadSelect,'5'},
    {IT_CALL | IT_NOTHING,"",0, M_LoadSelect,'6'}
};

menu_t  LoadDef =
{
    "M_LOADG",
    "Load Game",
    LoadgameMenu,
    M_Draw_Loadgame,
    NULL,
    sizeof(LoadgameMenu)/sizeof(menuitem_t),
//    80,54,
#ifdef SAVEGAMEDIR
    (176-(SAVELINELEN*8/2)),54-LINEHEIGHT,
#else
    (176-(SAVELINELEN*8/2)),54,
#endif   
    0
};

//
// M_Loadgame & Cie.
//
static
void M_Draw_Loadgame(void)
{
    int i;
    int line_y = LoadDef.y;

    M_DrawGenericMenu();

#ifdef SAVEGAMEDIR
    draw_dir_line( line_y );
    for (i = 0; i < SAVEGAME_NUM_MSLOT; i++)
    {
        line_y += LINEHEIGHT;
        M_Draw_SaveLoadBorder( LoadDef.x, line_y, 1);
#ifdef SAVEGAME_MTLEFT
        V_DrawString( LoadDef.x, line_y, 0, savegamedisp[i].levtime);
        V_DrawString( LoadDef.x+SAVE_DESC_XPOS, line_y, 0, savegamedisp[i].desc);
#else
        V_DrawString( LoadDef.x, line_y, 0, savegamedisp[i].desc);
        V_DrawString( LoadDef.x+(SAVE_MT_POS*8), line_y, 0, savegamedisp[i].levtime);
#endif
    }
#else
    for (i = 0; i < SAVEGAME_NUM_MSLOT; i++)
    {
        M_Draw_SaveLoadBorder( LoadDef.x, line_y, 0);
#ifdef SAVEGAME_MTLEFT
        V_DrawString( LoadDef.x, line_y, 0, savegamedisp[i].levtime);
        V_DrawString( LoadDef.x+SAVE_DESC_XPOS, line_y, 0, savegamedisp[i].desc);
#else
        V_DrawString( LoadDef.x, line_y, 0, savegamedisp[i].desc);
        V_DrawString( LoadDef.x+(SAVE_MT_POS*8), line_y, 0, savegamedisp[i].levtime);
#endif
        line_y += LINEHEIGHT;
    }
#endif
}

//
// User wants to load this game
//
// Called from load game menu to load selected save game
static
void M_LoadSelect(int choice)
{
    // Issue command to save game
    // SAVEGAMEDIR: slots 0..5 are menu 1..6
    short sgslot = choice - SAVEGAME_MSLOT_0;
#ifdef SAVEGAME99
    if( savegamedisp[sgslot].savegameid <= 99 )
      G_Load_Game ( savegamedisp[sgslot].savegameid );  // slot id
#else
    G_Load_Game (sgslot);
#endif
    M_Clear_Menus (true);
}


//
// M_ReadSaveStrings
//  read the strings from the savegame files
//  and put it in savegame global variable
//
#ifdef SAVEGAME99
static
void M_ReadSaveStrings( int scroll_direction )
{
    // [WDJ] saves considerable size and hassle having this test here
    boolean skip_unloadable = (currentMenu != &SaveDef);
    int     sgslot, nameid, slot_status, i;
    int     first_nameid = 0;
    int     last_nameid = 0;  // disable unless searching
    int     handle;
    char  * slot_str;
    savegame_disp_t *sgdp;
    savegame_info_t  sginfo;
    char    name[256];

    P_Alloc_savebuffer( 0 );  // header only
    // savegamedisp is statically alloc

    if( scroll_direction < 0 )
    {
        // Because unused slots are skipped, cannot predict what id will be
        // at top when paging backwards, so must start from 0 and read
        // forward (while scrolling) until the last_nameid test is statisfied.
        // The top of previous display will be the last item in next display.
        if((scroll_index > 0) && (savegamedisp[0].savegameid <= 99))
           last_nameid = savegamedisp[0].savegameid;
        scroll_index = first_nameid = 0;
    }
    else if( scroll_direction > 0 )
    {
        // The bottom of previous display becomes top of next display.
        if( savegamedisp[SAVEGAME_NUM_MSLOT-1].savegameid <= 99 )
           first_nameid = savegamedisp[SAVEGAME_NUM_MSLOT-1].savegameid;
        else if( savegamedisp[0].savegameid <= 99 )
           first_nameid = savegamedisp[0].savegameid;
        scroll_index = first_nameid;
    }
    else
    {
        // no scroll
        if( scroll_index >= 0 && scroll_index <= 99 )
        {
            // redisplay from last usage
            first_nameid = scroll_index;
        }
    }

    // read savegame headers into savegame slots 0..5
    sgslot = 0;
    for (nameid = first_nameid; nameid <= 99; nameid++)
    {
        if( sgslot >= SAVEGAME_NUM_MSLOT ) break;
        sgdp = &savegamedisp[sgslot];
        sgdp->levtime[0] = '\0';

        G_Savegame_Name( name, nameid );

        handle = open (name, O_RDONLY | 0, 0666);
        if (handle == -1)
        {
            // read error
            if( skip_unloadable )  continue;
            slot_str = text[EMPTYSTRING_NUM];
            sprintf( &sgdp->levtime[0], "%2i", nameid );
            slot_status = IT_SPACE | IT_NOTHING;
        }
        else
        {
            // read the savegame header and react
            read( handle, savebuffer, savebuffer_size );
            close (handle);
            if( P_Savegame_Read_header( &sginfo, 0 ) )
            {
                if( sginfo.map == NULL ) sginfo.map = " -  ";
                if( sginfo.levtime == NULL ) sginfo.levtime = "";
                // info from a valid legacy save game
                snprintf( &sgdp->levtime[0], SAVEGAME_MTLEN-1,
                          "%s %s", sginfo.map, sginfo.levtime);
                sgdp->levtime[SAVEGAME_MTLEN-1] = '\0';  // term snprintf
                slot_str = sginfo.name;
                slot_status = IT_CALL | IT_NOTHING | 1;
            }
            else
            {
                // bad header, not a valid legacy savegame, or an old one
                if( skip_unloadable )  continue;
                slot_str = sginfo.msg;	// error message
                slot_status = IT_SPACE | IT_NOTHING;
            }
        }
        sgdp->levtime[SAVEGAME_MTLEN-1] = '\0';  // safe
        // fill in savegame strings for menu display
        dl_strncpy( &sgdp->desc[0], slot_str, SAVESTRINGSIZE );
        sgdp->savegameid = nameid;
        LoadgameMenu[sgslot + SAVEGAME_MSLOT_0].status = slot_status;
        sgslot++; // uses savegamedisp[0..5]
        // When scroll_direction < 0 only, until last test satisfied
        if((sgslot >= SAVEGAME_NUM_MSLOT) && (nameid < last_nameid))
        {
            // Display is full and still searching for last_nameid.
            // Scroll them to make room at last slot for next read

            // [WDJ] Fix bug: upon scroll down and up, EMPTY SLOT message remained
            // Must scroll the status too.
            for( i = SAVEGAME_MSLOT_0; i<SAVEGAME_MSLOT_LAST; i++ )
               LoadgameMenu[i].status = LoadgameMenu[i+1].status;
            LoadgameMenu[SAVEGAME_MSLOT_LAST].status = IT_SPACE | IT_NOTHING;

            memmove( &savegamedisp[0], &savegamedisp[1],
                         sizeof( savegame_disp_t ) * (SAVEGAME_NUM_MSLOT-1));
            sgslot --;  // read one more, come back here
            scroll_index = savegamedisp[0].savegameid;
        }
    }
    free( savebuffer );

    clear_remaining_savegamedisp( sgslot );  // if sgslot < 5, upto [5]
    // clear remaining menu slot status, to prevent attempts to load
    for( i = sgslot+SAVEGAME_MSLOT_0; i<=SAVEGAME_MSLOT_LAST; i++ )
       LoadgameMenu[i].status = IT_SPACE | IT_NOTHING;
}

#else
static
void M_ReadSaveStrings(void)
{
    int     handle;
    int     i;
    savegame_disp_t *sgdp;
    savegame_info_t  sginfo;
    char    name[256];

    P_Alloc_savebuffer( 0 );  // header only
    // savegamedisp is statically alloc

    for (i = 0; i < SAVEGAME_NUM_MSLOT; i++)
    {
        sgdp = &savegamedisp[i];
        sgdp->levtime[0] = '\0';

        G_Savegame_Name( name, i );

        handle = open (name, O_RDONLY | 0, 0666);
        if (handle == -1)
        {
            // read error
            strcpy(&sgdp->desc[0], text[EMPTYSTRING_NUM]);
            LoadgameMenu[i].status = IT_SPACE | IT_NOTHING;
            continue;
        }
        read( handle, savebuffer, savebuffer_size );
        close (handle);
        if( P_Read_Savegame_Header( &sginfo ) )
        {
            // info from a valid legacy save game
            dl_strncpy( &sgdp->desc[0], sginfo.name, SAVESTRINGSIZE );
            if( sginfo.map == NULL ) sginfo.map = " -  ";
            if( sginfo.levtime == NULL ) sginfo.levtime = "";
            snprintf( &sgdp->levtime[0], SAVEGAME_MTLEN,
                      "%s %s", sginfo.map, sginfo.levtime);
            sgdp->levtime[SAVEGAME_MTLEN-1] = '\0';
            LoadgameMenu[i].status = IT_CALL | IT_NOTHING | 1;
        }
        else
        {
            dl_strncpy( &sgdp->desc[0], sginfo.msg, SAVESTRINGSIZE );
            LoadgameMenu[i].status = IT_SPACE | IT_NOTHING;
        }
    }
    free( savebuffer );
}
#endif


#ifdef SAVEGAME99
// scroll_callback
static
void M_Savegame_scroll (int amount)
{
    M_ReadSaveStrings( amount ); // skip unloadable
}

//void M_Save_scroll (int amount);

// delete_callback
static
void M_Savegame_delete (int ch)
{
    if( ch=='y' && (savegamedisp[slotindex].savegameid <= 99) )
    {
        char savename[256];
        G_Savegame_Name( savename, savegamedisp[slotindex].savegameid );
        // remove savegame
        remove( savename );
        savegamedisp[slotindex].desc[0] = '\0';
        savegamedisp[slotindex].levtime[0] = '\0';
        savegamedisp[slotindex].savegameid = 255;
        // slot no longer loadable
        LoadgameMenu[slotindex + SAVEGAME_MSLOT_0].status = IT_SPACE | IT_NOTHING;
    }
    // fixup after the message undo, which does not record callbacks
    M_StopMessage(0);
    scroll_callback = M_Savegame_scroll;
    delete_callback = M_Savegame_delete;
}
#endif

// Called from pop menu, M_Loadgame, M_Savegame
static
void attach_savegame_menu( void )
{
#ifdef SAVEGAME99
    scroll_callback = M_Savegame_scroll;
    delete_callback = M_Savegame_delete;
    M_ReadSaveStrings( 0 ); // show unloadable
#else
    M_ReadSaveStrings();
#endif
}


//
// Selected from DOOM menu
//
// Called from menu (0 to 5), and key F3 (0)
static
void M_Loadgame (int choice)
{
// change can't load message to can't load in server mode
    if (netgame && !server)
    {
        // running network game and am not the server, cannot load
        M_SimpleMessage( text[LOADNET_NUM] );
        return;
    }

    // Load game menu with slot choices
    Push_Setup_Menu(&LoadDef);
    attach_savegame_menu();
}


//===========================================================================
//                                SAVE GAME MENU
//===========================================================================
static void M_Draw_Savegame(void);

static void M_SaveSelect(int choice);

// Must have SAVEGAME_NUM_MSLOT entries, plus dir
menuitem_t SavegameMenu[]=
{
#ifdef SAVEGAMEDIR
    {IT_CALL | IT_NOTHING,"",0, M_Get_SaveDir,'/'},
#endif   
    {IT_CALL | IT_NOTHING,"",0, M_SaveSelect,'1'},
    {IT_CALL | IT_NOTHING,"",0, M_SaveSelect,'2'},
    {IT_CALL | IT_NOTHING,"",0, M_SaveSelect,'3'},
    {IT_CALL | IT_NOTHING,"",0, M_SaveSelect,'4'},
    {IT_CALL | IT_NOTHING,"",0, M_SaveSelect,'5'},
    {IT_CALL | IT_NOTHING,"",0, M_SaveSelect,'6'}
};

menu_t  SaveDef =
{
    "M_SAVEG",
    "Save Game",
    SavegameMenu,
    M_Draw_Savegame,
    NULL,
    sizeof(SavegameMenu)/sizeof(menuitem_t),
//    80,54,
#ifdef SAVEGAMEDIR
    (176-(SAVELINELEN*8/2)),54-LINEHEIGHT,
#else
    (176-(SAVELINELEN*8/2)),54,
#endif   
    0
};

//
// Draw border for the savegame description
//
static
void M_Draw_SaveLoadBorder(int x, int y, boolean longer )
{
    int i;

    // Draw to screen0, scaled
    if( gamemode == heretic )
    {
#ifdef SAVEGAME_MTLEFT
        V_DrawScaledPatch_Name(x-8, y-4, "M_FSLOT");
#if SAVELINELEN > 24
        if( longer )
        { 
            V_DrawScaledPatch_Name(x-8 + SAVE_DESC_XPOS, y-4, "M_FSLOT");
        }
#endif
#else
#if SAVELINELEN > 24
        if( longer )
        {
            V_DrawScaledPatch_Name(x-8 + ((SAVELINELEN-24)*8), y-4, "M_FSLOT");
        }
#endif
        V_DrawScaledPatch_Name(x-8, y-4, "M_FSLOT");
#endif
    }
    else
    {
        V_DrawScaledPatch_Name (x-8,y+7, "M_LSLEFT");
        
        for (i = (longer?SAVELINELEN:SAVESTRINGSIZE); i>0; i--)
        {
            V_DrawScaledPatch_Name (x,y+7, "M_LSCNTR");
            x += 8;
        }
        
        V_DrawScaledPatch_Name (x,y+7, "M_LSRGHT");
    }
}


//
//  M_Savegame & Cie.
//
static
void M_Draw_Savegame(void)
{
    int line_y = LoadDef.y;

    if (edit_enable)
    {
//        M_Draw_Loadgame();	// optional, keep other slots displayed
        // draw string and cursor in the original slot position
#ifdef SAVEGAMEDIR
        line_y = LoadDef.y+(LINEHEIGHT*slotindex)+LINEHEIGHT; // dir is 0
#else
        line_y = LoadDef.y+LINEHEIGHT*slotindex;
#endif
        M_Draw_SaveLoadBorder( LoadDef.x, line_y, 1);
#ifdef SAVEGAME_MTLEFT
        V_DrawString( LoadDef.x, line_y, 0, "DESCRIPTION:");
        V_DrawString( LoadDef.x+SAVE_DESC_XPOS, line_y, 0, edit_buffer);
        int i = V_StringWidth(edit_buffer);
        V_DrawString( LoadDef.x+SAVE_DESC_XPOS + i, line_y, 0, "_");
#else
        V_DrawString( LoadDef.x, line_y, 0, edit_buffer);
        int i = V_StringWidth(edit_buffer);
        V_DrawString( LoadDef.x + i, line_y, 0, "_");
#endif
    }
    else
    {
        M_Draw_Loadgame();
    }
}

//
// M_Responder calls this when user is finished
//
// Called from save menu by M_Responder,
// and from quick Save by M_QuickSaveResponse
#if defined SAVEGAMEDIR || defined SAVEGAME99
// slti = savegame index 0..5, or quicksave 6
static
void M_DoSavegame(int slti)
{
    if( savegamedisp[slti].savegameid > 99 )
        return;
    // Issue command to save game
    G_Save_Game (savegamedisp[slti].savegameid, savegamedisp[slti].desc);
    M_Clear_Menus (true);

    // PICK QUICKSAVE SLOT YET?
    if (quicksave_slotid == -2)
    {
        quicksave_slotid = savegamedisp[slti].savegameid;  // 0..99
        savegamedisp[QUICKSAVE_INDEX] = savegamedisp[slti];  // save whole thing
    }
}
#else
// slot = game id and menu index 0..5
static
void M_DoSavegame(int slot)
{
    // Issue command to save game
    G_Save_Game (slot, savegamedisp[slot].desc);
    M_Clear_Menus (true);

    // PICK QUICKSAVE SLOT YET?
    if (quicksave_slotid == -2)
    {
        quicksave_slotid = slot;
    }
}
#endif

// Called when desc editing is done
static
void M_SaveEditDone( void )
{
    M_DoSavegame(slotindex);  // index 0..5
}

//
// User wants to save. Start string input for M_Responder
//
// Called from save game menu to select save game
static
void M_SaveSelect(int choice)
{
#ifdef SAVEGAMEDIR   
    slotindex = choice - SAVEGAME_MSLOT_0; // menu 1..6 -> index 0..5
#else   
    slotindex = choice;  // line being edited  0..5
#endif
    if( savegamedisp[slotindex].savegameid > 99 )
        return;
    // clear out EMPTY STRING and other err msgs
    // LoadSaveStrings puts existing status in LoadgameMenu, MSLOT index
    if ( (LoadgameMenu[choice].status & 1) != 1 )  // invalid name
        savegamedisp[slotindex].desc[0] = 0;
    // [WDJ] edit_enable overwrites entire line
    // initiate edit of desc string, we are going to be intercepting all chars
    strcpy(edit_buffer, savegamedisp[slotindex].desc);
    edit_index = strlen(edit_buffer);
    edit_done_callback = M_SaveEditDone;
    edit_enable = 1;
}


//
// Selected from DOOM menu
//
// Called from menu (0 to 5), key F2 (0), and quicksave (-2)
static
void M_Savegame (int choice)
{
    if(demorecording)
    {
        M_SimpleMessage("You cannot save while recording demos\n\nPress a key\n");
        return;
    }

    if (demoplayback || demorecording)
    {
        M_SimpleMessage( text[SAVEDEAD_NUM] );
        return;
    }

    if (gamestate != GS_LEVEL)
        return;

    if (netgame && !server)
    {
        M_SimpleMessage("You are not the server");
        return;
    }

    // Save game menu with slot choices
    Push_Setup_Menu(&SaveDef);
    attach_savegame_menu();
}

//===========================================================================
//                            QuickSAVE & QuickLOAD
//===========================================================================

//
// M_QuickSave
//

// Handles quick save ack from M_QuickSave, and initiates the save.
static
void M_QuickSaveResponse(int ch)
{
    if (ch == 'y')
    {
        M_DoSavegame( QUICKSAVE_INDEX ); // initiate game save, network message
        S_StartSound(menu_sfx_action);
    }
    else
    {
        // response was "No"
        // Give opportunity to pick a new slot
        quicksave_slotid = -2;     // means to pick a slot now
        M_Savegame( -2 );
    }
}

// Invoked by key F6
static
void M_QuickSave(void)
{
    if (demoplayback || demorecording)
    {
        S_StartSound(sfx_oof);
        return;
    }

    if (gamestate != GS_LEVEL)
        return;

    if (quicksave_slotid < 0)   goto pick_slot; // No slot yet.
    M_QuickSaveResponse('y');   // [Arcade] save immediately, no confirmation
    return;

pick_slot:   
    // have not selected a quick save slot yet
    M_StartControlPanel();
    quicksave_slotid = -2;     // signal to save as a quicksave slot
    M_Savegame( -2 );
    return;
}

//
// M_QuickLoad
//
// Handles quick load ack from M_QuickLoad, and initiates the save.
static
void M_QuickLoadResponse(int ch)
{
    if (ch == 'y')
    {
        // quicksave_slotid is known valid, slot id
        G_Load_Game( quicksave_slotid ); // initiate game load, network message
        M_Clear_Menus (true);
        S_StartSound(menu_sfx_action);
    }
}


static
void M_QuickLoad(void)
{
    if (netgame)
    {
        M_SimpleMessage( text[QLOADNET_NUM] );
        return;
    }

    if (quicksave_slotid < 0)
    {
        // No save slot selected
        M_SimpleMessage( text[QSAVESPOT_NUM] );
        return;
    }
    M_QuickLoadResponse('y');   // [Arcade] load immediately, no confirmation
}


//===========================================================================
//                                 END GAME
//===========================================================================

//
// M_EndGame
//
static
void M_EndGameResponse(int ch)
{
    if (ch != 'y')
        return;

    currentMenu->lastOn = itemOn;
    M_Clear_Menus (true);

    // [Arcade] A level pack overrides the IWAD maps, so the attract screen's
    // built-in demos would play back against the wrong levels.  Restart for
    // a clean attract screen, as the idle timeout does.
    if( M_LevelPack_Loaded() )
        M_Restart_Unload_Pack();   // no return

    COM_BufAddText("exitgame\n");
}

// [Arcade] End Game is shown only while a game is actually being played, in
// any mode -- Single Player, Single Level or Multiplayer.  On the title screen
// there is nothing to end, and the row was simply inert.
//
// Demo playback is excluded because the attract screen is playing one and the
// menu can be opened straight over it (D_Menu_Over_Attract): Game_Playing() is
// true there, but what is running is a demo, not the player's game.
static boolean  M_Game_In_Progress( void )
{
    return Game_Playing() && ! demoplayback;
}

// [Arcade] Called once a frame from the main menu drawer.  Assigns only, and
// only from current state, so repeating it every frame changes nothing.
static void M_Update_EndGame_Row( void )
{
    uint16_t  st = M_Game_In_Progress() ? (IT_CALL | IT_PATCH) : IT_HIDDEN;

    if( MainMenu[MM_endgame].status == st )  return;

    MainMenu[MM_endgame].status = st;

    // Do not leave the cursor parked on a row that just vanished.  This can
    // happen with the menu already open: the attract cycle keeps advancing
    // underneath it, so a demo starting is enough to hide the row.  M_SetupMenu
    // only walks *down* past hidden items and cannot recover on its own.
    if( st == IT_HIDDEN )
    {
        if( MainDef.lastOn == MM_endgame )
            MainDef.lastOn = 0;
        if( currentMenu == &MainDef && itemOn == MM_endgame )
            itemOn = 0;
    }
}

static
void M_EndGame(int choice)
{
    choice = 0;
    // [Arcade] Belt and braces: the row is hidden when there is no game, but
    // nothing else stops this being reached with none running.
    if( ! M_Game_In_Progress() )
    {
        S_StartSound(sfx_oof);
        return;
    }
    // [Arcade] The background record demo is not a recording the player asked
    // for: HS_NewGame starts one for every ranked run, so single player and
    // Single Level games are recording the entire time they are played.
    // Refusing to end the game on account of it meant End Game did nothing at
    // all in exactly those two modes -- just the "oof" -- while multiplayer,
    // which is never scored and so never records, worked.  Only a deliberate
    // -record session is protected now; demo_scratch marks the other kind.
    if (demoplayback || (demorecording && ! demo_scratch))
    {
        S_StartSound(sfx_oof);
        return;
    }
/*
    if (netgame)
    {
        M_SimpleMessage( text[NETEND_NUM] );
        return;
    }
*/
    M_EndGameResponse('y');   // [Arcade] end immediately, no confirmation
}

//===========================================================================
//                                 Quit Game
//===========================================================================

//
// M_QuitDOOM
//
int     quitsounds[8] =
{
    sfx_pldeth,
    sfx_dmpain,
    sfx_popain,
    sfx_slop,
    sfx_telept,
    sfx_posit1,
    sfx_posit3,
    sfx_sgtatk
};

int     quitsounds2[8] =
{
    sfx_vilact,
    sfx_getpow,
    sfx_boscub,
    sfx_slop,
    sfx_skeswg,
    sfx_kntdth,
    sfx_bspact,
    sfx_sgtatk
};


// Called from port drivers.
void M_QuitResponse(int ch)
{
    tic_t   dlyd_time;
    if (ch != 'y')
        return;

    if (!netgame)
    {
#ifdef USE_QUITSOUNDS2
        //added:12-02-98: quitsounds are much more fun than quisounds2
        if (gamemode == doom2_commercial)
            S_StartSound(quitsounds2[(gametic>>2)&7]);
        else
#endif
            S_StartSound(quitsounds[(gametic>>2)&7]);

        //added:12-02-98: do that instead of I_WaitVbl which does not work
        if(!nosoundfx)
        {
            dlyd_time = I_GetTime() + TICRATE*2;
            while (dlyd_time > I_GetTime()) ;
        }
    }
    I_Quit();  // No return
}

static
void M_QuitDOOM(int choice)
{
  // Arcade cabinet: quit immediately, skip the Y/N confirmation prompt.
  M_QuitResponse('y');
}


//===========================================================================
//                              Some Draw routine
//===========================================================================

//
//      Menu Functions
//
static
void M_DrawThermo ( int   x,
                    int   y,
                    consvar_t *cv)
{
    int xx,i, cursory;
    int leftlump,rightlump,centerlump[2],cursorlump;

    // Draw to screen0, scaled
    xx = x;
    if( EN_heretic_hexen )
    {
        xx -= 32-8;
        leftlump      = W_GetNumForName("M_SLDLT");
        rightlump     = W_GetNumForName("M_SLDRT"); 
        centerlump[0] = W_GetNumForName("M_SLDMD1"); 
        centerlump[1] = W_GetNumForName("M_SLDMD2"); 
        cursorlump    = W_GetNumForName("M_SLDKB");  
        cursory = y+7;
    }
    else
    {
        leftlump      = W_GetNumForName("M_THERML");
        rightlump     = W_GetNumForName("M_THERMR"); 
        centerlump[0] = W_GetNumForName("M_THERMM"); 
        centerlump[1] = W_GetNumForName("M_THERMM"); 
        cursorlump    = W_GetNumForName("M_THERMO");  
        cursory = y;
    }
    { // temp use of left thermo patch
      patch_t *pt = W_CachePatchNum(leftlump,PU_CACHE);  // endian fix
      V_DrawScaledPatch (xx,y,pt);
      xx += pt->width - pt->leftoffset;  // add width to offset
    }
    for (i=0;i<16;i++)
    {
        // Has alternate center patches for heretic, hexen.
        V_DrawScaledPatch_Num (xx,y, centerlump[i & 1] );
        xx += 8;
    }
    V_DrawScaledPatch_Num (xx,y, rightlump );

    xx = (cv->value - cv->PossibleValue[0].value) * (15*8) /
         (cv->PossibleValue[1].value - cv->PossibleValue[0].value);

    V_DrawScaledPatch_Num ((x+8) + xx, cursory, cursorlump );
}


#if 0
static
void M_DrawEmptyCell( menu_t*       menu,
                      int           item )
{
    V_DrawScaledPatch_Name (menu->x - 10,  menu->y+item*LINEHEIGHT - 1,
                       "M_CELL1" );
}

static
void M_DrawSelCell ( menu_t*       menu,
                     int           item )
{
    V_DrawScaledPatch_Name (menu->x - 10,  menu->y+item*LINEHEIGHT - 1,
                       "M_CELL2" );
}
#endif


//
//  Draw a textbox, like Quake does, because sometimes it's difficult
//  to read the text with all the stuff in the background...
//
//added:06-02-98:
//  x, y : position (320,200)
// Called by M_DrawGenericMenu, M_DrawSetupMultiPlayerMenu, M_DrawMessageMenu
// The caller must call V_SetupDraw with V_SCALESTART | V_SCALEPATCH,
// selecting V_CENTERHORZ or V_CENTERMENU, to have consistent positioning.
// V_CENTERMENU has a y shift, which differs from V_CENTERHORZ.
void M_DrawTextBox (int x, int y, int width, int lines)
{
    fontinfo_t * fip = V_FontInfo();
    patch_t  *p;
    int      cx, cy;
    int      n;
    int      step,boff;

    // Draw to screen0, scaled

    if( gamemode == heretic )
    {
        // humf.. border will stand if we do not adjust size ...
        x+=4;
        y+=4;
        lines = (lines+1)/2;
        width = (width+1)/2;
        step = 16;
        boff = 4; // borderoffset
    }
    else
    {
        step = fip->yinc;
        boff = 8;
    }
    if( ! viewborderlump[0] )   goto grey_bar;

    // draw left side
    cx = x;
    cy = y;
    V_DrawScaledPatch_Num (cx, cy, viewborderlump[BRDR_TL] );
    cy += boff;
   
    // temp use patch in loop
    p = W_CachePatchNum (viewborderlump[BRDR_L],PU_CACHE);  // endian fix
    for (n = 0; n < lines; n++)
    {
        V_DrawScaledPatch (cx, cy, p);
        cy += step;
    }
   
    V_DrawScaledPatch_Num (cx, cy, viewborderlump[BRDR_BL] );

    // draw background
    // Flat fill per drawinfo, centering.
    // Reduce scale of Doom background to (0..2) so text is easier to read.
    V_DrawFlatFill (x+boff, y+boff, width*step, lines*step,
                   (EN_heretic_hexen ? 15:0), st_borderflat_num);

    // draw top and bottom
    cx += boff;
    cy = y;
    while (width > 0)
    {
        V_DrawScaledPatch_Num (cx, cy, viewborderlump[BRDR_T] );

        V_DrawScaledPatch_Num (cx, y+boff+lines*step, viewborderlump[BRDR_B] );
        width --;
        cx += step;
    }

    // draw right side
    cy = y;
    V_DrawScaledPatch_Num (cx, cy, viewborderlump[BRDR_TR] );
    cy += boff;
   
    // temp use patch in loop
    p = W_CachePatchNum (viewborderlump[BRDR_R],PU_CACHE);  // endian fix
    for (n = 0; n < lines; n++)
    {
        V_DrawScaledPatch (cx, cy, p);
        cy += step;
    }
   
    V_DrawScaledPatch_Num (cx, cy, viewborderlump[BRDR_BR] );
    

  done:   
    return;

  grey_bar:
    // Message box centers string, using 8 bit width assumption.
    // For now, correct the position.
//    V_DrawFill(x,y, width*fip->xinc, lines*fip->yinc, ci_grey );
    V_DrawFill(x/8, y, width*fip->xinc, lines*fip->yinc, ci_grey );
    goto done;
}

//==========================================================================
//                        Message is now a (hackable) Menu
//==========================================================================
static void M_DrawMessageMenu(void);
static void M_SetupMenu(menu_t *menudef);

menuitem_t MessageMenu[]=
{
    // TO HACK
    {0 ,NULL , 0, NULL ,0}
};

menu_t MessageDef =
{
    NULL,               // title
    NULL,
    MessageMenu,        // menuitem_t ->
    M_DrawMessageMenu,  // drawing routine ->
    NULL,
    sizeof(MessageMenu)/sizeof(menuitem_t),
    0,0,                // x,y                 (TO HACK)
    0                   // lastOn, flags       (TO HACK)
};

static menu_t * message_menu_back;
static byte message_lines, message_length;
// [Arcade] The message put the menus up itself -- nothing was open, as when a
// network error arrives mid-game -- so dismissing it closes them again rather
// than stepping "back" to the main menu M_StartControlPanel opened underneath.
// That main menu is why "Server has Shutdown" and friends needed Escape: fire
// dismissed the box onto a menu, and only Escape left it.
static boolean message_opened_menus;
// [Arcade] When the message appeared, in I_GetTime tics: presses in the first
// half second are ignored, so someone mashing fire when it pops up still sees it.
static tic_t message_open_time;
#define MESSAGE_HOLD_TICS  (TICRATE/2)


void M_StartMessage ( const char*       string,
                      void*             routine,
                      menumessagetype_t itemtype )
{
    int   maxlen, i, lines;
    char * chp;

#define msgline  MessageDef.menuitems[0]   
#define msgtext  msgline.text
    msgtmp[MSGTMP_LEN] = '\0';  // make sure it is terminated
    if( msgtext )
        Z_Free( msgtext );
    msgtext = Z_StrDup(string);
    DEBFILE(msgtext);

    message_opened_menus = ! menuactive;   // [Arcade] before M_StartControlPanel sets it
    message_open_time = I_GetTime();
    M_StartControlPanel(); // can't put menuactiv to true
    msgline.text     = msgtext;
    msgline.alphaKey = itemtype;
    switch(itemtype) {
        case MM_NOTHING:
             msgline.status     = IT_MSGHANDLER;
             msgline.itemaction = M_StopMessage;
             break;
        case MM_YESNO:
             msgline.status     = IT_MSGHANDLER;
             msgline.itemaction = routine;
             break;
        case MM_EVENTHANDLER:
             msgline.status     = IT_MSGHANDLER;
             msgline.itemaction = routine;
             break;
    }
    //added:06-02-98: now draw a textbox around the message
    // compute length max and the numbers of lines
    maxlen = 4; // minimum box
    chp = msgtext;
    for (lines=0;  ; lines++)
    {
        for (i = 0;  ; i++)
        {
            if (*chp == 0)   // end of line escape
                break;

            if (*chp == '\n')
            {
                chp ++;
                break;
            }
            chp ++;
        }
        if (i > maxlen)
            maxlen = i;
        if (*chp == 0)   // end of line counts
            break;
    }
    if((i > 0) || (lines==0))  // missing \n or empty string
        lines++;  // count as a line

    MessageDef.x=(BASEVIDWIDTH - (8*maxlen) - 16)/2;
    MessageDef.y=(BASEVIDHEIGHT - M_StringHeight(msgtext))/2;

    // [WDJ] lastOn is not large enough for these parameters, nor appropriate.
    message_lines = lines;
    message_length = maxlen;
    message_menu_back = currentMenu;

    currentMenu = &MessageDef;
    itemOn=0;
}

void M_SimpleMessage ( const char * string )
{
    M_StartMessage ( string, NULL, MM_NOTHING );
}

// [Arcade] The text of the message box on screen, or NULL.
const char *  M_Message_Text( void )
{
    return ( menuactive && currentMenu == &MessageDef ) ? MessageDef.menuitems[0].text : NULL;
}


#define MAXMSGLINELEN 256

// Called by M_Drawer.
static
void M_DrawMessageMenu(void)
{
    int    y;
    short  i,max;
    char   string[MAXMSGLINELEN];
    int    start,lines;
    char   *msg=currentMenu->menuitems[0].text;

    // Draw to screen0, scaled
    // Not part of a menu.
    V_SetupDraw( 0 | V_SCALESTART | V_SCALEPATCH | V_CENTERHORZ );
   
    // Draw to screen0, scaled
    y=currentMenu->y;
    start = 0;
    lines = message_lines;
    max = ((int)message_length) * 8;
    M_DrawTextBox( currentMenu->x, y-8, (max+7)>>3,lines);

    while(*(msg+start))
    {
        for (i = 0; i < (int)strlen(msg+start); i++)
        {
            if (*(msg+start+i) == '\n')
            {
                memset(string,0,MAXMSGLINELEN);
                if(i >= MAXMSGLINELEN)
                {
                    CONS_Printf("M_DrawMessageMenu: too long segment in %s\n", msg);
                    return;
                }
                else
                {
                    strncpy(string,msg+start,i);
                    start += i+1;
                    i = -1; //added:07-02-98:damned!
                }
                
                break;
            }
        }

        if (i == (int)strlen(msg+start))
        {
            if(i >= MAXMSGLINELEN)
            {
                CONS_Printf("M_DrawMessageMenu: too long segment in %s\n", msg);
                return;
            }
            else
            {
                strcpy(string,msg+start);
                start += i;
            }
        }

        V_DrawString((BASEVIDWIDTH - V_StringWidth(string))/2,y,0,string);
        y += 8; //hu_font[0]->height;
    }
}

// default message handler
static
void M_StopMessage(int choice)
{
    // [Arcade] A message that opened the menus closes them.
    if( (currentMenu == &MessageDef) && message_opened_menus )
    {
        message_opened_menus = false;
        message_menu_back = NULL;
        S_StartSound(menu_sfx_action);
        M_Clear_Menus( true );
        return;
    }
    // Do not interfere with response menu changes
    if( (currentMenu == &MessageDef) && message_menu_back )
    {
         M_SetupMenu(message_menu_back); // NULLS callbacks, caller must fix
         S_StartSound(menu_sfx_action);
         message_menu_back = NULL;
    }
}

//==========================================================================
//                        Menu stuffs
//==========================================================================

//added:30-01-98:
//
//  Write a string centered using the hu_font
//
static
void M_CentreText (int y, char* string)
{
    int x;
    //added:02-02-98:centre on 320, because default option is SCALED
    x = (BASEVIDWIDTH - V_StringWidth(string))>>1;
    V_DrawString(x,y,0,string);
}


//
// CONTROL PANEL
//

// Used for inc/dec screen size.
static
void  cvar_incdec( consvar_t * cv, int incr )
{
#ifdef CONFIG_MENU_PAGE
    cv = config_cvar_edit_open( cv );
    if( ! cv )
        return;  // cannot edit
#endif

    CV_SetValue( cv, cv->value + incr );
#ifdef CONFIG_MENU_PAGE
    config_cvar_edit_save();
#endif

    S_StartSound(menu_sfx_enter);
}

// For delayed effective CV change.
static consvar_t * menu_delay_cv = NULL;
static byte  menu_delay_ticks = 0;

static
void M_Change_cvar_value(int choice)
{
    consvar_t * cv = (consvar_t *)currentMenu->menuitems[itemOn].itemaction;
    int d = choice * 2 - 1;  // -1 or +1

#ifdef CONFIG_MENU_PAGE
    cv = config_cvar_edit_open( cv );
    if( ! cv )
        return;  // cannot edit
#endif

    // Process cvar modification
    uint16_t menuline_status_cvartype = currentMenu->menuitems[itemOn].status & IT_CVARTYPE;
    if(( menuline_status_cvartype == IT_CV_SLIDER )
     ||( menuline_status_cvartype == IT_CV_NOMOD  ))
    {
        CV_SetValue(cv, cv->value + d );
    }
    else
    {
        if(cv->flags & CV_FLOAT)
        {
            // This is the string that gets displayed too.
            char s[20];
            sprintf(s,"%.4f",(float)cv->value/FRACUNIT + d * (1.0/16.0));
            CV_Set(cv,s);
        }
        else if( menuline_status_cvartype == IT_CV_DELAY )
        {
            // Do not CALL until after delay.
            uint32_t flags = cv->flags;
            cv->flags &= ~CV_CALL;
            CV_ValueIncDec( cv, d ); // INC/DEC without CALL
            cv->flags = flags;  // Put back the CV_CALL.
            menu_delay_cv = cv;
            menu_delay_ticks = 45;  // 1.5 sec
        }
        else
        {
            CV_ValueIncDec( cv, d );
        }
    }

#ifdef CONFIG_MENU_PAGE
    config_cvar_edit_save();
#endif
}


#define MAX_CVAR_STRING  512

static
boolean M_Change_cvar_string(int key, char ch)
{
    consvar_t * cv = (consvar_t *)currentMenu->menuitems[itemOn].itemaction;
    char buf[ MAX_CVAR_STRING + 1 ];
    int  len;

#ifdef CONFIG_MENU_PAGE
    cv = config_cvar_edit_open( cv );
    if( ! cv )
        return false;  // cannot edit
#endif
   
    switch (key)
    {
      case KEY_BACKSPACE :
        len=strlen(cv->string);
        if( len > MAX_CVAR_STRING )  len = MAX_CVAR_STRING;
        if( len>0 )
        {
            memcpy(buf,cv->string,len);
            buf[len-1]=0;
            CV_Set(cv, buf);
#ifdef CONFIG_MENU_PAGE
            config_cvar_edit_save();
#endif
        }
        return true;
      default:
        if (is_printable(ch))
        {
            len=strlen(cv->string);
            if( len < MAX_CVAR_STRING-1 )
            {
                memcpy(buf,cv->string,len);
                buf[len++] = ch;
                buf[len] = 0;
                CV_Set(cv, buf);
#ifdef CONFIG_MENU_PAGE
                config_cvar_edit_save();
#endif
            }
            return true;
        }
        break;
    }
    return false;
}

//
// M_Responder
//
// [Arcade] Is this key bound to gamecontrol action gcnum, for either player?
static
boolean  M_key_is_control( uint16_t key, int gcnum )
{
    // [Arcade] All four panels, not just gamecontrol/gamecontrol2.  This tested
    // panels 1 and 2 only, so a panel 3 or 4 control -- a third arcade panel, or
    // a gamepad bound to one -- could play but could not work a single menu.
    // Same family as the six per-player cvars that stopped being registered at
    // Player2: the array was widened and one hand-written site was not.
    byte pind;
    if( key == 0 )  return false;   // unbound rows are 0; never match them
    for( pind = 0; pind < MAXSPLITSCREENPLAYERS; pind++ )
    {
        if( gamecontrol_pl[pind][gcnum][0] == key
         || gamecontrol_pl[pind][gcnum][1] == key )  return true;
    }
    return false;
}

// [Arcade] The cabinet panel has no arrow keys, Enter or Escape, so map every
// panel's buttons onto the menu keys: move = cursor, Menu Select = select,
// Menu Back = back out.  Read from gamecontrol_pl[] rather than hardcoding, so
// this follows the selected control scheme and any rebinding.  Turn and strafe
// both act as left/right, which is what the player expects from a menu
// regardless of which pair the scheme assigns to turning.
//
// Menu Select and Menu Back come *first*: they share buttons with game actions
// by design (A on a pad is Use in play and Select here), so they must win.  A
// panel that leaves them unbound selects with fire and backs out with use, as
// it always did.  A panel that binds one has *replaced* that game action in
// menus, and the replaced button is swallowed -- answered KEY_NULL, which
// M_Responder consumes -- rather than passed through raw, where upstream's
// hardcoded KEY_JOY0BUT0 -> ENTER / KEY_JOY0BUT1 -> BACKSPACE would let it
// carry on selecting for whichever pad happens to be Joy0.
static
uint16_t  M_Cabinet_Menu_Key( uint16_t key )
{
    byte pind;
    boolean replaced = false;

    if( key == KEY_NULL )  return key;   // unbound actions are KEY_NULL

    if( M_key_is_control(key, gc_menuselect) )  return KEY_ENTER;
    if( M_key_is_control(key, gc_menuback) )    return KEY_ESCAPE;

    if( M_key_is_control(key, gc_forward) )     return KEY_UPARROW;
    if( M_key_is_control(key, gc_backward) )    return KEY_DOWNARROW;
    if( M_key_is_control(key, gc_turnleft)
     || M_key_is_control(key, gc_strafeleft) )  return KEY_LEFTARROW;
    if( M_key_is_control(key, gc_turnright)
     || M_key_is_control(key, gc_straferight) ) return KEY_RIGHTARROW;

    // Fire and use, per panel: which of them still select and back out
    // depends on what that panel has bound.
    for( pind = 0; pind < MAXSPLITSCREENPLAYERS; pind++ )
    {
        int (* gc)[2] = gamecontrol_pl[pind];
        if( gc[gc_fire][0] == key || gc[gc_fire][1] == key )
        {
            if( G_Menu_Select_Control( pind ) == gc_fire )  return KEY_ENTER;
            replaced = true;
        }
        if( gc[gc_use][0] == key || gc[gc_use][1] == key )
        {
            if( G_Menu_Back_Control( pind ) == gc_use )  return KEY_ESCAPE;
            replaced = true;
        }
    }
    if( replaced )  return KEY_NULL;

    return key;
}


boolean M_Responder (event_t* ev)
{
    static  boolean button_down = 0;
    static  tic_t  mousewait = 0;
    static  int  mousey = 0;
    static  int  mousex = 0;

    menufunc_t routine;  // for some casting problem
    menuitem_t * r_menuline;

    int i;
    int updown_limit;  // [Arcade] bounds the cursor search, see KEY_UPARROW
    int updown_from;   // [Arcade] where the cursor was before that search
    uint16_t key = KEY_NULL; // key pressed (if any)
    uint16_t button_key = 0; // mouse and joystick specific
    unsigned char ch = '\0';  // ASCII char it corresponds to
    boolean swallowed = false;  // [Arcade] see M_Cabinet_Menu_Key

    switch (ev->type )
    {
     case ev_keydown :
        key = ev->data1;  // keycode

        // [Arcade] The join screen needs to know *which* panel pressed, and
        // M_Cabinet_Menu_Key below translates every panel's buttons into the
        // same cursor keys -- so this has to come first, before that identity
        // is thrown away.
        if( menuactive && M_Join_Key( key ) )
            return true;

        // [Arcade] The Cabinet Link pages, for the same reason: the on-screen
        // keyboard must tell a typed letter from a panel button.
        if( menuactive && M_Link_Page_Key( ev ) )
            return true;

        // [Arcade] Drive the menus from the cabinet buttons.  Only while a
        // menu is up, or "use" would open the menu during play instead of
        // opening doors.
        //
        // Applied in devmode too.  It used to be skipped there so an
        // operator's keyboard behaved normally, but that left a keyboard-mode
        // panel (a leverless/hitbox controller is just a keyboard) unable to
        // work the menus while configuring it, and left joystick panels at the
        // mercy of upstream's hardcoded KEY_JOY0BUT0 -> ENTER /
        // KEY_JOY0BUT1 -> BACKSPACE mapping further down.  That mapping is by
        // button *index*, so which physical buttons select and cancel changed
        // with an arcade stick's mode switch -- on a Mayflash F300,
        // DirectInput happened to put fire and use on buttons 0 and 1 and so
        // appeared correct, while XInput put A and B there and the operator's
        // own fire button did nothing.
        //
        // The cost is that in devmode a letter bound to a control no longer
        // reaches the menu's letter-shortcut search, since the translation
        // claims it first.
        //
        // *Text entry must be excluded.*  IT_KEYHANDLER items -- the name and
        // skin fields on the Setup Player screens -- are dispatched much later
        // in this function, so without this guard the translation would eat
        // their characters first: with "use" on 'a', typing a name would exit
        // the menu instead of typing an A.
        if( menuactive
            && ! ( currentMenu
                   && (currentMenu->menuitems[itemOn].status & IT_TYPE) == IT_KEYHANDLER ) )
        {
            uint16_t raw = key;
            key = M_Cabinet_Menu_Key( key );

            // [Arcade] KEY_NULL is a fire or use button whose menu job this
            // panel has given to Menu Select / Menu Back: consumed below so it
            // does nothing.  Not inside a message box, though -- those are the
            // key captures (Setup Controls, the guided setup, Xbox
            // assignment), which read the raw button, and swallowing it there
            // would make RT impossible to bind on a pad with Menu Select.
            // Hand them the raw key, as every other button reaches them.
            if( key == KEY_NULL && raw != KEY_NULL )
            {
                if( currentMenu && currentMenu->menuitems[itemOn].status == IT_MSGHANDLER )
                    key = raw;
                else
                    swallowed = true;
            }
        }

        // [Arcade] Initials entry.  Taken after M_Cabinet_Menu_Key -- unlike
        // the join screen this wants the *translated* keys, since stick
        // up/down to cycle a letter is exactly what that produces -- but
        // before the generic menu handling, so the page's own inert item
        // cannot swallow the press.
        if( menuactive && M_Initials_Key( key ) )
            return true;

        // [Arcade] The guided setup opens on the recommended-layout page and
        // waits here for any button.  Taken before the generic menu handling
        // so the page's own (invisible) item cannot swallow the press.
        if( guided_intro )
        {
            guided_intro = false;
            if( key != KEY_ESCAPE )
            {
                M_Guided_Begin_Steps();
                return true;
            }
            // ESC falls through and backs out of the page as usual.
        }

        // [Arcade] After initials entry and the guided setup's "press any
        // button", both of which take any press; everything else ignores it.
        if( swallowed )
            return true;

#ifdef SDL2
        // SDL2 has separate ASCII event for translated char,
        // but that will only be used if cv_sdl2_textchar is enabled.
        // Otherwise, this will be 0.
        ch  = ev->data2;  // ASCII char, maybe
#else
        ch  = ev->data2;  // ASCII char
#endif

        if( key >= KEY_MOUSE1 )
        {
            button_key = key;  // mouse or joystick

            // Menu slider, all buttons of mouse1, 1st button of mouse2 ???
            if( key <= KEY_MOUSE2 )
                button_down = 1;
        
            // added 5-2-98 remap virtual keys (mouse & joystick buttons)
            switch(key)
            {
             case KEY_MOUSE1:
             case KEY_JOY0BUT0:
                // [WDJ] No mouse ENTER key on the sliders, it makes them move right.
                key = ( currentMenu
                       && (currentMenu->menuitems[itemOn].status & (IT_BIGSLIDER | IT_CV_SLIDER | IT_CV_NOMOD ) )
                       ) ? KEY_NULL : KEY_ENTER;
                break;
             case KEY_MOUSE1+1:
             case KEY_JOY0BUT1:
                key = KEY_BACKSPACE;
                break;
             default:
                // [Leonardo Montenegro]
                // Custom binding for accessing main menu through other means
                // beside ESC key. Useful for allowing menu navigation through
                // controllers, per example
                if (key == gamecontrol[gc_menuesc][0] || key == gamecontrol[gc_menuesc][1] )
                {
                    key = KEY_ESCAPE;
                }
                else if(menuactive)
                {
                    // Navigating menus through joy hat of first controller.
                    if(key == KEY_JOY0HATUP)
                    {
                        key = KEY_UPARROW;
                    }
                    else if(key == KEY_JOY0HATDOWN)
                    {
                        key = KEY_DOWNARROW;
                    }
                    else if(key == KEY_JOY0HATLEFT)
                    {
                        key = KEY_LEFTARROW;
                    }
                    else if(key == KEY_JOY0HATRIGHT)
                    {
                        key = KEY_RIGHTARROW;
                    }
                }
            }
        }
        else
        {   // Keyboard keys,  key < KEY_MOUSE1.
            // on key press, inhibit menu responses to the mouse for a while
            mousewait = I_GetTime() + TICRATE*2;  // 4 sec
        }
        break;
     case ev_keyup:
        // Menu slider, all buttons of mouse1, 1st button of mouse2 ???
        if( ev->data1 >= KEY_MOUSE1 && ev->data1 <= KEY_MOUSE2 )
            button_down = 0;
        break;
     case ev_mouse:
        if( menuactive )
        {
            // [WDJ] This code only triggered when movement exceeded MENU_MOUSE_TRIG
            // so there is no need for mouse position recording.
            // Y movement overrides X movement, there can be ony one key.
            if( mousewait >= I_GetTime() )  break;  // delay between triggers
            mousex += ev->data2;
            mousey += ev->data3;
            if (mousey < -MENU_MOUSE_TRIG)
            {
                key = KEY_DOWNARROW;
            }
            else if (mousey > MENU_MOUSE_TRIG)
            {
                key = KEY_UPARROW;
            }
            else if (mousex < -MENU_MOUSE_TRIG)
            {
                if( button_down )   key = KEY_LEFTARROW;
            }
            else if (mousex > MENU_MOUSE_TRIG)
            {
                if( button_down )   key = KEY_RIGHTARROW;
            }

            if( key )
            {
                button_key = key;
                // On any trigger, zero everything, so cannot drift off slider.
                mousewait = I_GetTime() + TICRATE/7;
                mousex = mousey = 0;
            }
        }
        break;
#ifdef SDL2	
     case ev_textchar:  // SDL2 translated
	key = ev->data1;  // STX
	ch = ev->data2;  // if cv_sdl2_textchar is enabled, otherwise 0 and blocked.
        break;
#endif
     default:
        break;
    }

    if (key == KEY_NULL)
        return false;


    // Save Game string input
    if (edit_enable)
    {
        switch(key)
        {
          case KEY_BACKSPACE:
            if (edit_index > 0)
            {
                edit_index--;
                edit_buffer[edit_index] = 0;
            }
            break;

          case KEY_ESCAPE:
            edit_enable = 0;
            // restore from source
            strcpy(edit_buffer, &savegamedisp[slotindex].desc[0]);
            break;

          case KEY_ENTER:
            edit_enable = 0;
            if (edit_buffer[0])
            {
                strcpy(&savegamedisp[slotindex].desc[0], edit_buffer);
                if( edit_done_callback )   edit_done_callback();
                edit_done_callback = NULL;
            }
            break;

          default:
	    // [WDJ] Edit buffer with string, such as savegame slot desc.
#ifdef SDL2
            // Depending on cv_sdl2_textchar,
            // either ev_keydown, or ev_textchar, may have valid ch, the other will have ch = 0.
// if( ch )
//    printf( "EDIT EVENT: type=%i, data1=%i, data2=%i\n", ev->type, ev->data1, ev->data2 );
#endif
            if (ch
		&& is_printable(ch)
                && (edit_index < SAVESTRINGSIZE-1)
                && (V_StringWidth(edit_buffer) < (SAVESTRINGSIZE-2)*8) )
            {
                edit_buffer[edit_index++] = ch;
                edit_buffer[edit_index] = 0;
// printf("EDIT_BUFFER + %c => %s\n", ch, edit_buffer );
            }
            break;
        }
        goto ret_true;
    }

    // [Arcade] Both bindings, not just the first: this tested only slot [0],
    // so a second key assigned to Screenshot silently did nothing.
    if( (devparm && key == KEY_F1)
       || (key && key == gamecontrol[gc_screenshot][0])
       || (key && key == gamecontrol[gc_screenshot][1]) )
    {
        COM_BufAddText("screenshot\n");
        goto ret_true;
    }

    if( gamestate == GS_WAITINGPLAYERS )
    {
        if( D_WaitPlayer_Response( key ) )
            goto ret_true;
    }

    // when the menu is not open
    if (!menuactive)
    {
        switch(key)
        {
          case '-':         // Screen size down
            if (automapactive || chat_on || con_destlines)     // DIRTY !!!
                return false;
            cvar_incdec( &cv_viewsize, -1 );
            goto ret_true;

          case '=':        // Screen size up
            if (automapactive || chat_on || con_destlines)     // DIRTY !!!
                return false;
            cvar_incdec( &cv_viewsize, +1 );
            goto ret_true;

          // [Arcade] F1 (Help) opened Read This, which is gone.

          case KEY_F2:            // Save
            M_StartControlPanel();
            S_StartSound(menu_sfx_open);
            M_Savegame(0);
            goto ret_true;

          case KEY_F3:            // Load
            M_StartControlPanel();
            S_StartSound(menu_sfx_open);
            M_Loadgame(0);
            goto ret_true;

          case KEY_F4:            // Sound Volume
            M_StartControlPanel ();
            currentMenu = &SoundDef;
            itemOn = SVM_sfx_vol;
            S_StartSound(menu_sfx_open);
            goto ret_true;

          //added:26-02-98: now F5 calls the Video Menu
          case KEY_F5:
            S_StartSound(menu_sfx_open);
            M_StartControlPanel();
            Push_Setup_Menu (&VideoModeDef);
            //M_ChangeDetail(0);
            goto ret_true;

          case KEY_F6:            // Quicksave
            S_StartSound(menu_sfx_open);
            M_QuickSave();
            goto ret_true;

          //added:26-02-98: F7 changed to Options menu
          case KEY_F7:            // originally was End game
            S_StartSound(menu_sfx_open);
            M_StartControlPanel();
            Push_Setup_Menu (&OptionsDef);
            //M_EndGame(0);
            goto ret_true;

          case KEY_F8:            // Toggle messages
            CV_ValueIncDec(&cv_showmessages,+1);
            S_StartSound(menu_sfx_open);
            goto ret_true;

          case KEY_F9:            // Quickload
            S_StartSound(menu_sfx_open);
            M_QuickLoad();
            goto ret_true;

          case KEY_F10:           // Quit DOOM
            S_StartSound(menu_sfx_open);
            M_QuitDOOM(0);
            goto ret_true;

          //added:10-02-98: the gamma toggle is now also in the Options menu
          case KEY_F11:
            S_StartSound(menu_sfx_open);
            // bring up the gamma menu
            // [Arcade] The gamma rows have their own page now, so this lands
            // on it instead of on Video Options, where it used to have to go
            // because that is where they lived.
            M_StartControlPanel();
            Push_Setup_Menu (&GammaOptionsDef);
            goto ret_true;

          // Pop-up menu
          case KEY_ESCAPE:
            M_StartControlPanel ();
            S_StartSound(menu_sfx_open);
            goto ret_true;
        }
        return false;
    }

    if( ! currentMenu )  return false;
    r_menuline = & currentMenu->menuitems[itemOn];
    routine = r_menuline->itemaction;

    //added:30-01-98:
    // Handle menuitems which need a specific key handling
    if( routine && (r_menuline->status & IT_TYPE) == IT_KEYHANDLER )
    {
      input_char = ch;
      routine(key);
      goto ret_true;
    }

    // Handle overriding keyboard input
    if( key_handler2 )
    {
        if( key_handler2(key) )  goto ret_true;
    }

    if( r_menuline->status==IT_MSGHANDLER )
    {
        // special message menu
        if( r_menuline->alphaKey == true )
        {
          // [smite] just for this purpose since unraveling the IT_MSGHANDLER hack would be too harrowing
          if (tolower(ch) == 'n')
            key = 'n';
          else if (tolower(ch) == 'y')
            key = 'y';

          if( button_key )  // Translate only for mouse and joystick.
          {
              if(key == KEY_ENTER) key = 'y'; // Convert Enter keypress to 'y' in menus, allowing game exit from controller
              if(key == KEY_BACKSPACE) key = 'n'; // Convert Backspace keypress to 'n' in menus, making possible to go back
          }

          // [WDJ] Important that message boxes not be cleared away by ENTER or any normal keypress.
          // If a message box pops up, it must ignore the normal keypresses.  Otherwise someone hitting
          // keys quickly will blow it away before they even read it.
          if(key == KEY_SPACE || key == 'n' || key == 'y' || key == KEY_ESCAPE)
          {
                if(routine) routine(key);
                M_StopMessage(0);
          }
        }
        else
        {
            //added:07-02-98:dirty hak:for the customize controls, I want only
            //      buttons/keys, not moves
            if (ev->type == ev_mouse)
                goto ret_true;

            // [Arcade] A plain message (MM_NOTHING) is dismissed by any press,
            // fire included -- but not in its first half second.
            if( r_menuline->alphaKey == MM_NOTHING
                && I_GetTime() - message_open_time < MESSAGE_HOLD_TICS )
                goto ret_true;

            // Call the itemaction routine, with the key.
            void (*cc_action)(event_t *) = r_menuline->itemaction;
            if (cc_action)   cc_action(ev);
        }
        goto ret_true;
    }

    // BP: one of the more big hack i have never made
    if( routine && (r_menuline->status & IT_TYPE) == IT_CVAR )
    {
        if( (r_menuline->status & IT_CVARTYPE) == IT_CV_STRING )
        {
            if( M_Change_cvar_string(key, ch) )
                goto ret_true;

            routine = NULL;
        }
        else
            routine = M_Change_cvar_value;
    }

#ifdef CONFIG_MENU_PAGE
    if( config_cvar_key_handler( key ) )
        goto ret_true;
#endif
   
    // Keys usable within menu
    switch (key)
    {
#if defined SAVEGAMEDIR || defined SAVEGAME99
      case KEY_DELETE:	// delete directory or savegame
#ifdef SAVEGAMEDIR
        // The Dir, Loadgame, Savegame menus all have dir at MSLOT_0
        if( delete_callback && itemOn >= SAVEGAME_MSLOT_0 )
        {
            slotindex = itemOn - SAVEGAME_MSLOT_0;
            M_StartMessage("Delete Y/N?", delete_callback, MM_YESNO);
            goto ret_action;
        }
#else
        if( delete_callback && itemOn >= 0 )
        {
            slotindex = itemOn;
            M_StartMessage("Delete Y/N?", delete_callback, MM_YESNO);
            goto ret_action;
        }
#endif
        break;
       
      case '[':
      case KEY_PGUP:
        if( scroll_callback && (scroll_index > 0))
        {
            scroll_callback( -6 );  // some functions need to correct
            goto ret_updown;
        }
        break;

      case ']':
      case KEY_PGDN:
        if( scroll_callback && (scroll_index < (99-6)))
        {
            scroll_callback( 6 );
            goto ret_updown;
        }
        break;
#endif

      case KEY_DOWNARROW:
#if defined SAVEGAMEDIR || defined SAVEGAME99
        if( scroll_callback && (scroll_index < 99) && (itemOn >= SAVEGAME_MSLOT_LAST))
        {
            // scrolling menu scrolls preferentially
            scroll_index ++;
            scroll_callback( 1 );
            goto ret_updown;
        }
#endif
        // [Arcade] Bounded, see the note on the up arrow below.
        updown_limit = currentMenu->numitems;
        updown_from = itemOn;
        do
        {
            if( --updown_limit < 0 )
            {
                itemOn = updown_from;  // nothing selectable, stay put
                goto ret_updown;
            }

            if (itemOn+1 > currentMenu->numitems-1)
            {
                if( scroll_callback )  // only wrap when not scrolling
                    goto ret_updown;
                itemOn = 0;
            }
            else itemOn++;
        } while((currentMenu->menuitems[itemOn].status & IT_TYPE)==IT_SPACE);
        goto ret_updown;

      case KEY_UPARROW:
#if defined SAVEGAMEDIR || defined SAVEGAME99
        if( scroll_callback && (scroll_index > 0) && (itemOn < (SAVEGAME_MSLOT_0+1)))
        {
            // scrolling menu scrolls preferentially
            scroll_index --;
            if( scroll_index < 0 )   scroll_index = 0;
            scroll_callback( -1 );  // some functions need to correct
            goto ret_updown;
        }
#endif       
        // [Arcade] Bounded by the item count.  A menu can legitimately have
        // *no* selectable item -- the Cheats page greys every row out when
        // there is no single player game to cheat in, and the cabinet lockdown
        // hides whole menus with IT_HIDDEN, which is an IT_SPACE type as well.
        // Unbounded, this searches for a selectable item that does not exist
        // and spins for ever inside the event handler: a hard lockup with no
        // way out, which is exactly what opening Cheats from the attract
        // screen and pressing down used to do.
        updown_limit = currentMenu->numitems;
        updown_from = itemOn;
        do
        {
            if( --updown_limit < 0 )
            {
                itemOn = updown_from;  // nothing selectable, stay put
                goto ret_updown;
            }

            if (!itemOn)
                itemOn = currentMenu->numitems-1;
            else itemOn--;
        } while((currentMenu->menuitems[itemOn].status & IT_TYPE)==IT_SPACE);
        goto ret_updown;

      case KEY_LEFTARROW:
        if (  routine &&
            ( (r_menuline->status & IT_TYPE) == IT_ARROWS
            ||(r_menuline->status & IT_TYPE) == IT_CVAR   ))
        {
            S_StartSound(menu_sfx_val);
            routine(0);
        }
        goto ret_true;

      case KEY_RIGHTARROW:
        if ( routine &&
            ( (r_menuline->status & IT_TYPE) == IT_ARROWS
            ||(r_menuline->status & IT_TYPE) == IT_CVAR   ))
        {
            S_StartSound(menu_sfx_val);
            routine(1);
        }
        goto ret_true;

      case KEY_ENTER:
        currentMenu->lastOn = itemOn;
        menuline = r_menuline;
        if ( routine )
        {
            switch (menuline->status & IT_TYPE)  {
                case IT_CVAR:
                case IT_ARROWS:
                    routine(1);            // right arrow
                    S_StartSound(menu_sfx_val);
                    break;
                case IT_CALL:
                    routine(itemOn);
                    S_StartSound(menu_sfx_enter);
                    break;
                case IT_SUBMENU:
                    Push_Setup_Menu((menu_t *)menuline->itemaction);
                    S_StartSound(menu_sfx_enter);
                    break;
            }
        }
        goto ret_true;

      case KEY_ESCAPE:
        currentMenu->lastOn = itemOn;
        if( init_sequence == 1 )
            goto ret_true;  // No escape from Launcher

        if( menucnt )
        {
            Pop_Menu();
            itemOn = currentMenu->lastOn;
            S_StartSound(menu_sfx_open); // a matter of taste which sound to choose
        }
        else
        {
            M_Clear_Menus (true);
            S_StartSound(menu_sfx_esc);
            // Exit menus, return to demo or game
            if( ! Game_Playing() )
                D_StartTitle();  // restart title screen and demo
        }
        goto ret_true;

      case KEY_BACKSPACE:
#ifdef JOYSTICK_SUPPORT
        // [Arcade] Clear this panel's gamepad, the same thing Backspace does on
        // an IT_CONTROL row just below.
        //
        // *Keyboard only.*  button_key is set for any mouse or joystick press,
        // and upstream remaps KEY_JOY0BUT1 -- B on an Xbox pad -- straight onto
        // KEY_BACKSPACE in the virtual-key switch far above.  Without that test
        // pressing B on this page would wipe a panel's whole layout instead of
        // backing out of the page, which is what B does on every other menu.
        // Clearing is an operator action and this page is devmode-only, so a
        // keyboard is always present.
        if( currentMenu == &XboxDef && ! button_key )
        {
            S_StartSound(menu_sfx_val);
            M_Xbox_Clear( itemOn );
            goto ret_true;
        }
#endif
        if( r_menuline->status == IT_CONTROL )
        {
            S_StartSound(menu_sfx_val);
            // detach any keys associated to the game control
            G_Clear_ControlKeys (setupcontrols, currentMenu->menuitems[itemOn].alphaKey);
            goto ret_true;
        }
        currentMenu->lastOn = itemOn;
        if( menucnt )
        {
            menucnt --;
            currentMenu = menustack[ menucnt ];
            itemOn = currentMenu->lastOn;
            S_StartSound(menu_sfx_open);
        }
        goto ret_true;

       
      default:
#if 1
        // any other key: if a letter, try to find the corresponding menuitem
        if (!isalpha(ch))
#else
        if( ch == 0 )
#endif
          goto ret_true;

        // [Arcade] No letter shortcuts on the cabinet: the controls are
        // buttons, and several are letters that collide with these
        // shortcuts -- pressing player 1's turn-right button ('e') on the
        // New Game menu jumped straight to END GAME.  Arrow keys and Enter
        // are all a cabinet needs.  Text entry is unaffected: IT_KEYHANDLER
        // items consume the key earlier in this function.
        if( ! devmode )
          goto ret_true;

        // Skip IT_SPACE items, which covers IT_HIDDEN and IT_DISABLED as
        // well as plain spacers.  Without this the hotkey of a hidden entry
        // (for instance 's' for the hidden Save Game) still moved the
        // cursor onto that invisible row.
#define MENU_HOTKEY_MATCH(i) \
        (    (currentMenu->menuitems[i].alphaKey == ch) \
          && ((currentMenu->menuitems[i].status & IT_OPTION) == 0) \
          && ((currentMenu->menuitems[i].status & IT_TYPE) != IT_SPACE) )

        // from itemOn to bottom
        for (i = itemOn+1;i < currentMenu->numitems;i++)
        {
            if( MENU_HOTKEY_MATCH(i) )
            {
                itemOn = i;
                goto ret_action;
            }
        }
        // search from top to itemOn
        for (i = 0;i <= itemOn;i++)
        {
            if( MENU_HOTKEY_MATCH(i) )
            {
                itemOn = i;
                goto ret_action;
            }
        }
#undef MENU_HOTKEY_MATCH
        break;

    }
   
ret_true:   
    return true;

ret_action:
    S_StartSound(menu_sfx_action);
    return true;

ret_updown:
    S_StartSound(menu_sfx_updown);
    return true;
}

//
//      Find string height from hu_font chars
//
static
int M_StringHeight(char* string)
{
    int      i;
    int      h;
    int      height = 8; //(hu_font[0]->height);

    h = height;
    for (i = 0;i < (int)strlen(string);i++)
    {
        if (string[i] == '\n')
            h += height;
    }

    return h;
}


//
// M_Drawer
// Called after the view has been rendered,
// but before it has been blitted.
//
// [Arcade] Tell the player, on the screens where they can cause it, that the
// current settings have taken the session out of the running for records.
// Drawn from M_Drawer rather than by giving each menu its own drawroutine,
// so the three option screens that reach these cvars are covered in one
// place -- and so it follows the player down into Adv Options.
static void M_Draw_Unranked_Warning( void )
{
    if( devmode )  return;   // the operator is expected to change things
    if( currentMenu != &GameOptionDef
        && currentMenu != &AdvOption1Def
        && currentMenu != &AdvOption2Def )  return;
    if( HS_Ruleset_Is_Ranked() )  return;

    // Under the item list, above the bottom edge.  All three menus start at
    // y=40 and their lowest entry is an IT_YOFFSET at +130, so the item text
    // ends at 178 -- the first line has to clear that, and the second line's
    // 8-tall glyphs still have to land inside BASEVIDHEIGHT (200).
    V_DrawString( 8, BASEVIDHEIGHT-20, V_WHITEMAP,
                  "SETTINGS CHANGED - NO HIGH SCORES" );
    V_DrawString( 8, BASEVIDHEIGHT-10, 0,
                  "OR RECORDINGS THIS GAME. END GAME TO RESET." );
}


void M_Drawer (void)
{
    if (!menuactive)
        return;

    // center the scaled graphics for the menu,
    V_SetupDraw( 0 | V_SCALEPATCH | V_SCALESTART | V_CENTERMENU );

    // now that's more readable with a faded background (yeah like Quake...)
    if ( reg_colormaps )  // not before colormaps loaded
        V_FadeScreen ();

    // menu drawing
    if (currentMenu->drawroutine)
        currentMenu->drawroutine();      // call current menu Draw routine

    M_Draw_Unranked_Warning();   // [Arcade]

    V_SetupDraw( 0 | V_SCALEPATCH | V_SCALESTART | V_CENTERHORZ );  // restore

}

//
// M_StartControlPanel
//
// Called by G_Responder, M_Responder, M_QuickSave, M_StartMessage.
void M_StartControlPanel (void)
{
    // intro might call this repeatedly
    if (menuactive)
        return;

    menuactive = 1;
    currentMenu = &MainDef;         // JDC
    itemOn = currentMenu->lastOn;   // JDC

    if(demoplayback)  // menus without the demo interference
    { 
        G_StopDemo();
        R_FillBackScreen ();
    }

    CON_ToggleOff ();   // dirty hack : move away console

    I_StartupMouse( false );  // menu mode
}

//
// M_Clear_Menus
//
void M_Clear_Menus (boolean callexitmenufunc)
{
#ifdef CONFIG_MENU_PAGE
    menu_cfg = CFG_none;  // cancel any config editing
    menu_cfg_editing = 0;
#endif

    if(!menuactive)
        return;

    if( currentMenu->quitroutine && callexitmenufunc)
    {
        if( !currentMenu->quitroutine())
            return; // we can't quit this menu (also used to set parameter from the menu)
    }

    menuactive = 0;
    I_StartupMouse( !paused );  // play mode if not paused
}


static
void M_SetupMenu(menu_t *menudef)
{
    if( currentMenu && (currentMenu->quitroutine) )
    {
        if( !currentMenu->quitroutine())
            return; // we can't quit this menu (also used to set parameter from the menu)
    }

    // Menu history
    currentMenu = menudef;
    itemOn = currentMenu->lastOn;

    // in case of...
    if (itemOn >= currentMenu->numitems)
        itemOn = currentMenu->numitems - 1;

    // the curent item can be disabled,
    // this code go up until a enabled item found
    while( (currentMenu->menuitems[itemOn].status==IT_DISABLED
            || currentMenu->menuitems[itemOn].status==IT_HIDDEN) && itemOn )
        itemOn--;

    delete_callback = NULL;
    scroll_callback = NULL;
}


//
// Push_Setup_Menu
//
static
void Push_Setup_Menu(menu_t *menudef)
{
    int i;

    // [WDJ] Menus use dynamic ordering, from multiple parent menus.
    // Check for duplicate
    if( menucnt > 0 )
    {
        for( i = 0; i < menucnt; i++ )
        {
            if( menustack[i] == currentMenu )
            {
                // User is looping through menus.
                menucnt = i+1;  // cut off the loop
                goto setup;
            }
        }
    }

    if( menucnt < NUM_MENUSTACK )
    {
        // Normal push menu
        menustack[ menucnt++ ] = currentMenu;
    }

setup:   
    M_SetupMenu( menudef );
}

// Go back to the previous menu, reloading data if necessary
static
void Pop_Menu( void )
{
    if( menucnt )
    {
       M_SetupMenu( menustack[ -- menucnt ] );  // back out

       // refresh data
       if(   currentMenu == &LoadDef 
          || currentMenu == &SaveDef )
               attach_savegame_menu();
    }
    else
    {
       M_Clear_Menus (true);
       // Exit menus, return to demo or game
       if( ! Game_Playing() )
           D_StartTitle();  // restart title screen and demo
    }
}


//
// M_Ticker
//
// Call once per tic.
void M_Ticker (void)
{
    M_Join_Ticker();       // [Arcade] join screen countdown
    M_Initials_Ticker();   // [Arcade] raises and times out the initials page

    if (--skullAnimCounter <= 0)
    {
        whichSkull ^= 1;
        skullAnimCounter = 8 * NEWTICRATERATIO;
    }
   
    //added:30-01-98:test mode for five seconds
    if( vidm_testing_cnt > 0 )
    {
        if( --vidm_testing_cnt == 0 )
        {
            // restore the previous video mode
            if( key_handler2 )  // video test key handler
            {
                vidm_testing_cnt = 1;  // necessary to process ESCAPE
                key_handler2( KEY_ESCAPE );
            }
        }
    }

    if( menu_delay_ticks > 0)
    {
        if( --menu_delay_ticks == 0 )
        {
            if( menu_delay_cv )
            {
                // Make current value effective.
                CV_cvar_call( menu_delay_cv, 1 );
                menu_delay_cv = NULL;
            }
        }
    }
}

static
consvar_t * menu_init_cvar_list[] =
{
  &cv_skill,
  &cv_slskill,          // [Arcade] Single Level's skill, with No Monsters
  &cv_monsters,
  &cv_nextmap,
  &cv_nextepmap,
  &cv_dm_nextmap,       // [Arcade] deathmatch starting map
  &cv_dm_nextepmap,     // [Arcade]
  &cv_deathmatch_menu,
  &cv_dm_timelimit,     // [Arcade]
  &cv_mp_tally_hold,    // [Arcade] multiplayer campaign tally hold
  &cv_wait_players,
  &cv_wait_timeout,
  &cv_serversearch,
  &cv_download_files,
  &cv_download_savegame,
  &cv_netrepair,
  &cv_SV_download_files,
  &cv_SV_download_savegame,
  &cv_SV_netrepair,
  &cv_menusound,
  &cv_vid_aspect,   // [Arcade] video mode list aspect filter
  NULL
};


//
// M_Init
//
// Called once, very early

void M_Init (void)
{
    currentMenu = &MainDef;
    menuactive = 0;
    itemOn = currentMenu->lastOn;

    whichSkull = 0;
    skullAnimCounter = 10;

    quicksave_slotid = -1;

#ifdef CONFIG_MENU_PAGE
    temp_cvar.string = NULL;
#endif

    if( ! devmode )
    {
        // Locked-down (e.g. arcade cabinet) build: no multiplayer server,
        // no save/load or options tampering.
        SingleMulti_Menu[singlemulti_network].status = IT_HIDDEN;
        if( SingleMultiDef.lastOn == singlemulti_network )
            SingleMultiDef.lastOn = 0;

        TwoPlayerMenu[twoplayer_networked].status = IT_HIDDEN;
        if( TwoPlayerDef.lastOn == twoplayer_networked )
            TwoPlayerDef.lastOn = 0;

        // [Arcade] The Net Options page is the deathmatch ruleset a player
        // can reasonably choose from; the rest is server and network
        // plumbing that means nothing on a cabinet.  Kept: Allow exitlevel,
        // Teamplay, TeamDamage, Fraglimit, Timelimit, Deathmatch Type,
        // Frag's Weapon Falling, and the Game Options link.
        NetOptionsMenu[netoption_allowjump].status       = IT_HIDDEN;
        NetOptionsMenu[netoption_allowrocketjump].status = IT_HIDDEN;
        NetOptionsMenu[netoption_allowautoaim].status    = IT_HIDDEN;
        NetOptionsMenu[netoption_allowturbo].status      = IT_HIDDEN;
        NetOptionsMenu[netoption_allowjoin].status       = IT_HIDDEN;
        NetOptionsMenu[netoption_maxplayers].status      = IT_HIDDEN;
        if( NetOptionDef.lastOn < netoption_allowexit )
            NetOptionDef.lastOn = netoption_allowexit;

        MainMenu[1].status = IT_HIDDEN;  // Load Game  (1/2 again now that
        MainMenu[2].status = IT_HIDDEN;  // Save Game   Single Level has moved
                                         //             under New Game)
        if( MainDef.lastOn >= 1 && MainDef.lastOn <= 2 )
            MainDef.lastOn = 0;

        // [Arcade] The Cheats entry is hidden in M_Configure instead, because
        // the operator can now leave it on for players (cv_cheatsmenu) and
        // that cvar is not loaded from config.cfg until long after M_Init.

        // Options stays reachable, but pared down to the few settings a
        // player may change.  Leaves Player >>, Game Options >>.
        OptionsMenu[0].status  = IT_HIDDEN;  // Messages:
        OptionsMenu[1].status  = IT_HIDDEN;  // Always Run
        // [Arcade] Crosshair lives on the per-player page now (Player >>),
        // alongside colour and control scheme.  Leaving a second copy here
        // asked the player to set the same thing in two places -- and this
        // one is cv_crosshair[0], player 1 only, so on a cabinet with more
        // than one panel it silently did not mean what it appeared to.
        OptionsMenu[2].status  = IT_HIDDEN;  // Crosshair
        OptionsMenu[4].status  = IT_HIDDEN;  // Effects Options >>
        OptionsMenu[6].status  = IT_HIDDEN;  // Connect Options >>
        OptionsMenu[7].status  = IT_HIDDEN;  // Network Options >>
        OptionsMenu[8].status  = IT_HIDDEN;  // Server Options >>
        OptionsMenu[9].status  = IT_HIDDEN;  // Arcade Options >>
        OptionsMenu[10].status = IT_HIDDEN;  // Sound Volume >>
        OptionsMenu[11].status = IT_HIDDEN;  // Video Options >>
        OptionsMenu[12].status = IT_HIDDEN;  // Setup Controls >>
        OptionsDef.lastOn = 3;   // Player >>, the first item still shown

        // Game Options reaches Network Options too; hide that as well.
        // It is the last entry, and the array length varies with the
        // MAPADJUST_MENU and ENABLE_TIRED_RUN build options, so index it
        // from the end rather than by a fixed number.
        GameOptionsMenu[ GameOptionDef.numitems - 1 ].status = IT_HIDDEN;
        if( GameOptionDef.lastOn >= GameOptionDef.numitems - 1 )
            GameOptionDef.lastOn = 0;

        ServerMenu[server_waitplayers].status = IT_HIDDEN;
        ServerMenu[server_waittimeout].status = IT_HIDDEN;
        ServerMenu[server_internet].status    = IT_HIDDEN;
        ServerMenu[server_name].status        = IT_HIDDEN;
        ServerMenu[server_dedicated].status   = IT_HIDDEN;
        if( (ServerDef.lastOn >= 5 && ServerDef.lastOn <= 8)
            || ServerDef.lastOn == 10 )
            ServerDef.lastOn = 0;

        // Setup Player 1/2 (shared array for both players): fixed
        // name/skin, no per-player mouse config or control rebinding.
        SetupMultiPlayerMenu[setupmultiplayer_name].status = IT_HIDDEN;  // Your name
        SetupMultiPlayerMenu[setupmultiplayer_skin].status = IT_HIDDEN;  // Your skin
        SetupMultiPlayerMenu[setupmultiplayer_controls].status = IT_HIDDEN;  // Player2 Controls >>
        SetupMultiPlayerMenu[setupmultiplayer_mouse2].status = IT_HIDDEN;  // Second Mouse config >>
        // [Arcade] Everything a player can set is on this page now, so the
        // link onward to PlayerOptionsDef would lead to a page showing them
        // nothing they cannot already see here.
        SetupMultiPlayerMenu[setupmultiplayer_options].status = IT_HIDDEN;
        if( SetupMultiPlayerDef.lastOn == setupmultiplayer_name
            || SetupMultiPlayerDef.lastOn == setupmultiplayer_skin
            || SetupMultiPlayerDef.lastOn == setupmultiplayer_controls
            || SetupMultiPlayerDef.lastOn == setupmultiplayer_options
            || SetupMultiPlayerDef.lastOn == setupmultiplayer_mouse2 )
            SetupMultiPlayerDef.lastOn = setupmultiplayer_color;

        // Player config screen (also shared for both players).
        // Leaves Crosshair and the Player setup screen.
        PlayerOptionsMenu[playeroption_alwaysrun].status = IT_HIDDEN;  // Always Run
        PlayerOptionsMenu[playeroption_autoaim].status = IT_HIDDEN;  // Autoaim
        PlayerOptionsMenu[playeroption_usemouse].status = IT_HIDDEN;  // Use Mouse
        PlayerOptionsMenu[playeroption_mousemove].status = IT_HIDDEN;  // Mouse Move
        PlayerOptionsMenu[playeroption_mouselook].status = IT_HIDDEN;  // Always MouseLook
        PlayerOptionsMenu[playeroption_origweapon].status = IT_HIDDEN;  // Original Weapon Switch
        PlayerOptionsMenu[playeroption_weaponpref].status = IT_HIDDEN;  // WeaponPref
        PlayerOptionsMenu[playeroption_setupcontrol].status = IT_HIDDEN;  // Player1/2 controls >>
        PlayerOptionsDef.lastOn = playeroption_crosshair;  // first item still shown
    }

    CV_RegisterVar_list( menu_init_cvar_list );
}

#ifdef ENABLE_UMAPINFO
// [MB] 2023-03-23: Modify episode menu with data from UMAPINFO
// If clear is false, the new entries are appended to the existing menu
static
void M_EpisodeMenuFromUMAPINFO (void)
{
    boolean   modified = false;
    emenu_t * episode  = umapinfo.emenu_list;

    // Accept clear only for the first UMAPINFO map entry
    if( umapinfo.emenu_clear )
    {
        modified        = true;
        EpiDef.numitems = 0;
# ifdef DEBUG_UMAPINFO
        if( EN_umi_debug_out )
            GenPrintf(EMSG_debug, "UMAPINFO: Default episode menu cleared\n");
# endif
    }

    while( episode )
    {
        // UMAPINFO allows 8 episodes, currently only 5 are supported
        if( EpiDef.numitems < 5 )
        {
            // EpisodeMenu[EpiDef.numitems].status is below
            // FIXME: Cast to char* is ugly
            // Is it possible to declared elements const in menuitem_t?
            EpisodeMenu[EpiDef.numitems].patch = (char*)episode->patch;
            EpisodeMenu[EpiDef.numitems].text  = (char*)episode->name;
            // EpisodeMenu[EpiDef.numitems].itemaction is not changed
            if( episode->key[0] )
            {
                // UMAPINFO value is defined as quoted string
                // The first character is used, if string is not empty
                byte k = (byte)episode->key[0];

                EpisodeMenu[EpiDef.numitems].alphaKey = k;
            }
            EpiDef.numitems++;
# ifdef DEBUG_UMAPINFO
            if( EN_umi_debug_out )
                GenPrintf(EMSG_debug, "UMAPINFO: Episode entry added\n");
# endif
        }
        modified = true;
        episode  = episode->next;
    }

    // Use patches only if all episodes have a valid patch
    if( modified )
    {
        boolean  use_patches = true;
        uint16_t i;

        // FIXME: This should check if patches are really usable
        for( i = 0; i < EpiDef.numitems; i++ )
        {
            if( EpisodeMenu[i].patch == NULL || EpisodeMenu[i].patch[0] == 0 )
            {
                use_patches = false;
                break;
            }
        }

# ifdef DEBUG_UMAPINFO
        if( EN_umi_debug_out )
        {
            GenPrintf(EMSG_debug, "UMAPINFO: Modified episode menu ");
            if( use_patches )
                GenPrintf(EMSG_debug, "(using patches):\n");
            else
                GenPrintf(EMSG_debug, "(using strings):\n");
        }
# endif

        for( i = 0; i < EpiDef.numitems; i++ )
        {
# ifdef DEBUG_UMAPINFO
            if( EN_umi_debug_out )
            {
                GenPrintf(EMSG_debug, "    Episode %u: ", (unsigned int) i + 1u);
                if( use_patches )
                    GenPrintf(EMSG_debug, "%s\n", EpisodeMenu[i].patch);
                else
                    GenPrintf(EMSG_debug, "%s\n", EpisodeMenu[i].text);
            }
# endif

            EpisodeMenu[i].status = IT_CALL;
            if( use_patches )
                EpisodeMenu[i].status |= IT_PATCH;
            else
                EpisodeMenu[i].status |= IT_STRING2;
        }
    }
}
#endif

// Called once after gamemode has been determined, game dependent
void M_Configure (void)
{
    int i;
    int cval;

    // [Arcade] The wad search paths are final now; anything D_Game_Path
    // remembered from the start-up juggling of doomwaddir[1] is dropped, and
    // Select Game's build below fills it in again.
    D_Game_Path_Forget();

    if(dedicated)
        return;

    // [Arcade] The Single Level page's map list depends on the gamemode, which
    // is not known at M_Init -- IdentifyVersion runs later.  Doom 2 has a flat
    // MAPxx list, the Doom 1 games are episode+map.  Done here rather than on
    // menu open because the New Game page reaches SingleLevelDef with
    // IT_SUBMENU, which has no handler to hook.
    SingleLevelMenu[SL_map] = (gamemode==doom2_commercial)?
         SingleLevelMenu_Map
       : SingleLevelMenu_EpisodeMap;

    // [Arcade] The deathmatch starting map, for the same reason and by the
    // same test.  Reached with IT_SUBMENU-like directness from the New Game
    // page (Push_Setup_Menu in M_DeathmatchNewGame), so there is no menu-open
    // handler to hook either.
    DeathmatchLevelMenu[DML_map] = (gamemode==doom2_commercial)?
         DeathmatchLevelMenu_Map
       : DeathmatchLevelMenu_EpisodeMap;

    // Here we could catch other version dependencies,
    //  like HELP1/2, and four episodes.

    // Reversible
    // remove the inventory key from the menu !
    cval = ( EN_inventory )? (IT_CONTROL) : IT_LITLSPACE;
    for( i=0; i<ControlDef2.numitems; i++)
    {
        if( ControlMenu2[i].alphaKey == gc_invprev ||
            ControlMenu2[i].alphaKey == gc_invnext ||
            ControlMenu2[i].alphaKey == gc_invuse )
            ControlMenu2[i].status = cval;
    }

    // remove the fly down key from the menu !
    cval = ( gamemode == heretic )? (IT_CONTROL) : IT_LITLSPACE;
    for( i=0; i<ControlDef2.numitems; i++)
    {
        if( ControlMenu2[i].alphaKey == gc_flydown )
            ControlMenu2[i].status = cval;
    }

    // irreversible
    if( ! VALID_LUMP( W_CheckNumForName("E2M1") ) )
    {
        exmy_cons_t[9].value = 0;
        exmy_cons_t[9].strvalue = NULL;
    }
    else
    if( ! VALID_LUMP( W_CheckNumForName("E3M1") ) )
    {
        exmy_cons_t[18].value = 0;
        exmy_cons_t[18].strvalue = NULL;
    }
    else
    if( ! VALID_LUMP( W_CheckNumForName("E4M1") ) )
    {
        exmy_cons_t[27].value = 0;
        exmy_cons_t[27].strvalue = NULL;
    }
    else
    if( ! VALID_LUMP( W_CheckNumForName("E5M1") ) )
    {
        exmy_cons_t[36].value = 0;
        exmy_cons_t[36].strvalue = NULL;
    }

    // [Arcade] Cabinets with only one set of controls hide two player play
    // entirely.  Must be here, not in M_Init's lockdown: cv_localplayers
    // comes from config.cfg, which D_DoomMain does not load until long after
    // M_Init runs, so the value would still be the default there.
    if( ! devmode && cv_localplayers.EV < 2 )
    {
        SingleMulti_Menu[singlemulti_multi].status = IT_HIDDEN;
        if( SingleMultiDef.lastOn == singlemulti_multi )
            SingleMultiDef.lastOn = 0;

        // [Arcade] And Deathmatch with it: it is the same local multiplayer
        // game with its settings already chosen, and one person cannot have
        // a deathmatch.  Campaign stays -- on one panel it is the solo run
        // it has always been.
        SingleMulti_Menu[singlemulti_deathmatch].status = IT_HIDDEN;
        if( SingleMultiDef.lastOn == singlemulti_deathmatch )
            SingleMultiDef.lastOn = 0;
        SingleMulti_Menu[singlemulti_teamdm].status = IT_HIDDEN;
        if( SingleMultiDef.lastOn == singlemulti_teamdm )
            SingleMultiDef.lastOn = 0;

        // Player 2's config screen is unreachable in play and meaningless
        // without a second panel, so take it down with the rest.
        PlayerDirectorMenu[1].status = IT_HIDDEN;
        if( PlayerDirectorDef.lastOn == 1 )
            PlayerDirectorDef.lastOn = 0;

        TwoPlayerMenu[twoplayer_p2_config].status = IT_HIDDEN;
        if( TwoPlayerDef.lastOn == twoplayer_p2_config )
            TwoPlayerDef.lastOn = 0;
    }

    // [Arcade] The Cheats entry.  Normally operator-only, but an operator can
    // leave it up for players with cv_cheatsmenu -- a cabinet at a party is
    // not the same machine as a cabinet keeping scores.  Here rather than in
    // M_Init's lockdown for the usual reason: that cvar comes from config.cfg,
    // which is not loaded when M_Init runs.  Cheating still voids the run's
    // score whichever way this is set.
    if( ! devmode && ! cv_cheatsmenu.EV )
    {
        MainMenu[MM_cheats].status = IT_HIDDEN;
        if( MainDef.lastOn == MM_cheats )
            MainDef.lastOn = 0;
    }

    // [Arcade] The Multiplayer entry on the New Game page, when the operator
    // has turned it off (cv_multiplayermenu).  Deathmatch is deliberately not
    // touched here: it is its own row starting its own game, not a way into
    // the settings page this hides.  Here rather than in M_Init's lockdown
    // for the usual reason -- the cvar comes from config.cfg, which is not
    // loaded when M_Init runs.
    if( ! devmode && ! cv_multiplayermenu.EV )
    {
        SingleMulti_Menu[singlemulti_multi].status = IT_HIDDEN;
        if( SingleMultiDef.lastOn == singlemulti_multi )
            SingleMultiDef.lastOn = 0;
    }

    // [Arcade] The Game Options page, when the operator has turned it off
    // (cv_gameoptionsmenu).  **Both** routes a player can take to it: the
    // Options menu, and the Net Options page that Multiplayer -> Options
    // reaches.  (MPOptionMenu has a third copy, inside Networked Multiplayer,
    // which the lockdown has already hidden entirely.)  Missing either one
    // leaves the page reachable and the setting looking broken.
    if( ! devmode && ! cv_gameoptionsmenu.EV )
    {
        OptionsMenu[OPT_gameoptions].status = IT_HIDDEN;
        if( OptionsDef.lastOn == OPT_gameoptions )
            OptionsDef.lastOn = 3;   // Player >>, the first item still shown

        NetOptionsMenu[netoption_gameoptions].status = IT_HIDDEN;
        if( NetOptionDef.lastOn == netoption_gameoptions )
            NetOptionDef.lastOn = netoption_allowexit;
    }

    // [Arcade] Panels 3 and 4 exist only on a cabinet configured for them.
    // Hidden rather than removed, like the rest of the lockdown, because
    // several menus are indexed by position.  Applied here in M_Configure,
    // not in M_Init: cv_localplayers comes from config.cfg, which is not
    // loaded until long after M_Init runs -- the same rule as the block above
    // and the game selector.
    {
        byte panels = cv_localplayers.EV;
        byte i;

        if( panels > MAXSPLITSCREENPLAYERS )  panels = MAXSPLITSCREENPLAYERS;

        for( i=2; i<MAXSPLITSCREENPLAYERS; i++ )
        {
            if( i < panels )  continue;   // this panel exists, leave it shown

            PlayerDirectorMenu[i].status = IT_HIDDEN;
            if( PlayerDirectorDef.lastOn == i )
                PlayerDirectorDef.lastOn = 0;

            TwoPlayerMenu[ twoplayer_p1_config + i ].status = IT_HIDDEN;
            if( TwoPlayerDef.lastOn == (twoplayer_p1_config + i) )
                TwoPlayerDef.lastOn = 0;

            // Both of this panel's rows on the Controls menu: the guided
            // setup and the full binding page.
            MControlMenu[ mcontrol_guided_p1 + i ].status = IT_HIDDEN;
            MControlMenu[ mcontrol_p1_controls + i ].status = IT_HIDDEN;
            if( MControlDef.lastOn == (mcontrol_guided_p1 + i)
                || MControlDef.lastOn == (mcontrol_p1_controls + i) )
                MControlDef.lastOn = 0;

#ifdef JOYSTICK_SUPPORT
            // Same for this panel's row on the gamepad assignment page.
            XboxMenu[i].status = IT_HIDDEN;
            if( XboxDef.lastOn == i )
                XboxDef.lastOn = 0;
#endif
        }
    }

    // [Arcade] Only offer games whose IWAD is actually present.  Done here
    // because the doomwaddir search paths are not set up as early as M_Init.
    M_GameSelect_Build();

    switch ( gamemode )
    {
      case doom2_commercial:
        // [Arcade] The stock fixup here copied Quit over the Read This row
        // and dropped the last item, because Doom 2 had only one HELP page.
        // Read This is gone, and its row is High Scores in every game, so
        // Doom 2 keeps all eight rows and the same y as Doom 1.
        break;
      case doom_shareware:
        // Episode 2 and 3 are handled,
        //  branching to an ad screen.
      case doom_registered:
          // We need to remove the fourth episode.
          EpiDef.numitems--;
      case ultdoom_retail:
          // We are fine.
          cv_nextmap.PossibleValue = exmy_cons_t;
          cv_nextmap.defaultvalue = "11";
          // We need to remove the fifth episode.
          EpiDef.numitems--;
#ifdef ENABLE_UMAPINFO
          // [MB] 2023-03-23: Support for UMAPINFO added
          M_EpisodeMenuFromUMAPINFO();
 // [WDJ] This should be after this switch, for all gamemodes ??
 // I expect the hertic users will be asking for it.
#endif
          break;
      case heretic:
          cv_nextmap.PossibleValue = exmy_cons_t;
          cv_nextmap.defaultvalue = "11";

          MainDef.menutitlepic = "M_HTIC";
          MainDef.drawroutine = HereticMainMenuDrawer;
          SkullBaseLump = W_GetNumForName("M_SKL00");
          strcpy(skullName[0], "M_SLCTR1");
          strcpy(skullName[1], "M_SLCTR2");

          EpisodeMenu[0].text = "CITY OF THE DAMNED";
          EpisodeMenu[1].text = "HELL'S MAW";
          EpisodeMenu[2].text = "THE DOME OF D'SPARIL";
          EpisodeMenu[3].text = "THE OSSUARY";
          EpisodeMenu[4].text = "THE STAGNANT DEMESNE";

          NewGameMenu[0].text = "THOU NEEDETH A WET-NURSE";
          NewGameMenu[1].text = "YELLOWBELLIES-R-US";
          NewGameMenu[2].text = "BRINGEST THEM ONETH";
          NewGameMenu[3].text = "THOU ART A SMITE-MEISTER";
          NewGameMenu[4].text = "BLACK PLAGUE POSSESSES THEE";
          break;

      case chexquest1:
          if( Chex_safe_pictures( "M_EPI1", NULL ) == NULL )
          {
              // Found Doom episode title in wad.
              // [WDJ] Coverup for Doom episode titles in chexquest1 wad
              // According to Chexquest3.
              EpisodeMenu[0].text = "Rescue on Baziok";
              EpisodeMenu[1].text = "Terror in Chex-City"; // Avoid needing (R)
              EpisodeMenu[2].text = "Invasion";
              EpisodeMenu[3].text = "Episode 4";
              EpisodeMenu[4].text = "Episode 5";
              EpisodeMenu[0].status = IT_CALL | IT_STRING2;
              EpisodeMenu[1].status = IT_CALL | IT_STRING2;
              EpisodeMenu[2].status = IT_CALL | IT_STRING2;
              EpisodeMenu[3].status = IT_CALL | IT_STRING2;
              EpisodeMenu[4].status = IT_CALL | IT_STRING2;
          }
          break;

       
      default:
        break;
    }

#ifdef ENABLE_UMAPINFO
#if 0   
    if( game_umapinfo )
    {
        // [MB] 2023-03-23: Support for UMAPINFO added
        M_EpisodeMenuFromUMAPINFO();
 // [WDJ] This should be after the switch, for all gamemodes ??
 // I expect the hertic users will be asking for it.
    }
# endif   
#endif

    // [Arcade] The Quit Game entry, unless the operator has asked to keep it.
    // It used to have to follow the gamemode switch above, whose Doom 2
    // branch moved Quit into the Read This slot; that fixup is gone with Read
    // This, so Quit is MM_quitdoom in every game.
    if( ! devmode && ! cv_quitmenu.EV )
    {
        MainMenu[MM_quitdoom].status = IT_HIDDEN;
        if( MainDef.lastOn == MM_quitdoom )
            MainDef.lastOn = 0;
    }

    CV_menusound_OnChange();
}

//======================================================================
// Lighting

menuitem_t LightingMenu[]=
{
    {IT_STRING | IT_CVAR ,0, "Corona"             , &cv_corona          , 0},
    {IT_STRING | IT_CVAR, 0, "Corona size"        , &cv_coronasize      , 0},
    {IT_STRING | IT_CVAR ,0, "Corona draw"        , &cv_corona_draw_mode, 0},
//    {IT_STRING | IT_CVAR, 0, "Dynamic lighting"   , &cv_dynamiclighting , 0},
//    {IT_STRING | IT_CVAR, 0, "Static lighting"    , &cv_staticlighting  , 0},
//    {IT_STRING | IT_CVAR, 0, "Monster ball light" , &cv_monball_light    , 0},
};

menu_t  LightingDef =
{
    "M_OPTTTL",
    "OPTIONS",
    LightingMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(LightingMenu)/sizeof(menuitem_t),
    60,40,
    0,
};


//======================================================================
// OpenGL specifics options
//======================================================================

#ifdef HWRENDER

static void M_DrawOpenGLMenu(void);
static void M_OGL_DrawFogMenu(void);
static void M_OGL_DrawColorMenu(void);
static void M_OGL_DrawShaderMenu(void);  // [Arcade]
static void M_HandleFogColor (int choice);

menu_t OGL_LightingDef, OGL_FogDef, OGL_ColorDef, OGL_DevDef;
menu_t OGL_ShaderDef;  // [Arcade]

#define QUALITY_ITEM   2
menuitem_t OpenGLOptionsMenu[]=
{
    {IT_STRING | IT_CVAR,0, "Mouse look"          , &cv_grmlook_extends_fov ,  0},
    {IT_STRING | IT_CVAR | IT_YOFFSET, 0, "Field of view"       , &cv_grfov             , 10},
    {IT_STRING | IT_CVAR | IT_YOFFSET, 0, "Quality"             , &cv_scr_depth         , 20},
    {IT_STRING | IT_CVAR | IT_YOFFSET, 0, "Texture Filter"      , &cv_grfiltermode      , 30},
    {IT_STRING | IT_CVAR | IT_CV_SLIDER | IT_YOFFSET, 0, "Translucent HUD", &cv_grtranslucenthud  , 40},

    {IT_SUBMENU | IT_WHITESTRING | IT_YOFFSET, 0, "Lighting >>"       , &OGL_LightingDef   , 65},
    {IT_SUBMENU | IT_WHITESTRING | IT_YOFFSET, 0, "Fog >>"            , &OGL_FogDef        , 75},
    {IT_SUBMENU | IT_WHITESTRING | IT_YOFFSET, 0, "Gamma >>"          , &OGL_ColorDef      , 85},
    {IT_SUBMENU | IT_WHITESTRING | IT_YOFFSET, 0, "Development >>"    , &OGL_DevDef        , 95},
    // [Arcade] Post-process shaders, docs/arcade/shaders.md
    {IT_SUBMENU | IT_WHITESTRING | IT_YOFFSET, 0, "Shaders >>"        , &OGL_ShaderDef     , 105},
};

menuitem_t OGL_LightingMenu[]=
{
    {IT_STRING | IT_CVAR, 0, "Corona Draw"         , &cv_grcorona_draw ,  0},
    {IT_STRING | IT_CVAR, 0, "Dynamic lighting"    , &cv_grdynamiclighting,  0},
    {IT_STRING | IT_CVAR, 0, "Static lighting"     , &cv_grstaticlighting,  0},
    {IT_STRING | IT_CVAR, 0, "Monster ball light"  , &cv_monball_light,  0},
    {IT_STRING | IT_CVAR, 0, "Vanilla Weapon Lighting", &cv_grvanilla_weapon_light,  0},  // [Arcade]
};

#define FOG_COLOR_ITEM  1
menuitem_t OGL_FogMenu[]=
{
    {IT_STRING | IT_CVAR | IT_YOFFSET, 0,"Fog"             , &cv_grfog              ,  0},
    {IT_STRING | IT_KEYHANDLER| IT_YOFFSET, 0, "Fog color" , M_HandleFogColor       , 10},
    {IT_STRING | IT_CVAR | IT_YOFFSET, 0,"Fog density"     , &cv_grfogdensity       , 20},
};                                         

menuitem_t OGL_ColorMenu[]=
{
    //{IT_STRING | NOTHING, "Gamma correction", NULL                   ,  0},
    {IT_STRING | IT_CVAR | IT_CV_SLIDER | IT_YOFFSET, 0,"red"  , &cv_grgammared     , 10},
    {IT_STRING | IT_CVAR | IT_CV_SLIDER | IT_YOFFSET, 0,"green", &cv_grgammagreen   , 20},
    {IT_STRING | IT_CVAR | IT_CV_SLIDER | IT_YOFFSET, 0,"blue" , &cv_grgammablue    , 30},
    //{IT_STRING | IT_CVAR | IT_CV_SLIDER, "Constrast", &cv_grcontrast , 50},
};

// [Arcade] The shader runs over the finished frame at the buffer swap.
menuitem_t OGL_ShaderMenu[]=
{
    {IT_STRING | IT_CVAR | IT_YOFFSET, 0, "Shader"          , &cv_grshader           ,  0},
};

menuitem_t OGL_DevMenu[]=
{
//    {IT_STRING | IT_CVAR, "Polygon smooth"  , &cv_grpolygonsmooth    ,  0},
    {IT_STRING | IT_CVAR, 0, "MD2 models"      , &cv_grmd2              , 10},
#ifdef TRANSWALL_CHOICE
    {IT_STRING | IT_CVAR, 0, "Translucent walls", &cv_grtranswall       , 20},
#endif
    {IT_STRING | IT_CVAR, 0, "Polygon shape"  , &cv_grpolyshape         , 30},
};

menu_t  OpenGLOptionDef =
{
    "M_OPTTTL",
    "OPTIONS",
    OpenGLOptionsMenu,
    M_DrawOpenGLMenu,
    NULL,
    sizeof(OpenGLOptionsMenu)/sizeof(menuitem_t),
    60,40,
    0
};

menu_t  OGL_LightingDef =
{
    "M_OPTTTL",
    "OPTIONS",
    OGL_LightingMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(OGL_LightingMenu)/sizeof(menuitem_t),
    60,40,
    0,
};

menu_t  OGL_FogDef =
{
    "M_OPTTTL",
    "OPTIONS",
    OGL_FogMenu,
    M_OGL_DrawFogMenu,
    NULL,
    sizeof(OGL_FogMenu)/sizeof(menuitem_t),
    60,40,
    0,
};

menu_t  OGL_ColorDef =
{
    "M_OPTTTL",
    "OPTIONS",
    OGL_ColorMenu,
    M_OGL_DrawColorMenu,
    NULL,
    sizeof(OGL_ColorMenu)/sizeof(menuitem_t),
    60,40,
    0,
};

menu_t  OGL_ShaderDef =
{
    "M_OPTTTL",
    "OPTIONS",
    OGL_ShaderMenu,
    M_OGL_DrawShaderMenu,
    NULL,
    sizeof(OGL_ShaderMenu)/sizeof(menuitem_t),
    60,40,
    0,
};

menu_t  OGL_DevDef =
{
    "M_OPTTTL",
    "OPTIONS",
    OGL_DevMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(OGL_DevMenu)/sizeof(menuitem_t),
    60,40,
    0,
};


//======================================================================
// M_DrawOpenGLMenu()
//======================================================================
static
void M_DrawOpenGLMenu(void)
{
    int             mx,my;

    mx = OpenGLOptionDef.x;
    my = OpenGLOptionDef.y;
    M_DrawGenericMenu(); // use generic drawer for cursor, items and title
    // Draw the number in the Quality menu item.
    V_DrawString(BASEVIDWIDTH-mx-V_StringWidth(cv_scr_depth.string),
                 my+currentMenu->menuitems[QUALITY_ITEM].alphaKey,
                 V_WHITEMAP,
                 cv_scr_depth.string);
}


//======================================================================
// M_OGL_DrawFogMenu()
//======================================================================
static
void M_OGL_DrawFogMenu(void)
{
    int             mx,my;

    mx = OGL_FogDef.x;
    my = OGL_FogDef.y;
    M_DrawGenericMenu(); // use generic drawer for cursor, items and title
    // Draw the fog color number in the menu.
    V_DrawString(BASEVIDWIDTH-mx-V_StringWidth (cv_grfogcolor.string),
                 my+currentMenu->menuitems[FOG_COLOR_ITEM].alphaKey,
                 V_WHITEMAP,
                 cv_grfogcolor.string);
    if (itemOn==FOG_COLOR_ITEM && skullAnimCounter<4) //blink cursor on FOG_COLOR_ITEM if selected
        V_DrawCharacter( BASEVIDWIDTH-mx, my+currentMenu->menuitems[FOG_COLOR_ITEM].alphaKey, '_' | 0x80);  // white
}


//======================================================================
// M_OGL_DrawColorMenu()
//======================================================================
static
void M_OGL_DrawColorMenu(void)
{
    int             mx,my;

    mx = OGL_ColorDef.x;
    my = OGL_ColorDef.y;
    M_DrawGenericMenu(); // use generic drawer for cursor, items and title
    V_DrawString(mx, my+currentMenu->menuitems[0].alphaKey-10,
                 V_WHITEMAP,"Gamma correction");
}


//======================================================================
// [Arcade] M_OGL_DrawShaderMenu()
//======================================================================
// Says so when the selected shader is not running, since the only other
// sign is the picture looking unchanged.  The status is set at the swap.
static
void M_OGL_DrawShaderMenu(void)
{
    const char * msg = NULL;

    M_DrawGenericMenu();
    if( cv_grshader.value && gr_shader_status == 1 )
        msg = "Driver has no shaders";
    else if( cv_grshader.value && gr_shader_status == 2 )
        msg = "Shader failed to build";
    if( msg )
        V_DrawString( OGL_ShaderDef.x, OGL_ShaderDef.y + 20, 0, msg );  // 0 is red
}


//======================================================================
// M_OpenGLOption()
//======================================================================
static
void M_OpenGLOption(int choice)
{
    if( rendermode != render_soft )
        Push_Setup_Menu(&OpenGLOptionDef);
    else
        M_SimpleMessage("You are in software mode\nYou cannot change GL options\n");
}


//======================================================================
// M_HandleFogColor()
//======================================================================
static
void M_HandleFogColor(int key)
{
    int      i, l;
    char     temp[8];
    boolean  exitmenu = false;  // exit to previous menu and send name change

    switch( key )
    {
      case KEY_DOWNARROW:
        S_StartSound(menu_sfx_updown);
        itemOn++;
        break;

      case KEY_UPARROW:
        S_StartSound(menu_sfx_updown);
        itemOn--;
        break;

      case KEY_ESCAPE:
        S_StartSound(menu_sfx_esc);
        exitmenu = true;
        break;

      case KEY_BACKSPACE:
        S_StartSound(menu_sfx_val);
        strcpy(temp, cv_grfogcolor.string);
        strcpy(cv_grfogcolor.string, "000000");
        l = strlen(temp)-1;
        for (i=0; i<l; i++)
            cv_grfogcolor.string[i+6-l] = temp[i];
        break;

      default:
        input_char = tolower(input_char);
        if ((input_char >= '0' && input_char <= '9') ||
            (input_char >= 'a' && input_char <= 'f'))
        {
            S_StartSound(menu_sfx_val);
            strcpy(temp, cv_grfogcolor.string);
            strcpy(cv_grfogcolor.string, "000000");
            l = strlen(temp);
            for (i=0; i<l; i++)
                cv_grfogcolor.string[5-i] = temp[l-i];
            cv_grfogcolor.string[5] = input_char;
        }
        break;
    }
    if (exitmenu)
    {
        Pop_Menu();
    }
}

#endif

//===========================================================================
// Register Menu cv_ commands that do not have another Init to use.

#ifdef SDL2
consvar_t cv_sdl2_textchar    = {"sdl2_textchar","1",CV_SAVE,CV_OnOff};
#endif

static
consvar_t * menu_command_cvar_list[] =
{
    // Any cv_ with CV_SAVE needs to be registered, even if it is not used.
    // Otherwise there will be error messages when config is loaded.

    // Player1
  &cv_autorun[0],
  &cv_crosshair[0],

    // Player2
  &cv_autorun[1],
  &cv_crosshair[1],

    // [Arcade] Player3 and Player4.  These are CV_SAVE and were declared
    // [MAXSPLITSCREENPLAYERS] when the per-player cvars were widened, but
    // registration stopped at two -- so config.cfg reported
    // "Unknown command 'crosshair3'", the setting could not be held or saved,
    // and panels 3 and 4 simply had no crosshair.  See the comment at the top
    // of this list: any CV_SAVE cvar has to be registered even if unused.
  &cv_autorun[2],
  &cv_crosshair[2],
  &cv_autorun[3],
  &cv_crosshair[3],

// &cv_crosshairscale, // doesn't work for now
  &cv_showmessages,
// &cv_showmessages2,
// &cv_controlperkey2,

  &cv_screenslink,
  &cv_localplayers,     // [Arcade]
  &cv_splitvertical,    // [Arcade]
  &cv_split4,           // [Arcade]
  &cv_panelorder,       // [Arcade]
  &cv_quitmenu,         // [Arcade]
  &cv_jointime,         // [Arcade]
  &cv_defaultgame,      // [Arcade]
  &cv_cheatsmenu,       // [Arcade]
  &cv_multiplayermenu,  // [Arcade]
  &cv_gameoptionsmenu,  // [Arcade]
  &cv_nomonstersmenu,   // [Arcade] No Monsters on the Single Level page
  &cv_chasecamdemo,     // [Arcade]
  &cv_link_gamesync,    // [Arcade] Select Game Sync
  &cv_link_musiccab,    // [Arcade] Music Cabinet
  &cv_link_copywads,    // [Arcade] Copy Missing Wads
  &cv_initialstimeout,  // [Arcade]

    // p_mobj.c
  &cv_itemrespawntime,
  &cv_itemrespawn,
  &cv_respawnmonsters,
  &cv_respawnmonsters_menu,   // [Arcade] the player-facing pair
  &cv_respawnmonsterstime,
  &cv_fastmonsters,
  &cv_fastmonsters_menu,
  &cv_predictingmonsters,     //added by AC for predmonsters
  &cv_splats,
  &cv_maxsplats,
  &cv_supergore,  // [Arcade]

#ifdef MAPTHING_ADJUST
# ifdef MAPTHING_ADJUST_MASTER
  &cv_mapthing_adjust_master,  // DO NOT USE
# endif
  &cv_monster_health,
  &cv_health_pickup,
  &cv_armor_pickup,
  &cv_ammo_pickup,
#endif

    // [WDJ] 2/7/2011 Voodoo
  &cv_instadeath,
  &cv_voodoo_mode,
  &cv_pickupflash,
  &cv_weapon_recoil,
  &cv_zerotags,
#ifdef GENERATE_BLOCKMAP
  &cv_blockmap_gen,
#endif
#ifdef ENABLE_TIRED_RUN
  &cv_tired_run,
  &cv_drown,
#endif
#ifdef ENABLE_TELE_CONTROL
  &cv_tele_control,
#endif
    // misc
  &cv_deathmatch,  // after cv_itemrespawn
  &cv_teamplay,
  &cv_teamdamage,
  &cv_timelimit,
  &cv_fraglimit,

    // d_clisrv
  &cv_playdemospeed,
  &cv_server1,
  &cv_server2,
  &cv_server3,

    // p_inter
  &cv_fragsweaponfalling,

    // p_map
  &cv_tall_monsters,     // [Arcade]

    // g_game
  &cv_allowjump,
  &cv_allowrocketjump,
  &cv_allowautoaim,
  &cv_allowturbo,
  &cv_allowmlook,
  &cv_allowexitlevel,
  &cv_idletimeout,
  &cv_idlewarntime,

    // g_input.c
  &cv_grabinput,
    // WARNING : the order is important when init mouse
    // Call of mouse1 init occurs with Register cv_usemouse[1].
#ifdef SMIF_SDL
  &cv_mouse_motion,
#endif
    // Call of mouse1 init occurs here.
  &cv_usemouse[0],
  &cv_alwaysfreelook[0],
  &cv_mouse_move[0],
  &cv_mouse_invert,
  &cv_mouse_sens_x,
  &cv_mouse_sens_y,

    // WARNING : the order is important when init mouse2 
#ifdef MOUSE2
#if defined( MOUSE2_NIX ) || defined( MOUSE2_WIN ) || defined( MOUSE2_DOS )
    // Call of mouse2 init occurs with Register cv_usemouse[1].
#if defined( SMIF_SDL ) || defined( SMIF_WIN32 ) || defined( SMIF_X11 )
  &cv_mouse2type,
#endif
  &cv_mouse2port,
  &cv_mouse2opt,
#endif
#endif

    // Call of mouse2 init occurs here.
  &cv_usemouse[1],
  &cv_alwaysfreelook[1],
  &cv_mouse_move[1],
#ifdef MOUSE2
  &cv_mouse2_invert,
  &cv_mouse2_sens_x,
  &cv_mouse2_sens_y,
#endif

    // [Arcade] Panels 3 and 4 have no mouse device -- cv_usemouse stays [2] --
    // but these two are per *player*, are CV_SAVE, and so still need
    // registering.  Kept out of the mouse init blocks above, where the order
    // of cv_usemouse matters.
  &cv_alwaysfreelook[2],
  &cv_mouse_move[2],
  &cv_alwaysfreelook[3],
  &cv_mouse_move[3],

  &cv_mouse_double,
#ifdef JOY_BUTTONS_DOUBLE
  &cv_joy_double,
#endif
  &cv_joy_deadzone,

#ifdef SDL2
  &cv_sdl2_textchar,
#endif

  &cv_controlperkey,
  &cv_controlscheme[0],   // [Arcade]
  &cv_controlscheme[1],
  &cv_controlscheme[2],
  &cv_controlscheme[3],
  &cv_customcontrols[0],  // [Arcade] guided setup key table
  &cv_customcontrols[1],
  &cv_customcontrols[2],
  &cv_customcontrols[3],

    // s_sound.c
  &cv_soundvolume,
  &cv_musicvolume,
  &cv_attractvolume,   // [Arcade]
  &cv_numChannels,
  &cv_rndsoundpitch,
  &cv_pcspeaker,       // [Arcade]
#ifdef OPL_MUSIC
  &cv_opl_music,       // [Arcade]
#endif

#ifdef CDMUS
    // i_cdmus.c
  &cd_volume,
#endif

    // p_lights.c
  &cv_corona,
  &cv_coronasize,
  &cv_corona_draw_mode,
// &cv_dynamiclighting,
// &cv_staticlighting,
  &cv_monball_light,

    // bots
  &cv_bots,
  &cv_bot_skill,
  &cv_bot_speed,
  &cv_bot_skin,
  &cv_bot_respawn_time,
  &cv_bot_random,
  &cv_bot_randseed,
  &cv_bot_gen,
  &cv_bot_grab,

    // p_map.c
  &cv_oof_2s,

  NULL
};

extern consvar_t * enemy_cvar_list[];

void M_Register_Menu_Controls( void )
{
    CV_RegisterVar_list( fab_cvar_list ); // [WDJ] more than just DeathMatch
    CV_RegisterVar_list( menu_command_cvar_list );
    CV_RegisterVar_list( enemy_cvar_list );
}


#ifdef LAUNCHER
//===========================================================================
//                        LAUNCH MENU
//===========================================================================

// cv_ menu items
// out only
consvar_t cv_switch = {"switches", "", CV_HIDEN, NULL};
consvar_t cv_config = {"config", "", CV_HIDEN, NULL};

static void CV_game_OnChange(void);
CV_PossibleValue_t game_cons_t[] = {{-1,"MIN"},{64,"MAX"},{0,NULL}};
consvar_t cv_game = {"game", "-1", CV_HIDEN|CV_CALL, NULL, CV_game_OnChange};

consvar_t * launch_cvar_list[] =
{
// &cv_iwad),
  &cv_config,
  &cv_switch,
  &cv_game,
  NULL
};

static
void CV_game_OnChange(void)
{
    // Strings come from GameDesc, not a CV_PossibleValue_t
    // Cannot call CV_Set within CV_CALL routine
    const char * rs;
    game_desc_t * gamedesc = D_GameDesc( cv_game.value );
    if( gamedesc )
    {
        rs = gamedesc->gname;  // const string from table
    }
    else
    {
        rs = "Auto";
        cv_game.value = (cv_game.value <1)? -1 : GDESC_other;
    }
    // Update display string from GameDesc.
    if( cv_game.string )
       Z_Free( cv_game.string );  // remove the string from CV_Set
    cv_game.string = Z_StrDup( rs );
    return;
}

static
void M_LaunchCont( void )
{
    init_sequence = 2;
    M_Clear_Menus(true);
}

menuitem_t LaunchMenu[]=
{
    {IT_WHITESTRING | IT_CVAR | IT_CV_STRING, NULL, "Home", &cv_home,  0},
    {IT_WHITESTRING | IT_CVAR | IT_CV_STRING, NULL, "Doomwaddir", &cv_doomwaddir, 0},
    {IT_WHITESTRING | IT_CVAR | IT_CV_STRING, NULL, "Config", &cv_config,  0},
    {IT_WHITESTRING | IT_CVAR | IT_CV_STRING, NULL, "Switch", &cv_switch, 0},
    {IT_WHITESTRING | IT_CVAR | IT_CV_STRING, NULL, "Iwad", &cv_iwad, 0},
 // the CVAR strings will intercept the 'g', 'c', and 'q'
    {IT_WHITESTRING | IT_CVAR, NULL, "Game", &cv_game,  'g'},
    {IT_WHITESTRING | IT_CALL, NULL, "Continue", M_LaunchCont, 'c'},
    {IT_WHITESTRING | IT_CALL, NULL, "QUIT GAME", M_QuitDOOM, 'q'}
};

menu_t  LaunchDef =
{
    NULL,
    "Launch",
    LaunchMenu,
    M_DrawGenericMenu,
    NULL,
    sizeof(LaunchMenu)/sizeof(menuitem_t),
    10,10,  // x, y  (cursor at x-10)
    0
};

// call only after memory, video, command, and menu inits
void M_LaunchMenu( void )
{
    M_StartControlPanel();
    Push_Setup_Menu (&LaunchDef);

    M_Clear_Add_Param();  // clear previous param from this routine
    if( cv_game.string == NULL ) // first time inits
    {
        CV_RegisterVar_list( launch_cvar_list );
    }
    skullAnimCounter = 0;

    do
    {
        V_Clear_Display();
        I_OsPolling();
        D_Process_Events ();  // menu responder
        M_Drawer(); // menu drawer
        I_UpdateNoBlit();
        I_FinishUpdate();       // page flip or blit buffer
    } while( menuactive );

    // add home
    if(cv_home.state & CS_MODIFIED)
        M_Change_2Param( "-home", cv_home.string );
    // add doomwaddir
    if( (cv_doomwaddir.state & CS_MODIFIED) && cv_doomwaddir.string )
        doomwaddir[0] = cv_doomwaddir.string;
    // add config
    if(cv_config.state & CS_MODIFIED)
        M_Change_2Param( "-config", cv_config.string );
    // add iwad
    if(cv_iwad.state & CS_MODIFIED)
        M_Change_2Param( "-iwad", cv_iwad.string );
    // add switches
    if( (cv_switch.state & CS_MODIFIED) && cv_switch.string[0] )
        M_Add_Param( cv_switch.string, NULL );
    // add game
    if( (cv_game.state & CS_MODIFIED)
        && cv_game.value >= 0 && cv_game.value < GDESC_other)
    {
        game_desc_t * gamedesc = D_GameDesc( cv_game.value );
        if( gamedesc )
            M_Add_Param( "-game", gamedesc->idstr );
    }
}

#endif
