// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources the included shared headers name).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; names as labelled below
// Adapted bodies: BSScaleformManager::LoadMovie from the cited sibling file; GPtr from bsscaleform/BSScaleformManager_1170350.h and FreeFunction_1178880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142110ad0.cpp:248
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_1_f2.cpp:92 resembles BSScaleformManager::InitMovieViewport (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxMovieDef.cpp:10 (MemoryParams::MemoryParams); found by the origin check after drafting, not opened, nothing was adapted from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScaleformManager, BSScaleformManager::LoadMovie, BSScaleformManager::loader, BSScaleformManager::ScaleModeType, a_menu, a_viewOut, a_fileName, a_mode, a_backGroundAlpha, IMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResource, GFxResource::AddRef, GFxMovieDef, GFxMovieDef::CreateInstance, a_memParams, a_initFirstFrame, GFxMovieView, GFxMovieView::ScaleModeType, GFxMovieView::IsAvailable, GFxMovieView::GetVariable, GFxMovieView::SetViewport, GFxMovieView::SetViewScaleMode, GFxMovieView::GetVisibleFrameRect, GFxMovieView::SetSafeRect, GFxMovieView::Advance, GFxMovieView::SetBackgroundAlpha, GFxMovieView::Release, a_pathToVar, a_val, a_viewDesc, a_type, a_rect, a_deltaT, a_frameCatchUpCount, a_alpha: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots agree with the listing
// HeapDesc, HeapDesc::flags, HeapDesc::minAlign, HeapDesc::granularity, HeapDesc::reserve, HeapDesc::threshold, HeapDesc::limit, HeapDesc::heapID, HeapDesc::arena, MemoryParams, MemoryParams::desc, MemoryParams::heapLimitMultiplier, MemoryParams::maxCollectionRoots, MemoryParams::framesBetweenCollections, a_memoryArena: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); nested there in GMemoryHeap and GFxMovieDef
// GViewport, GViewport::bufferWidth, GViewport::bufferHeight, GViewport::left, GViewport::top, GViewport::width, GViewport::height, GViewport::scissorLeft, GViewport::scissorTop, GViewport::scissorWidth, GViewport::scissorHeight, GViewport::scale, GViewport::aspectRatio, GViewport::flags, a_bufW, a_bufH, a_left, a_top, a_width, a_height: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRectF, GRectF::left, GRectF::top, GRectF::right, GRectF::bottom: STANDIN GUESS(low); the names of GRect in CommonLibSSE-NG, which has GRectF as GRect<float>
// Setting, Setting::Data, Setting::data, Setting::Unk_01, Setting::name, Setting::GetFloat, GPtr, GFxLoader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxLoader::CreateMovie, BSScaleformFileOpener, BSScaleformFileOpener::ExistsIn, GFxResource::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScaleformManager::GetMovieFilename, BSScaleformManager::InitMovieViewport: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GFxMovieView::AddRef, GPtr::object, g_screenWidth, g_screenHeight, a_url, a_flags, a_arena: GUESS(low); the names the merged units use
// FixedString260: declared in the included merged header bshavok/bhkRigidBody_10572a0.h
// BSScaleformManager::LoadMovieDef, Function116f2a0, Function116ef00, GFxMovieView::Functiond00200, g_width33363cc, g_height33363d0, g_flag3336401, g_value20d6870, g_value20d6874, g_setting20d2f70, g_setting20d2f88, g_setting20d2fa0, g_setting20d2fb8, g_string1a9ac78, g_string1a9ac90, g_string1a9ac50, g_string1a9ac60: GUESS(low); named by address
// GFxMovieDef::Unk_01, GFxMovieView::Unk_01, Unk_02 to Unk_44, unk00 to unk38, unk04, unk34, unk4C, a_path, a_def, a_movie, a_arg1, a_arg2, a_object, a_source, a_robj, kLoadFlags, kScaleformContext, kWideAspect, ClampAlpha, path, movieDef, view, value, loaded, result, frame, fullHeight, aspect, safeX, safeY, safeRect, viewport: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bshavok/bhkRigidBody_10572a0.h"
#include "bsscaleform/GFxValue.h"

class IMenu;

// A counted pointer that takes over the reference it is made from.
template <class T>
class GPtr
{
public:
    GPtr() : object(nullptr) {}
    GPtr(T& a_robj) : object(&a_robj) {}
    ~GPtr()
    {
        if (object) {
            object->Release();
        }
    }

    // Takes a reference of its own, then gives up the old one.
    GPtr& operator=(const GPtr& a_source)
    {
        if (a_source.object) {
            a_source.object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_source.object;
        return *this;
    }

    // Takes over the reference that comes with a new object.
    GPtr& operator=(T* a_object)
    {
        if (object) {
            object->Release();
        }
        object = a_object;
        return *this;
    }

    T* operator->() const { return object; }
    explicit operator bool() const { return object != nullptr; }

    T* object;  // 00
};

class Setting
{
public:
    union Data
    {
        bool          b;
        float         f;
        std::int32_t  i;
        char*         s;
        std::uint32_t u;
    };

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    // The value of a float setting.
    float GetFloat() const { return data.f; }

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting g_setting20d2f70;  // rva: 0x20d2f70
extern Setting g_setting20d2f88;  // rva: 0x20d2f88
extern Setting g_setting20d2fa0;  // rva: 0x20d2fa0
extern Setting g_setting20d2fb8;  // rva: 0x20d2fb8

extern std::uint32_t g_screenWidth;    // rva: 0x33363c4
extern std::uint32_t g_screenHeight;   // rva: 0x33363c8
extern std::int32_t  g_width33363cc;   // rva: 0x33363cc
extern std::int32_t  g_height33363d0;  // rva: 0x33363d0
extern bool          g_flag3336401;    // rva: 0x3336401
extern float         g_value20d6870;   // rva: 0x20d6870
extern float         g_value20d6874;   // rva: 0x20d6874

extern const char g_string1a9ac78[];  // rva: 0x1a9ac78
extern const char g_string1a9ac90[];  // rva: 0x1a9ac90
extern const char g_string1a9ac50[];  // rva: 0x1a9ac50
extern const char g_string1a9ac60[];  // rva: 0x1a9ac60

struct GRectF
{
    GRectF(float a_left, float a_top, float a_right, float a_bottom) : left(a_left), top(a_top), right(a_right), bottom(a_bottom) {}

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

class GViewport
{
public:
    // The whole target rectangle without scissoring.
    GViewport(std::int32_t a_bufW, std::int32_t a_bufH, std::int32_t a_left, std::int32_t a_top, std::int32_t a_width, std::int32_t a_height) :
        bufferWidth(a_bufW),
        bufferHeight(a_bufH),
        left(a_left),
        top(a_top),
        width(a_width),
        height(a_height),
        flags(0)
    {
        scissorLeft = scissorTop = scissorWidth = scissorHeight = 0;
        scale = aspectRatio = 1.0f;
    }

    std::int32_t  bufferWidth;    // 00
    std::int32_t  bufferHeight;   // 04
    std::int32_t  left;           // 08
    std::int32_t  top;            // 0C
    std::int32_t  width;          // 10
    std::int32_t  height;         // 14
    std::int32_t  scissorLeft;    // 18
    std::int32_t  scissorTop;     // 1C
    std::int32_t  scissorWidth;   // 20
    std::int32_t  scissorHeight;  // 24
    float         scale;          // 28
    float         aspectRatio;    // 2C
    std::uint32_t flags;          // 30
    std::uint32_t unk34;          // 34
};
static_assert(sizeof(GViewport) == 0x38, "GViewport size");

struct alignas(16) HeapDesc
{
    // The heap a movie gets when nothing else is asked for; the arena is left to the owner.
    HeapDesc() :
        flags(0),
        minAlign(16),
        granularity(8 * 1024),
        reserve(8 * 1024),
        threshold(~std::uint64_t{ 0 }),
        limit(0),
        heapID(0)
    {}

    std::uint32_t flags;        // 00
    std::uint32_t unk04;        // 04
    std::uint64_t minAlign;     // 08
    std::uint64_t granularity;  // 10
    std::uint64_t reserve;      // 18
    std::uint64_t threshold;    // 20
    std::uint64_t limit;        // 28
    std::uint64_t heapID;       // 30
    std::uint64_t arena;        // 38
};
static_assert(sizeof(HeapDesc) == 0x40, "HeapDesc size");

struct MemoryParams
{
    // The default heap in the given arena.
    MemoryParams(std::uint64_t a_memoryArena = 0) :
        heapLimitMultiplier(0.25f),
        maxCollectionRoots(~std::uint32_t{ 0 }),
        framesBetweenCollections(~std::uint32_t{ 0 })
    {
        desc.arena = a_memoryArena;
    }

    HeapDesc      desc;                      // 00
    float         heapLimitMultiplier;       // 40
    std::uint32_t maxCollectionRoots;        // 44
    std::uint32_t framesBetweenCollections;  // 48
    std::uint32_t unk4C;                     // 4C
};
static_assert(sizeof(MemoryParams) == 0x50, "MemoryParams size");

// Keeps an alpha value between nothing and full.
inline float ClampAlpha(float a_alpha)
{
    if (a_alpha > 1.0f) {
        a_alpha = 1.0f;
    }
    if (a_alpha < 0.0f) {
        a_alpha = 0.0f;
    }
    return a_alpha;
}

class GFxMovieView
{
public:
    enum class ScaleModeType : std::uint32_t;

    virtual ~GFxMovieView();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09();
    virtual bool IsAvailable(const char* a_pathToVar) const;  // 0A
    virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10();
    virtual bool GetVariable(GFxValue* a_val, const char* a_pathToVar) const;  // 11
    virtual void Unk_12(); virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17();
    virtual void Unk_18();
    virtual void SetViewport(const GViewport& a_viewDesc);  // 19
    virtual void Unk_1A();
    virtual void SetViewScaleMode(ScaleModeType a_type);  // 1B
    virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual GRectF GetVisibleFrameRect() const;  // 1F
    virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22();
    virtual void SetSafeRect(const GRectF& a_rect);  // 23
    virtual void Unk_24();
    virtual float Advance(float a_deltaT, std::uint32_t a_frameCatchUpCount = 2);  // 25
    virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void SetBackgroundAlpha(float a_alpha);  // 2B
    virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30(); virtual void Unk_31();
    virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36(); virtual void Unk_37();
    virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A(); virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D();
    virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40(); virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43();
    virtual void Unk_44();
    virtual void Release();  // 45

    void AddRef();                                                       // callee at 0xcf31e0
    void Functiond00200(const char* a_arg1, std::uint32_t a_arg2);       // callee at 0xd00200
};

class GFxResource
{
public:
    virtual ~GFxResource();  // 00

    void AddRef();   // callee at 0xd077d0
    void Release();  // callee at 0xd07fb0
};

class GFxMovieDef : public GFxResource
{
public:
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17();
    virtual GFxMovieView* CreateInstance(const MemoryParams& a_memParams, bool a_initFirstFrame = true);  // 18
};

class GFxLoader
{
public:
    GFxMovieDef* CreateMovie(const char* a_url, std::uint32_t a_flags, std::uint64_t a_arena);  // callee at 0xdf2c10
};

class BSScaleformFileOpener
{
public:
    static bool ExistsIn(const char* a_path);  // callee at 0x1174660
};

// guess: tells the menu which movie it has
void Function116f2a0(IMenu* a_arg1, GFxMovieView* a_arg2);  // callee at 0x116f2a0
// guess: gives the movie to the menu's last set-up step
void Function116ef00(IMenu* a_arg1, GFxMovieView* a_arg2);  // callee at 0x116ef00

class BSScaleformManager
{
public:
    using ScaleModeType = GFxMovieView::ScaleModeType;

    bool LoadMovie(IMenu* a_menu, GPtr<GFxMovieView>& a_viewOut, const char* a_fileName, ScaleModeType a_mode, float a_backGroundAlpha);  // compared: 0x116fda0

    // Finds the file of a movie under one of two folders.
    static bool GetMovieFilename(const char* a_fileName, FixedString260& a_path)
    {
        a_path.Format(g_string1a9ac78, a_fileName);
        if (BSScaleformFileOpener::ExistsIn(a_path.c_str())) {
            return true;
        }
        a_path.Format(g_string1a9ac90, a_fileName);
        return BSScaleformFileOpener::ExistsIn(a_path.c_str());
    }

    // Loads the definition of a movie from its file.
    bool LoadMovieDef(const char* a_path, GPtr<GFxMovieDef>& a_def)
    {
        bool              loaded = false;
        GPtr<GFxMovieDef> movieDef;
        if (a_path && *a_path) {
            movieDef = loader->CreateMovie(a_path, kLoadFlags, 0);
            if (movieDef) {
                loaded = true;
                a_def = movieDef;
            }
        }
        return loaded;
    }

    // Fits a movie into the screen and gives it the safe rectangle for the screen's shape.
    static void InitMovieViewport(GFxMovieView& a_movie)
    {
        const GRectF       frame = a_movie.GetVisibleFrameRect();
        const std::int32_t width = g_width33363cc;
        std::int32_t       height = g_height33363d0;
        const std::int32_t fullHeight = height;
        std::int32_t       top = 0;
        if (g_flag3336401) {
            height = static_cast<std::int32_t>((g_value20d6870 - g_value20d6874) * static_cast<float>(height));
            // NOTE: original: the difference is halved as an unsigned number, although the values it is made from are signed.
            top = (fullHeight - height) / 2u;
        }

        const float  aspect = static_cast<float>(g_screenWidth) / static_cast<float>(g_screenHeight);
        const float  safeX = aspect > kWideAspect ? g_setting20d2f70.GetFloat() : g_setting20d2fa0.GetFloat();
        const float  safeY = aspect > kWideAspect ? g_setting20d2f88.GetFloat() : g_setting20d2fb8.GetFloat();
        const GRectF safeRect(safeX, safeY, frame.right - frame.left - safeX, frame.bottom - frame.top - safeY);
        a_movie.SetSafeRect(safeRect);

        const GViewport viewport(width, height, 0, top, width, height);
        a_movie.SetViewport(viewport);
    }

    static constexpr std::uint32_t kLoadFlags = 0x82;
    static constexpr float         kWideAspect = 4.0f / 3.0f;

    std::uint64_t unk00;      // 00
    GFxLoader*    loader;     // 08
    std::uint64_t unk10[6];   // 10
};
static_assert(sizeof(BSScaleformManager) == 0x40, "BSScaleformManager size");
