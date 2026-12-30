// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names and layouts; merged units).
// Code origin: original reconstruction from the pinned image listing; the CellMopp declaration follows the merged unit CellMopp_3fa4e0.h, whose sibling-derived parts and layouts are cited there; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CellMopp::IsInWorld from momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:387 via merged reconstruction/bshavok/CellMopp_3fa4e0.h; the world-body walk follows CellMopp::Kill and CellMopp::Remove there (:249, :305)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:305
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:249
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:387
// CellMopp, CellMopp::~CellMopp, CellMopp::HeightFieldWeldingTasklet, weldingTasklets, rigidBodies: CRASHLOGGER_PDB(59818@2026.10.24)
// CellMopp::Remove, CellMopp::Kill: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// CellMopp::Function3fadb0, CellMopp::IsInWorld, unk00, unk10, kMemoryContext: GUESS(low)
// Every other name comes from an included header and is labelled there.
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
