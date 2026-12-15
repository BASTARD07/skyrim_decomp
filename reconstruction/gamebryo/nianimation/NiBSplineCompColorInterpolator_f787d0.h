// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineCompColorInterpolator, NiBSplineColorInterpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiBSplineColorInterpolator::unk10, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
// NiBSplineCompColorInterpolator::unk48, ::unk4C: GUESS(low); offset placeholders for two floats that start at the largest float
// NiBSplineData, NiBSplineBasisData, a_data, a_handle, a_basis, kInvalidHandle: GUESS(low); the base constructor gets an empty data pointer, the handle 0xFFFF and an empty basis pointer
#pragma once

#include <cstddef>
#include <cstdint>
#include <cfloat>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiBSplineData;
class NiBSplineBasisData;

// The handle of a control-point set that is not there.
constexpr std::uint32_t kInvalidHandle = 0xFFFF;

class NiBSplineColorInterpolator : public NiObject
{
public:
    NiBSplineColorInterpolator(NiBSplineData* a_data, std::uint32_t a_handle, NiBSplineBasisData* a_basis);

    std::uint8_t unk10[0x38];  // 10
};

class NiBSplineCompColorInterpolator : public NiBSplineColorInterpolator
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBSplineCompColorInterpolator() :
        NiBSplineColorInterpolator(nullptr, kInvalidHandle, nullptr),
        unk48(FLT_MAX),
        unk4C(FLT_MAX)
    {
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    float unk48;     // 48
    float unk4C;  // 4C
};
static_assert(sizeof(NiBSplineCompColorInterpolator) == 0x50, "the allocation size both factories request");
