// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBoolInterpolator, NiBoolData: EXE_RTTI
// NiKeyBasedInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, g_memoryManager, g_memoryManagerGuard, MemoryManager::EnsureInit, MemoryManager::Allocate: GUESS(low) STANDIN
// AutoMemContext, g_memoryContext_tls_0x768: GUESS(low); shared header bscore/AutoMemContext.h
// Functionf759b0: GUESS(low); the second factory, defined in NiBoolInterpolator_f759b0.cpp
// invalidPose, pose, data, cachedKeyIndex: GUESS(low); global and members read from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiKeyBasedInterpolator.h"
#include "bscore/AutoMemContext.h"

class MemoryManager
{
public:
    void  EnsureInit(std::int32_t* a_guard);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager           g_memoryManager;
extern std::int32_t            g_memoryManagerGuard;
extern const std::uint8_t      invalidPose;

class NiBoolData : public NiObject
{
};

class NiBoolInterpolator : public NiKeyBasedInterpolator
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    NiBoolInterpolator(NiBoolData* a_keys) :
        pose(invalidPose), data(a_keys), cachedKeyIndex(0)
    {
    }

    static NiBoolInterpolator* Functionf75f00();
    static NiBoolInterpolator* Functionf759b0();

private:
    std::uint8_t   pose;            // 18
    std::uint8_t   padding19[0x7];  // 19
    NiBoolData*    data;            // 20
    std::uint32_t  cachedKeyIndex;  // 28
};
static_assert(sizeof(NiBoolInterpolator) == 0x30, "NiBoolInterpolator size");
