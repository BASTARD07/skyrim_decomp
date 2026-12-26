// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; bsshader/ShadowSceneNode_R5B.h, labelled there).
// Code origin: original reconstruction from the pinned image listing, except the lock bodies named on the next line.
// Adapted bodies: BSSpinLock::Unlock, and BSSpinLock::Lock inside the constructor of RenderContextGuard, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RenderVolumetricLightingShadowMaps, GetThreadRenderContextLock, ClearBSShaders, SetupAndDrawPass, ClearRenderPass, MakeRenderPass, SetDepthStencilRenderTarget, SetRenderTarget, BSRenderPass, passEnum, accumulationHint, extraParam, LODMode_raw, UI3DSceneManager: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderContextGuard, RenderTargetManager, RenderSingleton, unk48, SetRenderStateValue, g_shadowSceneNodes, g_renderTargetManager, g_renderSingleton, g_passShader, g_renderer, g_shadowmapSize, g_passTargetTable, g_renderStateValue, g_renderDirtyFlags: GUESS(low); shapes measured in the pinned image
// BSBatchRenderer, BSGeometry, BSShader, BSShaderProperty, geometry, shader, shaderProperty, attempts, myThreadID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGraphics, BSShadowLight, BSSpinLock, GetCurrentThreadId, GetShadowCasterLightArrayEntry, Renderer, SetClearColorFromArray, ShadowSceneNode, Sleep, Unk_05, Unk_08, Unk_0C, Unlock, lockCount, owningThread, shadowMapCount, shadowmapDescriptors, shadowmapIndex: from bsshader/ShadowSceneNode_R5B.h, labelled there
// a_alpha, a_arg, a_flag, a_flags, a_geometry, a_lights, a_lock, a_mode, a_pass, a_passEnum, a_property, a_slice, a_slot, a_target, a_technique, a_value, acquired, guard, index, light, lock, pass, passFlags, pauseAttempts, property, spinCount, unknown00: GUESS(low)
#pragma once

#include "bsshader/ShadowSceneNode_R5B.h"

class UI3DSceneManager;
struct BSGeometry;
struct BSShader;
struct BSShaderProperty;

struct BSRenderPass
{
    static void ClearRenderPass(BSRenderPass* a_pass);

    BSShader* shader;  // 00
    BSShaderProperty* shaderProperty;  // 08
    BSGeometry* geometry;  // 10
    std::uint32_t passEnum;  // 18
    std::uint8_t accumulationHint;  // 1C
    std::uint8_t extraParam;  // 1D
    std::uint8_t LODMode_raw;  // 1E
};

struct BSShader
{
    BSRenderPass* MakeRenderPass(BSGeometry* a_geometry, BSShaderProperty* a_property, std::uint32_t a_passEnum, bool a_flag, BSShadowLight** a_lights);
};

class BSBatchRenderer
{
public:
    static void SetupAndDrawPass(BSRenderPass* a_pass, std::uint32_t a_technique, bool a_alpha, std::uint32_t a_flags);
};

class RenderTargetManager
{
public:
    void SetDepthStencilRenderTarget(std::int32_t a_target, std::int32_t a_mode, std::int32_t a_slice, bool a_flag);
    void SetRenderTarget(std::uint32_t a_slot, std::int32_t a_target, std::int32_t a_mode, bool a_flag);
};

struct RenderSingleton
{
    std::uint8_t unknown00[0x48];
    BSShaderProperty* unk48;  // 48
};

// The render thread lock is taken inline around each pass, with the owner and recursion count on the lock itself.
class RenderContextGuard
{
public:
    explicit RenderContextGuard(BSSpinLock* a_lock);
    // Gives the lock back.
    ~RenderContextGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;
};

BSSpinLock* GetThreadRenderContextLock();
void ClearBSShaders(std::uint32_t a_arg);

extern ShadowSceneNode* g_shadowSceneNodes[4];
extern RenderTargetManager g_renderTargetManager;
extern RenderSingleton* g_renderSingleton;
extern BSShader* g_passShader;
extern BSGraphics::Renderer g_renderer;
extern float g_shadowmapSize;
extern const std::uint32_t g_passTargetTable[];
extern std::uint32_t g_renderStateValue;
extern std::uint32_t g_renderDirtyFlags;

// Gives back one hold of the owning thread; the last one frees the lock. Inline, as the other half of the
// scoped guard above.
// volatile: the interlocked intrinsics take volatile long*, and other threads spin on lockCount.
inline void BSSpinLock::Unlock()
{
    _mm_lfence();  // ordering: serialise earlier loads before reading the owner
    std::uint32_t myThreadID = GetCurrentThreadId();

    if (owningThread == myThreadID) {
        if (lockCount == 1) {
            owningThread = 0;
            _mm_mfence();  // ordering: publish the cleared owner before releasing the count
            // atomic release: other threads spin on this count
            _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
        } else {
            // atomic release: other threads spin on this count
            _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
        }
    }
}

// Takes the lock without pause attempts: a thread that already owns it only counts, any other waits.
// Inline: it is the entry half of the scoped guard.
inline RenderContextGuard::RenderContextGuard(BSSpinLock* a_lock) : lock(a_lock)
{
    const std::uint32_t pauseAttempts = 0;
    std::uint32_t myThreadID = GetCurrentThreadId();

    _mm_lfence();  // ordering: read the owner only after the thread id is known
    if (lock->owningThread == myThreadID) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lock->lockCount));  // atomic increment: the owner re-enters the lock
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t spinCount = 0;
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock->lockCount), 1, 0) == 0;  // atomic acquire: take the count from zero to one
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // back off once before sleeping
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock->lockCount), 1, 0) == 0;  // atomic acquire: retry after the pause
            } while (!acquired && attempts < pauseAttempts);
            while (!acquired) {
                if (spinCount < 10000) {
                    ++spinCount;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock->lockCount), 1, 0) == 0;  // atomic acquire: retry after each sleep
            }
            _mm_lfence();  // ordering: later loads see the previous owner writes
        }

        lock->owningThread = myThreadID;
        _mm_sfence();  // ordering: publish the owner
    }
}

// Stores a state value; a change marks the render state dirty.
inline void SetRenderStateValue(std::uint32_t a_value)
{
    if (g_renderStateValue != a_value) {
        g_renderStateValue = a_value;
        g_renderDirtyFlags |= 0x80;
    }
}

void RenderVolumetricLightingShadowMaps(UI3DSceneManager*);
