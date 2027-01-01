// Source exposure: mixed (pinned image listing, community headers, CrashLogger PDB, image RTTI, Fallout 4 sibling helpers).
// Code origin: pinned image reconstruction with DecRefCount adapted from CommonLibSSE-NG and NiPointer helpers adapted from the public Fallout 4 sibling.
// Adapted bodies: none in this file. gamebryo/nimain/NiRefObject.h supplies NiRefObject::DecRefCount. gamebryo/nimain/NiPointer_194880.h supplies NiPointer::~NiPointer, NiPointer::Release.
// NiPointer::~NiPointer, NiPointer::Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPointer_194880.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendInterpolator, NiInterpolator, NiObject, NiRefObject: EXE_RTTI
// NiBlendInterpolator size: CRASHLOGGER_PDB(59818@2026.10.24); 0x48 bytes, as in the generated layout
// DeleteThis, DecRefCount, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BlendSlot, BlendSlot::dtor_vector, interpArray, source, cachedInterpolator, unk10, unk18, unk1C, unk30, slotWeight, slotNormalized, slotPriority, slotEase, slotTime, slotPad: GUESS(low)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstdint>

#include "../nimain/NiObject.h"
#include "../nimain/NiPointer_194880.h"

class NiInterpolator : public NiObject
{
public:
    NiInterpolator();
    ~NiInterpolator() override;

    // 10
    std::uint64_t unk10;
};

class NiBlendInterpolator : public NiInterpolator
{
public:
    // One weighted source of the blend; the array owns a reference to each source.
    struct BlendSlot
    {
        NiPointer<NiInterpolator> source;
        // 08
        float        slotWeight;
        float        slotNormalized;
        // 10
        std::int8_t  slotPriority;
        // 14
        float        slotEase;
        float        slotTime;
        std::uint32_t slotPad;
    };
    static_assert(0x20 == sizeof(BlendSlot), "each blend source takes 0x20 bytes");

    NiBlendInterpolator();
    ~NiBlendInterpolator() override;

    // 18
    std::uint32_t    unk18;
    float            unk1C;
    // 20
    BlendSlot* interpArray;
    // 28
    NiInterpolator*  cachedInterpolator;
    // 30
    std::uint64_t    unk30[0x3];
};
static_assert(0x48 == sizeof(NiBlendInterpolator), "blend interpolator size (CrashLogger layout)");
