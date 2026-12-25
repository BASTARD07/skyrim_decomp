// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original; the listing and the declarations labelled in the header only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BookMenu, IMenu, SimpleAnimationGraphManagerHolder, BSTEventSink, BSAnimationGraphEvent: EXE_RTTI
// BookMenu::PreDisplay, BookMenu::book, BookMenu::numRenderTargets, BookMenu::pageTexture, NiSourceTexture, GFxMovieView::InvokeNoReturn: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGraphics::Renderer, RenderTargetManager::SetRenderTarget, RenderTargetManager::SetDepthStencilRenderTarget: CRASHLOGGER_PDB(59818@2026.10.24); SetRenderTarget is a renderer method there, the object passed is the target manager
// IMenu::uiMovie, IMenu::depthPriority, IMenu::menuFlags, IMenu::inputContext, IMenu::fxDelegate, FxDelegate, SimpleAnimationGraphManagerHolder::animationGraphManager, SimpleAnimationGraphManagerHolder::loadingTask, BSAnimationGraphManager, SimpleAnimationGraphManagerLoadingTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieView, GFxMovieView::Display, IMenu::PreDisplay, ImageSpaceManager, ImageSpaceEffectParam, ISCopy, RenderTargetManager, kBOOK_TEXT_0, kBOOK_TEXT, a_methodName, a_args, a_numArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGraphics::Renderer::Clear, a_flags: GUESS(low); as in the merged unit skyrim_shared/forms/TESImagespaceManager_14edbf0.h
// g_renderer3331f40, g_rtManager3335600: GUESS(low); as in the merged units skyrim/interface/BookMenu_9070e0.h and bsshader/VolumetricLightingDescriptor_15312d0.h
// GFxValue: from bsscaleform/GFxValue.h, labelled there
// ImageSpaceManager::Function14ee590, g_imageSpaceManager33d40a0, g_setPageMethod196ff60, kTargetMode, a_effect, a_source, a_target, a_param, a_slot, a_mode, a_slice, a_viewport, a_arg4: GUESS(low)
// Unk01 to Unk25, Slot01 to Slot06, Slot08, IMenu::_refCount, unk0C, unk19, unk1A, unk24, unk50, unk70, unk7C: GUESS(low); unnamed slots and regions no code here uses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"

// Only the drawing slot has its community name; the ones before it are placeholders.
class GFxMovieView
{
public:
    virtual ~GFxMovieView();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void Unk13();  // 13
    virtual void Unk14();  // 14
    virtual void Unk15();  // 15
    virtual void Unk16();  // 16
    virtual void Unk17();  // 17
    virtual void Unk18();  // 18
    virtual void Unk19();  // 19
    virtual void Unk1A();  // 1A
    virtual void Unk1B();  // 1B
    virtual void Unk1C();  // 1C
    virtual void Unk1D();  // 1D
    virtual void Unk1E();  // 1E
    virtual void Unk1F();  // 1F
    virtual void Unk20();  // 20
    virtual void Unk21();  // 21
    virtual void Unk22();  // 22
    virtual void Unk23();  // 23
    virtual void Unk24();  // 24
    virtual void Unk25();  // 25
    virtual void Display();  // 26

    void InvokeNoReturn(const char* a_methodName, const GFxValue* a_args, std::uint32_t a_numArgs);  // callee at 0xd00380
};

class NiSourceTexture;
class ImageSpaceEffectParam;

class ImageSpaceManager
{
public:
    enum ImageSpaceEffectEnum : std::uint32_t
    {
        ISCopy = 34
    };

    // guess: draws one image space effect from a texture into a render target.
    void Function14ee590(ImageSpaceEffectEnum a_effect, NiSourceTexture* a_source, std::uint32_t a_target, ImageSpaceEffectParam* a_param);  // callee at 0x14ee590
};

enum RENDER_TARGET : std::uint32_t
{
    kBOOK_TEXT_0 = 105
};

enum RENDER_TARGET_DEPTHSTENCIL : std::uint32_t
{
    kBOOK_TEXT = 9
};

class RenderTargetManager
{
public:
    void SetRenderTarget(std::uint32_t a_slot, std::uint32_t a_target, std::uint32_t a_mode, bool a_viewport);           // compared callee: 0x10155b0
    void SetDepthStencilRenderTarget(std::uint32_t a_target, std::uint32_t a_mode, std::uint32_t a_slice, bool a_arg4);  // compared callee: 0x1015670
};

namespace BSGraphics
{
    class Renderer
    {
    public:
        void Clear(std::int32_t a_flags);  // callee at 0x100a050
    };
}

extern ImageSpaceManager*   g_imageSpaceManager33d40a0;  // data at 0x33d40a0
extern RenderTargetManager  g_rtManager3335600;          // data at 0x3335600
extern BSGraphics::Renderer g_renderer3331f40;           // data at 0x3331f40

// guess: name of the book movie's method that picks the page to draw.
extern const char g_setPageMethod196ff60[];  // rva: 0x196ff60

class FxDelegate;
class BSAnimationGraphManager;
class SimpleAnimationGraphManagerLoadingTask;

class IMenu
{
public:
    virtual ~IMenu();             // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual void Slot05();        // 05
    virtual void Slot06();        // 06
    virtual void PreDisplay();    // 07
    virtual void Slot08();        // 08

    std::uint32_t _refCount;      // 08
    std::uint32_t unk0C;          // 0C
    GFxMovieView* uiMovie;        // 10
    std::int8_t   depthPriority;  // 18
    std::uint8_t  unk19;          // 19
    std::uint16_t unk1A;          // 1A
    std::uint32_t menuFlags;      // 1C
    std::uint32_t inputContext;   // 20
    std::uint32_t unk24;          // 24
    FxDelegate*   fxDelegate;     // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();  // 00

    BSAnimationGraphManager*                animationGraphManager;  // 08
    SimpleAnimationGraphManagerLoadingTask* loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Partial view: the members after the page texture are left out.
class BookMenu : public IMenu, public SimpleAnimationGraphManagerHolder, public BSTEventSink<BSAnimationGraphEvent>
{
public:
    void PreDisplay() override;  // compared: 0x907130

    std::uint8_t     unk50[0x18];       // 50
    GFxMovieView*    book;              // 68
    void*            unk70;             // 70
    std::uint32_t    numRenderTargets;  // 78
    std::uint32_t    unk7C;             // 7C
    NiSourceTexture* pageTexture;       // 80
};
static_assert(offsetof(BookMenu, book) == 0x68, "BookMenu::book offset");
static_assert(offsetof(BookMenu, numRenderTargets) == 0x78, "BookMenu::numRenderTargets offset");
static_assert(offsetof(BookMenu, pageTexture) == 0x80, "BookMenu::pageTexture offset");
