// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// CellMopp, CellMopp::Function3fadb0, IsInWorld, rigidBodies, kMemoryContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bshavok/bhkWorld_109ae50.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"
#include "gamebryo/nimain/NiTArray_3fa4e0.h"

class CellMopp
{
public:
    void Function3fadb0();

    bool IsInWorld()
    {
        if (rigidBodies._size != 0 && rigidBodies._data[0]) {
            return rigidBodies._data[0]->GetBhkWorld() != nullptr;
        }
        return false;
    }

    static constexpr std::uint32_t kMemoryContext = 51;

    std::uint8_t unk00[0x10];
    void* unk10;
    std::uint8_t weldingTasklets[0xC0];
    NiTObjectArray<NiPointer<bhkRigidBody>> rigidBodies;
};
static_assert(offsetof(CellMopp, rigidBodies) == 0xD8, "CellMopp::rigidBodies offset");
