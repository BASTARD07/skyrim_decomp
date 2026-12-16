// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfb8310 (reconstruction/gamebryo/niparticle/NiPSysResetOnLoopCtlr_fb8310.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBlendTreadTransfInterpolator, NiInterpolator, NiBlendInterpolator: EXE_RTTI
// CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCloningProcess, lastTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterpArrayItem: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// flags, arraySize, interpolatorCount, singleIndex, highPriority, nextHighPriority, interpArray, singleInterpolator, weightThreshold, singleTime, highWeightSum, nextHighWeightSum, highEaseSpinner: GUESS(low); as in the matched NiBlendInterpolator_f5ccf0.h
// CopyMembers, a_dest, unk48: GUESS(low)
// CreateObject: GUESS(low); the stream loader registration takes its address
// Create: GUESS(low); a second copy of the same factory
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size: GUESS(low)
// a_cloning: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiInterpolator : public NiObject
{
public:
    float lastTime;  // 10
};

class NiBlendInterpolator : public NiInterpolator
{
public:
    struct InterpArrayItem;

    NiBlendInterpolator();

    void CopyMembers(NiBlendInterpolator* a_dest, NiCloningProcess& a_cloning);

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
static_assert(sizeof(NiBlendInterpolator) == 0x48, "NiBlendInterpolator size");

class BSBlendTreadTransfInterpolator : public NiBlendInterpolator
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSBlendTreadTransfInterpolator() : unk48(0.0f) {}

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    static NiObject* Create();
    static NiObject* CreateObject();  // registered with the stream loader

    float unk48;  // 48
};
static_assert(sizeof(BSBlendTreadTransfInterpolator) == 0x50, "the allocation size the factory requests");
