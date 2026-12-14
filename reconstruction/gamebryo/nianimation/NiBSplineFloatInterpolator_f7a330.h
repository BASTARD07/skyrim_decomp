// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineFloatInterpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSplineFloatInterpolator, NiBSplineInterpolator: EXE_RTTI
// NiInterpolator, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, g_memoryManager, g_memoryManagerGuard, MemoryManager::EnsureInit, MemoryManager::Allocate: GUESS(low) STANDIN
// AutoMemContext, g_memoryContext_tls_0x768: GUESS(low); shared header bscore/AutoMemContext.h
// NiBSplineData, NiBSplineBasisData, CopyMembers, padding18, value, channelHandle: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiInterpolator.h"
#include "bscore/AutoMemContext.h"

class NiBSplineData;
class NiBSplineBasisData;
class NiCloningProcess;

class MemoryManager
{
public:
    void  EnsureInit(std::int32_t* a_guard);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::int32_t  g_memoryManagerGuard;

class NiBSplineInterpolator : public NiInterpolator
{
public:
    NiBSplineInterpolator(NiBSplineData* a_data, NiBSplineBasisData* a_basis);
    void CopyMembers(NiBSplineInterpolator* a_dest, NiCloningProcess& a_cloning);

private:
    std::uint8_t padding18[0x18];
};
static_assert(sizeof(NiBSplineInterpolator) == 0x30, "NiBSplineInterpolator size");

class NiBSplineFloatInterpolator : public NiBSplineInterpolator
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    NiBSplineFloatInterpolator(NiBSplineData* a_data, NiBSplineBasisData* a_basis) :
        NiBSplineInterpolator(a_data, a_basis), value(0.0f), channelHandle(0xFFFF)
    {
    }

    NiBSplineFloatInterpolator* CreateClone(NiCloningProcess& a_cloning);

private:
    float         value;          // 30
    std::uint32_t channelHandle;  // 34
};
static_assert(sizeof(NiBSplineFloatInterpolator) == 0x38, "NiBSplineFloatInterpolator size");
