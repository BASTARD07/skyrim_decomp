// Source exposure: mixed (CrashLogger PDB names and layout; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TutorialMenu, TutorialMenu::ctor, IMenu, GFxValue, UIBlurManager, UIBlurManager::IncrementBlurCount, uiMovie, depthPriority, menuFlags, inputContext, root: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuMovieView, TutorialScaleformManager, g_scaleformManager, g_uiBlurManager, g_tutorialMenuMovieName, g_tutorialMenuRootPath, LoadMovie, GetVariable, objectInterface, type, value, unk08, unk0C, unk19, unk24, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMenu;

struct GFxValue
{
    inline GFxValue() :
        objectInterface(nullptr),
        type(0)
    {}
    ~GFxValue();

    void* objectInterface;  // 00
    std::uint32_t type;     // 08
    std::uint32_t unk0C;    // 0C
    std::uint64_t value;    // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class MenuMovieView
{
public:
    virtual ~MenuMovieView();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual bool GetVariable(GFxValue* a_outValue, const char* a_path);  // 11 (0x88)
};

class TutorialScaleformManager
{
public:
    bool LoadMovie(IMenu* a_menu, MenuMovieView*& a_outMovie, const char* a_movieName, std::int32_t a_scaleMode, float a_backgroundAlpha);
};

class UIBlurManager
{
public:
    void IncrementBlurCount();
};

extern TutorialScaleformManager* g_scaleformManager;
extern UIBlurManager* g_uiBlurManager;
extern const char g_tutorialMenuMovieName[];
extern const char g_tutorialMenuRootPath[];

class IMenu
{
public:
    IMenu();
    virtual ~IMenu();

    std::uint8_t unk08[0x08];    // 08
    MenuMovieView* uiMovie;      // 10
    std::uint8_t depthPriority;  // 18
    std::uint8_t unk19[0x03];    // 19
    std::uint32_t menuFlags;     // 1C
    std::uint32_t inputContext;  // 20
    std::uint8_t unk24[0x0C];    // 24
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");
static_assert(offsetof(IMenu, uiMovie) == 0x10, "IMenu::uiMovie offset");
static_assert(offsetof(IMenu, depthPriority) == 0x18, "IMenu::depthPriority offset");
static_assert(offsetof(IMenu, menuFlags) == 0x1C, "IMenu::menuFlags offset");
static_assert(offsetof(IMenu, inputContext) == 0x20, "IMenu::inputContext offset");

class TutorialMenu : public IMenu
{
public:
    TutorialMenu();  // compared: 0x986c10

    GFxValue root;  // 30
};
static_assert(sizeof(TutorialMenu) == 0x48, "TutorialMenu size");
static_assert(offsetof(TutorialMenu, root) == 0x30, "TutorialMenu::root offset");
