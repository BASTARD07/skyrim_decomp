// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMultiTargetTransformController: EXE_RTTI
// NiMultiTargetTransformController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCloningProcess, a_cloning, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiInterpController, NiInterpolator, NiBlendInterpolator, NiBlendTransformInterpolator: EXE_RTTI
// blendInterps, targets, numInterps, lastTime, NiAVObject, NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterpArrayItem: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// flags, arraySize, interpolatorCount, singleIndex, highPriority, nextHighPriority, interpArray, singleInterpolator, weightThreshold, singleTime, highWeightSum, nextHighWeightSum, highEaseSpinner: GUESS(low); as in the matched NiBlendInterpolator_f5ccf0.h
// CopyMembers, AllocateInterps, a_dest, a_count, a_size: GUESS(low)
// Partial declaration of NiMultiTargetTransformController for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiTimeController_ef7cf0.h"
#include "bscore/MemoryManager.h"

class NiAVObject;

class NiInterpController : public NiTimeController
{
public:
    NiInterpController();

    void CopyMembers(NiInterpController* a_dest, NiCloningProcess& a_cloning);
};

class NiInterpolator : public NiObject
{
public:
    float lastTime;  // 10
};

class NiBlendInterpolator : public NiInterpolator
{
public:
    struct InterpArrayItem;

    std::uint8_t     flags;               // 18
    std::uint8_t     arraySize;           // 19
    std::uint8_t     interpolatorCount;   // 1A
    std::uint8_t     singleIndex;         // 1B
    std::int8_t      highPriority;        // 1C
    std::int8_t      nextHighPriority;    // 1D
    InterpArrayItem* interpArray;         // 20
    NiInterpolator*  singleInterpolator;  // 28
    float            weightThreshold;     // 30
    float            singleTime;          // 34
    float            highWeightSum;       // 38
    float            nextHighWeightSum;   // 3C
    float            highEaseSpinner;     // 40
};
static_assert(offsetof(NiBlendInterpolator, interpArray) == 0x20, "NiBlendInterpolator interpArray offset");
static_assert(offsetof(NiBlendInterpolator, highEaseSpinner) == 0x40, "NiBlendInterpolator highEaseSpinner offset");

class NiBlendTransformInterpolator : public NiBlendInterpolator
{
public:
    void CopyMembers(NiBlendTransformInterpolator* a_dest, NiCloningProcess& a_cloning);
};
static_assert(sizeof(NiBlendTransformInterpolator) == 0x48, "the element step of blendInterps");

class NiMultiTargetTransformController : public NiInterpController
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The state of a new object before CreateClone fills it.
    NiMultiTargetTransformController() : blendInterps(nullptr), targets(nullptr), numInterps(0) {}

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Allocates the arrays for a_count targets.
    void AllocateInterps(std::uint16_t a_count);

    NiBlendTransformInterpolator* blendInterps;  // 48
    NiAVObject**                  targets;       // 50
    std::uint16_t                 numInterps;    // 58
};
static_assert(offsetof(NiMultiTargetTransformController, blendInterps) == 0x48, "blendInterps offset");
static_assert(sizeof(NiMultiTargetTransformController) == 0x60, "the allocation size CreateClone requests");
