// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x430dc0 BSFaceGenKeyframeExclusive::Func5_1403D0790
// Adapted bodies: none
#include "BSFaceGenKeyframeExclusive_430dc0.h"

inline void* BSFaceGenKeyframeExclusive::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline bool BSFaceGenKeyframeExclusive::Function432550(float a_value)
{
    if (a_value != unk0C) {
        unk0C = a_value;
        return true;
    }
    return false;
}

BSFaceGenKeyframeExclusive* BSFaceGenKeyframeExclusive::Func5_1403D0790()
{
    AutoMemContext context(0x54);
    BSFaceGenKeyframeExclusive* copy = new BSFaceGenKeyframeExclusive(type);
    copy->Function432550(unk0C);
    copy->VirtualSlot0F(VirtualSlot0E());
    copy->VirtualSlot11(VirtualSlot10());
    return copy;
}
