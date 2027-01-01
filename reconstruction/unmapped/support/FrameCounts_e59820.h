// Source exposure: mixed (this project's units for 0xe58f50 and 0xe596e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows those units.
// SPDX-License-Identifier: CC0-1.0
// FrameCounts_e59820: GUESS(low) STANDIN
// Divide, a_divisor, meshes, levels, firstTree, secondTree, thirdTree, DivideSizes, DivideRows, DivideTree, a_counts, a_levels, a_sizes, a_node, entries, mesh, i, j: GUESS(low)
// unk00, unkD0: GUESS(low); members at their offsets whose meaning is not known
// unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk8C, unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA8, unkAC: GUESS(low); counters at their offsets whose meaning is not known
// MeshCounts_e58f50, RowTable_e58f50, LevelRow_e58f50, SizeRow_e58f50, GRenderVertexCounts, GArrayData, NodeE596e0: from the included headers, labelled there
#pragma once

#include "unmapped/support/FreeFunction_e596e0.h"
#include "unmapped/support/MeshCounts_e58f50.h"

#include <cstddef>
#include <cstdint>

// guess: counts that were summed up and are divided again. A partial view: more fields may follow.
class FrameCounts_e59820
{
public:
    // Divides every count, total and tree value by the same number.
    FrameCounts_e59820& Divide(std::uint32_t a_divisor);  // compared: 0xe59820

    std::uint64_t                     unk00[3];    // 00
    std::uint32_t                     unk18;       // 18
    std::uint32_t                     unk1C;       // 1C
    std::uint32_t                     unk20;       // 20
    std::uint32_t                     unk24;       // 24
    std::uint32_t                     unk28;       // 28
    std::uint32_t                     unk2C;       // 2C
    std::uint32_t                     unk30;       // 30
    std::uint32_t                     unk34;       // 34
    std::uint32_t                     unk38;       // 38
    std::uint32_t                     unk3C;       // 3C
    std::uint32_t                     unk40;       // 40
    std::uint32_t                     unk44;       // 44
    std::uint32_t                     unk48;       // 48
    std::uint32_t                     unk4C;       // 4C
    std::uint32_t                     unk50;       // 50
    std::uint32_t                     unk54;       // 54
    std::uint32_t                     unk58;       // 58
    std::uint32_t                     unk5C;       // 5C
    std::uint32_t                     unk60;       // 60
    std::uint32_t                     unk64;       // 64
    std::uint32_t                     unk68;       // 68
    std::uint32_t                     unk6C;       // 6C
    std::uint32_t                     unk70;       // 70
    std::uint32_t                     unk74;       // 74
    std::uint32_t                     unk78;       // 78
    std::uint32_t                     unk7C;       // 7C
    std::uint32_t                     unk80;       // 80
    std::uint32_t                     unk84;       // 84
    std::uint32_t                     unk88;       // 88
    std::uint32_t                     unk8C;       // 8C
    std::uint32_t                     unk90;       // 90
    std::uint32_t                     unk94;       // 94
    std::uint32_t                     unk98;       // 98
    std::uint32_t                     unk9C;       // 9C
    std::uint32_t                     unkA0;       // A0
    std::uint32_t                     unkA4;       // A4
    std::uint32_t                     unkA8;       // A8
    std::uint32_t                     unkAC;       // AC
    GArrayData<MeshCounts_e58f50*>    meshes;      // B0
    RowTable_e58f50<LevelRow_e58f50>* levels;      // C8
    std::uint64_t                     unkD0[7];    // D0
    NodeE596e0*                       firstTree;   // 108
    NodeE596e0*                       secondTree;  // 110
    NodeE596e0*                       thirdTree;   // 118
};
static_assert(offsetof(FrameCounts_e59820, meshes) == 0xB0, "FrameCounts_e59820::meshes offset");
static_assert(offsetof(FrameCounts_e59820, levels) == 0xC8, "FrameCounts_e59820::levels offset");
static_assert(offsetof(FrameCounts_e59820, firstTree) == 0x108, "FrameCounts_e59820::firstTree offset");
