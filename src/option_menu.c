#include "global.h"
#include "option_menu.h"
#include "bg.h"
#include "gpu_regs.h"
#include "international_string_util.h"
#include "main.h"
#include "menu.h"
#include "palette.h"
#include "scanline_effect.h"
#include "sprite.h"
#include "strings.h"
#include "task.h"
#include "text.h"
#include "text_window.h"
#include "window.h"
#include "gba/m4a_internal.h"
#include "constants/rgb.h"

#define tMenuSelection data[0]
#define tTextSpeed data[1]
#define tBattleSceneOff data[2]
#define tBattleStyle data[3]
#define tSound data[4]
#define tButtonMode data[5]
#define tWindowFrameType data[6]
#define tFollowers data[7]
#define tRunToggle data[8]
#define tRseBattleScenery data[9]

enum
{
    MENUITEM_TEXTSPEED,
    MENUITEM_BATTLESCENE,
    MENUITEM_BATTLESCENERY,
    MENUITEM_BATTLESTYLE,
    MENUITEM_SOUND,
    MENUITEM_BUTTONMODE,
    MENUITEM_FRAMETYPE,
    MENUITEM_FOLLOWERS,
    MENUITEM_RUNNING,
    MENUITEM_CANCEL,
    MENUITEM_COUNT,
};

enum
{
    WIN_HEADER,
    WIN_OPTIONS
};

#define OPTION_ROW_HEIGHT 16
#define OPTION_ROW_TEXT_Y 1
#define OPTION_CHOICE_LEFT_X 80
#define OPTION_CHOICE_RIGHT_X 198
#define OPTIONS_WINDOW_HEIGHT 14
#define OPTIONS_VISIBLE_ROWS (OPTIONS_WINDOW_HEIGHT * 8 / OPTION_ROW_HEIGHT)
#define OPTIONS_TOP_TILE  5
#define YPOS_TEXTSPEED    (MENUITEM_TEXTSPEED * OPTION_ROW_HEIGHT)
#define YPOS_BATTLESCENE  (MENUITEM_BATTLESCENE * OPTION_ROW_HEIGHT)
#define YPOS_BATTLESCENERY (MENUITEM_BATTLESCENERY * OPTION_ROW_HEIGHT)
#define YPOS_BATTLESTYLE  (MENUITEM_BATTLESTYLE * OPTION_ROW_HEIGHT)
#define YPOS_SOUND        (MENUITEM_SOUND * OPTION_ROW_HEIGHT)
#define YPOS_BUTTONMODE   (MENUITEM_BUTTONMODE * OPTION_ROW_HEIGHT)
#define YPOS_FRAMETYPE    (MENUITEM_FRAMETYPE * OPTION_ROW_HEIGHT)
#define YPOS_FOLLOWERS    (MENUITEM_FOLLOWERS * OPTION_ROW_HEIGHT)
#define YPOS_RUNNING      (MENUITEM_RUNNING * OPTION_ROW_HEIGHT)

static void Task_OptionMenuFadeIn(u8 taskId);
static void Task_OptionMenuProcessInput(u8 taskId);
static void Task_OptionMenuSave(u8 taskId);
static void Task_OptionMenuFadeOut(u8 taskId);
static void HighlightOptionMenuItem(u8 taskId, u8 previousSelection);
static void DrawOptionMenu(u8 taskId);
static void DrawOptionMenuFocus(u8 selection, u8 color);
static u8 TextSpeed_ProcessInput(u8 selection);
static void TextSpeed_DrawChoices(u8 selection);
static u8 ToggleOption_ProcessInput(u8 selection);
static void DrawOnOffChoices(bool8 enabled, u8 y);
static void Running_DrawChoices(bool8 toggle);
static void Followers_DrawChoices(bool8 enabled);
static void BattleScenery_DrawChoices(bool8 useRse);
static void BattleStyle_DrawChoices(u8 selection);
static u8 Sound_ProcessInput(u8 selection);
static void Sound_DrawChoices(u8 selection);
static u8 FrameType_ProcessInput(u8 selection);
static void FrameType_DrawChoices(u8 selection);
static u8 ButtonMode_ProcessInput(u8 selection);
static void ButtonMode_DrawChoices(u8 selection);
static void DrawHeaderText(void);
static void DrawOptionMenuTexts(void);
static void DrawBgWindowFrames(void);

EWRAM_DATA static bool8 sArrowPressed = FALSE;
EWRAM_DATA static u8 sTopOption = 0;

static const u8 gText_Option[]             = _("OPÇÕES");
static const u8 gText_TextSpeedSlow[]      = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}LENTO");
static const u8 gText_TextSpeedMid[]       = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}MÉDIO");
static const u8 gText_TextSpeedFast[]      = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}RÁPIDO");
static const u8 sText_OptionOn[]            = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}LIGADO");
static const u8 sText_OptionOff[]           = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}DESLIGADO");
static const u8 sText_RunHold[]             = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}SEGURAR");
static const u8 sText_RunToggle[]           = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}APERTAR");
static const u8 sText_BattleSceneryRse[]    = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}RSE");
static const u8 sText_BattleSceneryDp[]     = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}DP");
static const u8 gText_BattleStyleShift[]   = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}SHIFT");
static const u8 gText_BattleStyleSet[]     = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}SET");
static const u8 gText_SoundMono[]          = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}MONO");
static const u8 gText_SoundStereo[]        = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}ESTÉREO");
static const u8 gText_FrameType[]          = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}TIPO");
static const u8 gText_FrameTypeNumber[]    = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}");
static const u8 gText_ButtonTypeNormal[]   = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}NORMAL");
static const u8 gText_ButtonTypeLR[]       = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}LR");
static const u8 gText_ButtonTypeLEqualsA[] = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}L=A");

static const u16 sOptionMenuText_Pal[] = INCGFX_U16("graphics/interface/option_menu_text.pal", ".gbapal");
// note: this is only used in the Japanese release
static const u8 sEqualSignGfx[] = INCGFX_U8("graphics/interface/option_menu_equals_sign.png", ".4bpp");

static const u8 *const sOptionMenuItemsNames[MENUITEM_COUNT] =
{
    [MENUITEM_TEXTSPEED]   = COMPOUND_STRING("VEL. TEXTO"),
    [MENUITEM_BATTLESCENE] = COMPOUND_STRING("ANIMAÇÕES"),
    [MENUITEM_BATTLESCENERY] = COMPOUND_STRING("CENÁRIOS"),
    [MENUITEM_BATTLESTYLE] = COMPOUND_STRING("ESTILO"),
    [MENUITEM_SOUND]       = COMPOUND_STRING("SOM"),
    [MENUITEM_BUTTONMODE]  = COMPOUND_STRING("BOTÕES"),
    [MENUITEM_FRAMETYPE]   = COMPOUND_STRING("MOLDURA"),
    [MENUITEM_FOLLOWERS]   = COMPOUND_STRING("SEGUIDORES"),
    [MENUITEM_RUNNING]     = COMPOUND_STRING("CORRIDA"),
    [MENUITEM_CANCEL]      = COMPOUND_STRING("Voltar"),
};

static const struct WindowTemplate sOptionMenuWinTemplates[] =
{
    [WIN_HEADER] = {
        .bg = 1,
        .tilemapLeft = 2,
        .tilemapTop = 1,
        .width = 26,
        .height = 2,
        .paletteNum = 1,
        .baseBlock = 2
    },
    [WIN_OPTIONS] = {
        .bg = 0,
        .tilemapLeft = 2,
        .tilemapTop = OPTIONS_TOP_TILE,
        .width = 26,
        .height = OPTIONS_WINDOW_HEIGHT,
        .paletteNum = 1,
        .baseBlock = 0x36
    },
    DUMMY_WIN_TEMPLATE
};

static const struct BgTemplate sOptionMenuBgTemplates[] =
{
    {
        .bg = 1,
        .charBaseIndex = 1,
        .mapBaseIndex = 30,
        .screenSize = 0,
        .paletteMode = 0,
        .priority = 0,
        .baseTile = 0
    },
    {
        .bg = 0,
        .charBaseIndex = 1,
        .mapBaseIndex = 31,
        .screenSize = 0,
        .paletteMode = 0,
        .priority = 1,
        .baseTile = 0
    }
};

static const u16 sOptionMenuBg_Pal[] = {RGB(17, 18, 31)};

static void MainCB2(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

static void VBlankCB(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

void CB2_InitOptionMenu(void)
{
    switch (gMain.state)
    {
    default:
    case 0:
        sTopOption = 0;
        SetVBlankCallback(NULL);
        gMain.state++;
        break;
    case 1:
        DmaClearLarge16(3, (void *)(VRAM), VRAM_SIZE, 0x1000);
        DmaClear32(3, OAM, OAM_SIZE);
        DmaClear16(3, PLTT, PLTT_SIZE);
        SetGpuReg(REG_OFFSET_DISPCNT, 0);
        ResetBgsAndClearDma3BusyFlags(0);
        InitBgsFromTemplates(0, sOptionMenuBgTemplates, ARRAY_COUNT(sOptionMenuBgTemplates));
        ChangeBgX(0, 0, BG_COORD_SET);
        ChangeBgY(0, 0, BG_COORD_SET);
        ChangeBgX(1, 0, BG_COORD_SET);
        ChangeBgY(1, 0, BG_COORD_SET);
        ChangeBgX(2, 0, BG_COORD_SET);
        ChangeBgY(2, 0, BG_COORD_SET);
        ChangeBgX(3, 0, BG_COORD_SET);
        ChangeBgY(3, 0, BG_COORD_SET);
        InitWindows(sOptionMenuWinTemplates);
        DeactivateAllTextPrinters();
        SetGpuReg(REG_OFFSET_BLDCNT, 0);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        SetGpuReg(REG_OFFSET_BLDY, 0);
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
        ShowBg(0);
        ShowBg(1);
        gMain.state++;
        break;
    case 2:
        ResetPaletteFade();
        ScanlineEffect_Stop();
        ResetTasks();
        ResetSpriteData();
        gMain.state++;
        break;
    case 3:
        LoadBgTiles(1, GetWindowFrameTilesPal(gSaveBlock2Ptr->optionsWindowFrameType)->tiles, 0x120, 0x1A2);
        gMain.state++;
        break;
    case 4:
        LoadPalette(sOptionMenuBg_Pal, BG_PLTT_ID(0), sizeof(sOptionMenuBg_Pal));
        LoadPalette(GetWindowFrameTilesPal(gSaveBlock2Ptr->optionsWindowFrameType)->pal, BG_PLTT_ID(7), PLTT_SIZE_4BPP);
        gMain.state++;
        break;
    case 5:
        LoadPalette(sOptionMenuText_Pal, BG_PLTT_ID(1), sizeof(sOptionMenuText_Pal));
        gMain.state++;
        break;
    case 6:
        PutWindowTilemap(WIN_HEADER);
        DrawHeaderText();
        gMain.state++;
        break;
    case 7:
        gMain.state++;
        break;
    case 8:
        PutWindowTilemap(WIN_OPTIONS);
        gMain.state++;
    case 9:
        DrawBgWindowFrames();
        gMain.state++;
        break;
    case 10:
    {
        u8 taskId = CreateTask(Task_OptionMenuFadeIn, 0);

        gTasks[taskId].tMenuSelection = 0;
        gTasks[taskId].tTextSpeed = gSaveBlock2Ptr->optionsTextSpeed;
        gTasks[taskId].tBattleSceneOff = gSaveBlock2Ptr->optionsBattleSceneOff;
        gTasks[taskId].tBattleStyle = gSaveBlock2Ptr->optionsBattleStyle;
        gTasks[taskId].tSound = gSaveBlock2Ptr->optionsSound;
        gTasks[taskId].tButtonMode = gSaveBlock2Ptr->optionsButtonMode;
        gTasks[taskId].tWindowFrameType = gSaveBlock2Ptr->optionsWindowFrameType;
        gTasks[taskId].tFollowers = gSaveBlock2Ptr->optionsFollowers;
        gTasks[taskId].tRunToggle = gSaveBlock2Ptr->optionsRunToggle;
        gTasks[taskId].tRseBattleScenery = gSaveBlock2Ptr->optionsRseBattleScenery;

        DrawOptionMenu(taskId);
        CopyWindowToVram(WIN_OPTIONS, COPYWIN_FULL);

        gMain.state++;
        break;
    }
    case 11:
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
        SetVBlankCallback(VBlankCB);
        SetMainCallback2(MainCB2);
        return;
    }
}

static void Task_OptionMenuFadeIn(u8 taskId)
{
    if (!gPaletteFade.active)
        gTasks[taskId].func = Task_OptionMenuProcessInput;
}

static void Task_OptionMenuProcessInput(u8 taskId)
{
    u8 previousSelection = gTasks[taskId].tMenuSelection;

    if (JOY_NEW(A_BUTTON))
    {
        if (gTasks[taskId].tMenuSelection == MENUITEM_CANCEL)
            gTasks[taskId].func = Task_OptionMenuSave;
    }
    else if (JOY_NEW(B_BUTTON))
    {
        gTasks[taskId].func = Task_OptionMenuSave;
    }
    else if (JOY_NEW(DPAD_UP))
    {
        if (gTasks[taskId].tMenuSelection > 0)
            gTasks[taskId].tMenuSelection--;
        else
            gTasks[taskId].tMenuSelection = MENUITEM_CANCEL;
        HighlightOptionMenuItem(taskId, previousSelection);
    }
    else if (JOY_NEW(DPAD_DOWN))
    {
        if (gTasks[taskId].tMenuSelection < MENUITEM_CANCEL)
            gTasks[taskId].tMenuSelection++;
        else
            gTasks[taskId].tMenuSelection = 0;
        HighlightOptionMenuItem(taskId, previousSelection);
    }
    else
    {
        u8 previousOption;

        switch (gTasks[taskId].tMenuSelection)
        {
        case MENUITEM_TEXTSPEED:
            previousOption = gTasks[taskId].tTextSpeed;
            gTasks[taskId].tTextSpeed = TextSpeed_ProcessInput(gTasks[taskId].tTextSpeed);

            if (previousOption != gTasks[taskId].tTextSpeed)
                TextSpeed_DrawChoices(gTasks[taskId].tTextSpeed);
            break;
        case MENUITEM_BATTLESCENE:
            previousOption = gTasks[taskId].tBattleSceneOff;
            gTasks[taskId].tBattleSceneOff = ToggleOption_ProcessInput(gTasks[taskId].tBattleSceneOff);

            if (previousOption != gTasks[taskId].tBattleSceneOff)
                DrawOnOffChoices(!gTasks[taskId].tBattleSceneOff, YPOS_BATTLESCENE);
            break;
        case MENUITEM_BATTLESCENERY:
            previousOption = gTasks[taskId].tRseBattleScenery;
            gTasks[taskId].tRseBattleScenery = ToggleOption_ProcessInput(gTasks[taskId].tRseBattleScenery);

            if (previousOption != gTasks[taskId].tRseBattleScenery)
                BattleScenery_DrawChoices(gTasks[taskId].tRseBattleScenery);
            break;
        case MENUITEM_BATTLESTYLE:
            previousOption = gTasks[taskId].tBattleStyle;
            gTasks[taskId].tBattleStyle = ToggleOption_ProcessInput(gTasks[taskId].tBattleStyle);

            if (previousOption != gTasks[taskId].tBattleStyle)
                BattleStyle_DrawChoices(gTasks[taskId].tBattleStyle);
            break;
        case MENUITEM_SOUND:
            previousOption = gTasks[taskId].tSound;
            gTasks[taskId].tSound = Sound_ProcessInput(gTasks[taskId].tSound);

            if (previousOption != gTasks[taskId].tSound)
                Sound_DrawChoices(gTasks[taskId].tSound);
            break;
        case MENUITEM_BUTTONMODE:
            previousOption = gTasks[taskId].tButtonMode;
            gTasks[taskId].tButtonMode = ButtonMode_ProcessInput(gTasks[taskId].tButtonMode);

            if (previousOption != gTasks[taskId].tButtonMode)
                ButtonMode_DrawChoices(gTasks[taskId].tButtonMode);
            break;
        case MENUITEM_FRAMETYPE:
            previousOption = gTasks[taskId].tWindowFrameType;
            gTasks[taskId].tWindowFrameType = FrameType_ProcessInput(gTasks[taskId].tWindowFrameType);

            if (previousOption != gTasks[taskId].tWindowFrameType)
                FrameType_DrawChoices(gTasks[taskId].tWindowFrameType);
            break;
        case MENUITEM_RUNNING:
            previousOption = gTasks[taskId].tRunToggle;
            gTasks[taskId].tRunToggle = ToggleOption_ProcessInput(gTasks[taskId].tRunToggle);

            if (previousOption != gTasks[taskId].tRunToggle)
                Running_DrawChoices(gTasks[taskId].tRunToggle);
            break;
        case MENUITEM_FOLLOWERS:
            previousOption = gTasks[taskId].tFollowers;
            gTasks[taskId].tFollowers = ToggleOption_ProcessInput(gTasks[taskId].tFollowers);

            if (previousOption != gTasks[taskId].tFollowers)
                Followers_DrawChoices(gTasks[taskId].tFollowers);
            break;
        default:
            return;
        }

        if (sArrowPressed)
        {
            sArrowPressed = FALSE;
            CopyWindowToVram(WIN_OPTIONS, COPYWIN_GFX);
        }
    }
}

static void Task_OptionMenuSave(u8 taskId)
{
    gSaveBlock2Ptr->optionsTextSpeed = gTasks[taskId].tTextSpeed;
    gSaveBlock2Ptr->optionsBattleSceneOff = gTasks[taskId].tBattleSceneOff;
    gSaveBlock2Ptr->optionsBattleStyle = gTasks[taskId].tBattleStyle;
    gSaveBlock2Ptr->optionsSound = gTasks[taskId].tSound;
    gSaveBlock2Ptr->optionsButtonMode = gTasks[taskId].tButtonMode;
    gSaveBlock2Ptr->optionsWindowFrameType = gTasks[taskId].tWindowFrameType;
    gSaveBlock2Ptr->optionsFollowers = gTasks[taskId].tFollowers;
    gSaveBlock2Ptr->optionsRunToggle = gTasks[taskId].tRunToggle;
    gSaveBlock2Ptr->optionsRseBattleScenery = gTasks[taskId].tRseBattleScenery;

    BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
    gTasks[taskId].func = Task_OptionMenuFadeOut;
}

static void Task_OptionMenuFadeOut(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        DestroyTask(taskId);
        FreeAllWindowBuffers();
        SetMainCallback2(gMain.savedCallback);
    }
}

static void DrawOptionMenu(u8 taskId)
{
    DrawOptionMenuTexts();
    TextSpeed_DrawChoices(gTasks[taskId].tTextSpeed);
    DrawOnOffChoices(!gTasks[taskId].tBattleSceneOff, YPOS_BATTLESCENE);
    BattleScenery_DrawChoices(gTasks[taskId].tRseBattleScenery);
    BattleStyle_DrawChoices(gTasks[taskId].tBattleStyle);
    Sound_DrawChoices(gTasks[taskId].tSound);
    ButtonMode_DrawChoices(gTasks[taskId].tButtonMode);
    FrameType_DrawChoices(gTasks[taskId].tWindowFrameType);
    Followers_DrawChoices(gTasks[taskId].tFollowers);
    Running_DrawChoices(gTasks[taskId].tRunToggle);
    DrawOptionMenuFocus(gTasks[taskId].tMenuSelection, TEXT_COLOR_LIGHT_RED);
}

static void DrawOptionMenuFocus(u8 selection, u8 color)
{
    u8 y = (selection - sTopOption) * OPTION_ROW_HEIGHT;
    u8 right = GetWindowAttribute(WIN_OPTIONS, WINDOW_WIDTH) * 8 - 2;

    FillWindowPixelRect(WIN_OPTIONS, color, 1, y, right, 1);
    FillWindowPixelRect(WIN_OPTIONS, color, 1, y + OPTION_ROW_HEIGHT - 1, right, 1);
    FillWindowPixelRect(WIN_OPTIONS, color, 1, y + 1, 1, OPTION_ROW_HEIGHT - 2);
    FillWindowPixelRect(WIN_OPTIONS, color, right, y + 1, 1, OPTION_ROW_HEIGHT - 2);
}

static void HighlightOptionMenuItem(u8 taskId, u8 previousSelection)
{
    u8 index = gTasks[taskId].tMenuSelection;
    u8 previousTop = sTopOption;

    if (index < sTopOption)
        sTopOption = index;
    else if (index >= sTopOption + OPTIONS_VISIBLE_ROWS)
        sTopOption = index - OPTIONS_VISIBLE_ROWS + 1;

    if (previousTop != sTopOption)
        DrawOptionMenu(taskId);
    else
    {
        DrawOptionMenuFocus(previousSelection, TEXT_COLOR_WHITE);
        DrawOptionMenuFocus(index, TEXT_COLOR_LIGHT_RED);
    }

    CopyWindowToVram(WIN_OPTIONS, COPYWIN_GFX);
}

static void DrawOptionMenuChoice(const u8 *text, u8 x, u8 y, u8 style)
{
    u8 dst[16];
    u16 i;

    if (y < sTopOption * OPTION_ROW_HEIGHT
     || y >= (sTopOption + OPTIONS_VISIBLE_ROWS) * OPTION_ROW_HEIGHT)
        return;
    y = y - sTopOption * OPTION_ROW_HEIGHT + OPTION_ROW_TEXT_Y;

    for (i = 0; *text != EOS && i < ARRAY_COUNT(dst) - 1; i++)
        dst[i] = *(text++);

    if (style != 0)
    {
        dst[2] = TEXT_COLOR_RED;
        dst[5] = TEXT_COLOR_LIGHT_RED;
    }

    dst[i] = EOS;
    AddTextPrinterParameterized(WIN_OPTIONS, FONT_SHORT, dst, x, y, TEXT_SKIP_DRAW, NULL);
}

static u8 TextSpeed_ProcessInput(u8 selection)
{
    if (JOY_NEW(DPAD_LEFT))
    {
        if (selection <= 1)
            selection++;
        else
            selection = 0;

        sArrowPressed = TRUE;
    }
    if (JOY_NEW(DPAD_RIGHT))
    {
        if (selection != 0)
            selection--;
        else
            selection = 2;

        sArrowPressed = TRUE;
    }
    return selection;
}

static void TextSpeed_DrawChoices(u8 selection)
{
    s32 fastEnd = OPTION_CHOICE_LEFT_X + GetStringWidth(FONT_SHORT, gText_TextSpeedFast, 0);
    s32 slowX = GetStringRightAlignXOffset(FONT_SHORT, gText_TextSpeedSlow, OPTION_CHOICE_RIGHT_X);
    s32 midWidth = GetStringWidth(FONT_SHORT, gText_TextSpeedMid, 0);
    s32 midX = (fastEnd + slowX - midWidth) / 2;

    DrawOptionMenuChoice(gText_TextSpeedFast, OPTION_CHOICE_LEFT_X, YPOS_TEXTSPEED, selection >= OPTIONS_TEXT_SPEED_FAST);
    DrawOptionMenuChoice(gText_TextSpeedMid, midX, YPOS_TEXTSPEED, selection == OPTIONS_TEXT_SPEED_MID);
    DrawOptionMenuChoice(gText_TextSpeedSlow, slowX, YPOS_TEXTSPEED, selection == OPTIONS_TEXT_SPEED_SLOW);
}

static u8 ToggleOption_ProcessInput(u8 selection)
{
    if (JOY_NEW(DPAD_LEFT | DPAD_RIGHT))
    {
        selection ^= 1;
        sArrowPressed = TRUE;
    }

    return selection;
}

static void DrawOnOffChoices(bool8 enabled, u8 y)
{
    DrawOptionMenuChoice(sText_OptionOn, OPTION_CHOICE_LEFT_X, y, enabled);
    DrawOptionMenuChoice(sText_OptionOff, GetStringRightAlignXOffset(FONT_SHORT, sText_OptionOff, OPTION_CHOICE_RIGHT_X), y, !enabled);
}

static void Followers_DrawChoices(bool8 enabled)
{
    DrawOptionMenuChoice(sText_OptionOff, OPTION_CHOICE_LEFT_X, YPOS_FOLLOWERS, !enabled);
    DrawOptionMenuChoice(sText_OptionOn, GetStringRightAlignXOffset(FONT_SHORT, sText_OptionOn, OPTION_CHOICE_RIGHT_X), YPOS_FOLLOWERS, enabled);
}

static void BattleScenery_DrawChoices(bool8 useRse)
{
    DrawOptionMenuChoice(sText_BattleSceneryDp, OPTION_CHOICE_LEFT_X, YPOS_BATTLESCENERY, !useRse);
    DrawOptionMenuChoice(sText_BattleSceneryRse, GetStringRightAlignXOffset(FONT_SHORT, sText_BattleSceneryRse, OPTION_CHOICE_RIGHT_X), YPOS_BATTLESCENERY, useRse);
}

static void Running_DrawChoices(bool8 toggle)
{
    DrawOptionMenuChoice(sText_RunHold, OPTION_CHOICE_LEFT_X, YPOS_RUNNING, !toggle);
    DrawOptionMenuChoice(sText_RunToggle, GetStringRightAlignXOffset(FONT_SHORT, sText_RunToggle, OPTION_CHOICE_RIGHT_X), YPOS_RUNNING, toggle);
}

static void BattleStyle_DrawChoices(u8 selection)
{
    u8 styles[2];

    styles[0] = 0;
    styles[1] = 0;
    styles[selection] = 1;

    DrawOptionMenuChoice(gText_BattleStyleShift, OPTION_CHOICE_LEFT_X, YPOS_BATTLESTYLE, styles[0]);
    DrawOptionMenuChoice(gText_BattleStyleSet, GetStringRightAlignXOffset(FONT_SHORT, gText_BattleStyleSet, OPTION_CHOICE_RIGHT_X), YPOS_BATTLESTYLE, styles[1]);
}

static u8 Sound_ProcessInput(u8 selection)
{
    if (JOY_NEW(DPAD_LEFT | DPAD_RIGHT))
    {
        selection ^= 1;
        SetPokemonCryStereo(selection);
        sArrowPressed = TRUE;
    }

    return selection;
}

static void Sound_DrawChoices(u8 selection)
{
    DrawOptionMenuChoice(gText_SoundStereo, OPTION_CHOICE_LEFT_X, YPOS_SOUND, selection == OPTIONS_SOUND_STEREO);
    DrawOptionMenuChoice(gText_SoundMono, GetStringRightAlignXOffset(FONT_SHORT, gText_SoundMono, OPTION_CHOICE_RIGHT_X), YPOS_SOUND, selection == OPTIONS_SOUND_MONO);
}

static u8 FrameType_ProcessInput(u8 selection)
{
    if (JOY_NEW(DPAD_RIGHT))
    {
        if (selection < WINDOW_FRAMES_COUNT - 1)
            selection++;
        else
            selection = 0;

        LoadBgTiles(1, GetWindowFrameTilesPal(selection)->tiles, 0x120, 0x1A2);
        LoadPalette(GetWindowFrameTilesPal(selection)->pal, BG_PLTT_ID(7), PLTT_SIZE_4BPP);
        sArrowPressed = TRUE;
    }
    if (JOY_NEW(DPAD_LEFT))
    {
        if (selection != 0)
            selection--;
        else
            selection = WINDOW_FRAMES_COUNT - 1;

        LoadBgTiles(1, GetWindowFrameTilesPal(selection)->tiles, 0x120, 0x1A2);
        LoadPalette(GetWindowFrameTilesPal(selection)->pal, BG_PLTT_ID(7), PLTT_SIZE_4BPP);
        sArrowPressed = TRUE;
    }
    return selection;
}

static void FrameType_DrawChoices(u8 selection)
{
    u8 text[16] = {EOS};
    u8 n = selection + 1;
    u16 i;

    for (i = 0; gText_FrameTypeNumber[i] != EOS && i <= 5; i++)
        text[i] = gText_FrameTypeNumber[i];

    // Convert a number to decimal string
    if (n / 10 != 0)
    {
        text[i] = n / 10 + CHAR_0;
        i++;
        text[i] = n % 10 + CHAR_0;
        i++;
    }
    else
    {
        text[i] = n % 10 + CHAR_0;
        i++;
        text[i] = CHAR_SPACER;
        i++;
    }

    text[i] = EOS;

    DrawOptionMenuChoice(gText_FrameType, OPTION_CHOICE_LEFT_X, YPOS_FRAMETYPE, 0);
    DrawOptionMenuChoice(text, OPTION_CHOICE_LEFT_X + 24, YPOS_FRAMETYPE, 1);
}

static u8 ButtonMode_ProcessInput(u8 selection)
{
    if (JOY_NEW(DPAD_RIGHT))
    {
        if (selection <= 1)
            selection++;
        else
            selection = 0;

        sArrowPressed = TRUE;
    }
    if (JOY_NEW(DPAD_LEFT))
    {
        if (selection != 0)
            selection--;
        else
            selection = 2;

        sArrowPressed = TRUE;
    }
    return selection;
}

static void ButtonMode_DrawChoices(u8 selection)
{
    s32 widthNormal, widthLR, widthLA, xLR;
    u8 styles[3];

    styles[0] = 0;
    styles[1] = 0;
    styles[2] = 0;
    styles[selection] = 1;

    DrawOptionMenuChoice(gText_ButtonTypeNormal, OPTION_CHOICE_LEFT_X, YPOS_BUTTONMODE, styles[0]);

    widthNormal = GetStringWidth(FONT_SHORT, gText_ButtonTypeNormal, 0);
    widthLR = GetStringWidth(FONT_SHORT, gText_ButtonTypeLR, 0);
    widthLA = GetStringWidth(FONT_SHORT, gText_ButtonTypeLEqualsA, 0);

    widthLR -= OPTION_CHOICE_RIGHT_X - OPTION_CHOICE_LEFT_X;
    xLR = (widthNormal - widthLR - widthLA) / 2 + OPTION_CHOICE_LEFT_X;
    DrawOptionMenuChoice(gText_ButtonTypeLR, xLR, YPOS_BUTTONMODE, styles[1]);

    DrawOptionMenuChoice(gText_ButtonTypeLEqualsA, GetStringRightAlignXOffset(FONT_SHORT, gText_ButtonTypeLEqualsA, OPTION_CHOICE_RIGHT_X), YPOS_BUTTONMODE, styles[2]);
}

static void DrawHeaderText(void)
{
    FillWindowPixelBuffer(WIN_HEADER, PIXEL_FILL(1));
    AddTextPrinterParameterized(WIN_HEADER, FONT_NORMAL, gText_Option, 8, 1, TEXT_SKIP_DRAW, NULL);
    CopyWindowToVram(WIN_HEADER, COPYWIN_FULL);
}

static void DrawOptionMenuTexts(void)
{
    u8 i;

    FillWindowPixelBuffer(WIN_OPTIONS, PIXEL_FILL(1));
    for (i = sTopOption; i < MENUITEM_COUNT && i < sTopOption + OPTIONS_VISIBLE_ROWS; i++)
        AddTextPrinterParameterized(WIN_OPTIONS, FONT_SHORT, sOptionMenuItemsNames[i], 8, (i - sTopOption) * OPTION_ROW_HEIGHT + OPTION_ROW_TEXT_Y, TEXT_SKIP_DRAW, NULL);
}

#define TILE_TOP_CORNER_L 0x1A2
#define TILE_TOP_EDGE     0x1A3
#define TILE_TOP_CORNER_R 0x1A4
#define TILE_LEFT_EDGE    0x1A5
#define TILE_RIGHT_EDGE   0x1A7
#define TILE_BOT_CORNER_L 0x1A8
#define TILE_BOT_EDGE     0x1A9
#define TILE_BOT_CORNER_R 0x1AA

static void DrawBgWindowFrames(void)
{
    //                     bg, tile,              x, y, width, height, palNum
    // Draw title window frame
    FillBgTilemapBufferRect(1, TILE_TOP_CORNER_L,  1,  0,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_TOP_EDGE,      2,  0, 27,  1,  7);
    FillBgTilemapBufferRect(1, TILE_TOP_CORNER_R, 28,  0,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_LEFT_EDGE,     1,  1,  1,  2,  7);
    FillBgTilemapBufferRect(1, TILE_RIGHT_EDGE,   28,  1,  1,  2,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_CORNER_L,  1,  3,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_EDGE,      2,  3, 27,  1,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_CORNER_R, 28,  3,  1,  1,  7);

    // Draw options list window frame
    FillBgTilemapBufferRect(1, TILE_TOP_CORNER_L,  1,  4,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_TOP_EDGE,      2,  4, 26,  1,  7);
    FillBgTilemapBufferRect(1, TILE_TOP_CORNER_R, 28,  4,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_LEFT_EDGE,     1,  5,  1, 18,  7);
    FillBgTilemapBufferRect(1, TILE_RIGHT_EDGE,   28,  5,  1, 18,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_CORNER_L,  1, 19,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_EDGE,      2, 19, 26,  1,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_CORNER_R, 28, 19,  1,  1,  7);

    CopyBgTilemapBufferToVram(1);
}
