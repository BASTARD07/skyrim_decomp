// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineCompFloatInterpolator, NiBSplineFloatInterpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiBSplineFloatInterpolator::unk10, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
// NiBSplineCompFloatInterpolator::unk38, ::unk3C: GUESS(low); offset placeholders for two floats that start at the largest float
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

class NiBSplineFloatInterpolator : public NiObject
{
public:
    NiBSplineFloatInterpolator(NiBSplineData* a_data, std::uint32_t a_handle, NiBSplineBasisData* a_basis);

    std::uint8_t unk10[0x28];  // 10
};

class NiBSplineCompFloatInterpolator : public NiBSplineFloatInterpolator
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBSplineCompFloatInterpolator() :
        NiBSplineFloatInterpolator(nullptr, kInvalidHandle, nullptr),
        unk38(FLT_MAX),
        unk3C(FLT_MAX)
    {
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    float unk38;     // 38
    float unk3C;  // 3C
};
static_assert(sizeof(NiBSplineCompFloatInterpolator) == 0x40, "the allocation size both factories request");
