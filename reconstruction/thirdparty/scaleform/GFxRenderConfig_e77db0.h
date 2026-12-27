// Source exposure: mixed (community declarations; CrashLogger community PDB names; the pinned image listing).
// Code origin: declarations written by hand from the community headers and the pinned image listing; the body is in the matching .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxRenderConfig, GFxRenderConfig::renderer, maxCurvePixelError, renderFlags, strokerAAWidth: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxRenderConfig::rendererCapBits, rendererVtxFmts, RenderFlag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxRenderConfig::GFxRenderConfig: CRASHLOGGER_PDB(59818@2026.10.24); the PDB prototype names an unrelated class, the body is this constructor
// GFxState, GFxState::StateType, GFxState::stateType, GRefCountImplCore, GRefCountImplCore::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountImpl, GRefCountImpl::AddRef, GRefCountImpl::Release, GPtr, GPtr::~GPtr, GPtr::_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRenderer, GRenderer::RenderCaps, GRenderer::GetRenderCaps, RenderCaps::capBits, vertexFormats, blendModes, maxTextureSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxRenderConfig::SetRenderer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the constructor's renderer hand-off, written inline here
// GFxState::StateType::kRenderConfig: GUESS(low); the state-type value the constructor stores
// GFxState::unk14, GFxRenderConfig::unk34: GUESS(low); unread tail words named by offset
// Origin note: GFxState::GFxState resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxState.cpp:9 (MIT); that file was not opened
// while drafting and nothing was adapted from it.
// a_caps, a_flags, a_renderer, a_rhs, a_st, caps: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore() = default;  // 00

    // volatile: the community declaration; other threads change the count through interlocked calls
    volatile std::uint32_t _refCount{ 1 };  // 08
};

class GRefCountImpl : public GRefCountImplCore
{
public:
    void AddRef();   // external
    void Release();  // external
};

template <class T>
class GPtr
{
public:
    // Drops the reference held.
    ~GPtr()
    {
        if (_object) {
            _object->Release();
        }
    }

    GPtr& operator=(T* a_rhs)
    {
        if (a_rhs) {
            a_rhs->AddRef();
        }
        if (_object) {
            _object->Release();
        }
        _object = a_rhs;
        return *this;
    }

    T* _object{ nullptr };  // 00
};

class GRenderer : public GRefCountImpl
{
public:
    struct RenderCaps
    {
        std::uint32_t capBits;         // 00
        std::uint32_t vertexFormats;   // 04
        std::uint32_t blendModes;      // 08
        std::uint32_t maxTextureSize;  // 0C
    };
    static_assert(sizeof(RenderCaps) == 0x10, "GRenderer::RenderCaps size");

    virtual bool GetRenderCaps(RenderCaps* a_caps) = 0;  // 01
};

class GFxState : public GRefCountImpl
{
public:
    enum class StateType : std::uint32_t
    {
        kNone = 0,
        kRenderConfig = 1
    };

    explicit GFxState(StateType a_st) :
        stateType(a_st)
    {
    }

    StateType stateType;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

class GFxRenderConfig : public GFxState
{
public:
    enum class RenderFlag : std::uint32_t
    {
        kNone = 0,
        kEdgeAA = 1 << 4
    };

    GFxRenderConfig(GRenderer* a_renderer, RenderFlag a_flags);  // compared: 0xe77db0

    // Takes the renderer and notes its capability bits and vertex formats; both are zero without one.
    void SetRenderer(GRenderer* a_renderer)
    {
        renderer = a_renderer;
        if (a_renderer) {
            GRenderer::RenderCaps caps;
            a_renderer->GetRenderCaps(&caps);
            rendererCapBits = caps.capBits;
            rendererVtxFmts = caps.vertexFormats;
        } else {
            rendererCapBits = 0;
            rendererVtxFmts = 0;
        }
    }

    GPtr<GRenderer> renderer;      // 18
    float maxCurvePixelError;      // 20
    RenderFlag renderFlags;        // 24
    float strokerAAWidth;          // 28
    std::uint32_t rendererCapBits;  // 2C
    std::uint32_t rendererVtxFmts;  // 30
    std::uint32_t unk34;           // 34
};
static_assert(offsetof(GFxRenderConfig, renderer) == 0x18, "GFxRenderConfig::renderer offset");
static_assert(offsetof(GFxRenderConfig, rendererVtxFmts) == 0x30, "GFxRenderConfig::rendererVtxFmts offset");
static_assert(sizeof(GFxRenderConfig) == 0x38, "GFxRenderConfig size");
