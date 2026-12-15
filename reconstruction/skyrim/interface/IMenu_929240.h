// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreditsMenu::CreditsMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// CreditsMenu, IMenu, FxDelegateHandler, GFxFunctionHandler, GFxMovieView, FxDelegate: EXE_RTTI
// IMenu::IMenu, IMenu::uiMovie, IMenu::depthPriority, IMenu::menuFlags, IMenu::inputContext, GPtr, BSScaleformManager, BSScaleformManager::LoadMovie, UI_MENU_FLAGS, INPUT_CONTEXT_ID, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_scaleformManager369b060, g_creditsMovieName18f0428, g_creditsMovieAlpha1b5be20, CreditsMenu::Init, ScaleModeType, ScaleModeType::kNoBorder, kPausesGame, kMenuContext, creditsDepth, unk0C, unk24: GUESS(low)
// unk0C, unk24: GUESS(low); padding named from the offsets the listing writes
#pragma once

#include <cstddef>
#include <cstdint>

class CallbackProcessor;
class UIMessage;
class GFxMovieView;
class FxDelegate;
class Params;

template <class T>
class GPtr
{
public:
    T* object;  // 00
};

class FxDelegateHandler
{
public:
    FxDelegateHandler();
    virtual ~FxDelegateHandler();  // 00
    virtual void Accept(CallbackProcessor* a_processor);  // 01

    std::uint32_t unk08;
    std::uint32_t unk0C;
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler size");

enum UI_MENU_FLAGS : std::uint32_t
{
    kPausesGame = 1 << 0
};

enum INPUT_CONTEXT_ID : std::uint32_t
{
    kMenuContext = 1
};

enum class ScaleModeType : std::uint32_t
{
    kNoBorder = 1
};

class IMenu : public FxDelegateHandler
{
public:
    IMenu();
    ~IMenu() override;  // 00

    GPtr<GFxMovieView> uiMovie;      // 10
    std::int8_t depthPriority;       // 18
    std::uint32_t menuFlags;         // 1C
    INPUT_CONTEXT_ID inputContext;   // 20
    std::uint32_t unk24;
    GPtr<FxDelegate> fxDelegate;     // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");
static_assert(offsetof(IMenu, uiMovie) == 0x10, "uiMovie offset");
static_assert(offsetof(IMenu, depthPriority) == 0x18, "depthPriority offset");
static_assert(offsetof(IMenu, menuFlags) == 0x1C, "menuFlags offset");
static_assert(offsetof(IMenu, inputContext) == 0x20, "inputContext offset");
static_assert(offsetof(IMenu, fxDelegate) == 0x28, "fxDelegate offset");

class BSScaleformManager
{
public:
    bool LoadMovie(IMenu* menu, GPtr<GFxMovieView>& view, const char* fileName, ScaleModeType mode, float backgroundAlpha);
};

extern BSScaleformManager* g_scaleformManager369b060;
extern const char g_creditsMovieName18f0428[];
extern const float g_creditsMovieAlpha1b5be20;

// The reference-counted head every scaleform callback shares; the count starts at one.
class GRefCountImplCore
{
public:
    GRefCountImplCore() :
        _refCount(1)
    {}
    virtual ~GRefCountImplCore() {}  // 00

    // volatile: Scaleform's reference count is updated by interlocked operations
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class GFxFunctionHandler : public GRefCountImplCore
{
public:
    virtual void Call(Params& params);  // 01
};
static_assert(sizeof(GFxFunctionHandler) == 0x10, "GFxFunctionHandler size");

class CreditsMenu : public IMenu, public GFxFunctionHandler
{
public:
    CreditsMenu();
    ~CreditsMenu() override;

    // Finishes the menu's own setup; its body is outside this unit.
    void Init();
};
static_assert(sizeof(CreditsMenu) == 0x40, "CreditsMenu size");
