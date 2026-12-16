// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf11d10 (reconstruction/gamebryo/nimain/NiFogProperty_f11d10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendAccumTransformInterpolator, NiBlendTransformInterpolator: EXE_RTTI
// unk10, unk48: GUESS(low)
// CreateObject: GUESS(low); the stream loader registration takes its address
// Create: GUESS(low); a second copy of the same factory
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiBlendTransformInterpolator : public NiObject
{
public:
    std::uint8_t unk10[0x38];  // 10
};

class NiBlendAccumTransformInterpolator : public NiBlendTransformInterpolator
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBlendAccumTransformInterpolator();  // out of line, at 0xf6cb30

    static NiObject* Create();
    static NiObject* CreateObject();  // registered with the stream loader

    std::uint8_t unk48[0x30];  // 48
};
static_assert(sizeof(NiBlendAccumTransformInterpolator) == 0x78, "the allocation size the factory requests");
