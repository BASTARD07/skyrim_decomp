// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: declarations from the pinned image listing for the factory patterned on the project function 0xfeb1a0 (reconstruction/gamebryo/nimain/BSBehaviorGraphExtraData_feb1a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDistantObjectLargeRefExtraData, NiBooleanExtraData, NiExtraData: EXE_RTTI
// NiObject, NiExtraData::name, SetName, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiBooleanExtraData::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_value: GUESS(low)
// Create: GUESS(low); the factory of this class
// g_largeRefName332e468, g_fixedString331d820, a_size: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "NiExtraData_ef9840.h"

// The name every object of this class is built with, and the one the factory then gives it.
extern BSFixedString g_largeRefName332e468;
extern BSFixedString g_fixedString331d820;

class NiBooleanExtraData : public NiExtraData
{
public:
    explicit NiBooleanExtraData(bool a_value) : value(a_value) {}

    bool value;  // 18
};
static_assert(sizeof(NiBooleanExtraData) == 0x20, "NiBooleanExtraData size");

class BSDistantObjectLargeRefExtraData : public NiBooleanExtraData
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSDistantObjectLargeRefExtraData() : NiBooleanExtraData(true)
    {
        SetName(g_largeRefName332e468);
    }

    static NiObject* Create();
};
static_assert(sizeof(BSDistantObjectLargeRefExtraData) == 0x20, "the allocation size the factory requests");
