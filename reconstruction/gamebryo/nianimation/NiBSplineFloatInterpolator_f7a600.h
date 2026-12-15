// Source exposure: mixed (pinned image listing; accepted in-tree factory precedents; shared headers cited below).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched factory units that use the shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7a600 NiBSplineFloatInterpolator::Functionf7a600
// Functionf7a8f0: GUESS(low); the second factory, defined in NiBSplineFloatInterpolator_f7a8f0.cpp
// NiBSplineFloatInterpolator, Functionf7a600, NiBSplineInterpolatorBasef7a600, value, channelHandle: GUESS(low); stand-in shapes read from the listing
// AutoMemContext: SYMBOLS(fo4-pdb)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Instance: SYMBOLS(fo4-pdb)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

class NiBSplineInterpolatorBasef7a600
{
public:
    NiBSplineInterpolatorBasef7a600(void* data, void* basis);
    virtual ~NiBSplineInterpolatorBasef7a600() = default;

    std::uint8_t unk08[0x28];
};

class NiBSplineFloatInterpolator : public NiBSplineInterpolatorBasef7a600
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBSplineFloatInterpolator(void* data, void* basis)
        : NiBSplineInterpolatorBasef7a600(data, basis), value(0.0f), channelHandle(0xFFFFu) {}
    static NiBSplineFloatInterpolator* Functionf7a600();
    static NiBSplineFloatInterpolator* Functionf7a8f0();

    float value;
    std::uint32_t channelHandle;
};
static_assert(sizeof(NiBSplineFloatInterpolator) == 0x38, "float spline size");
