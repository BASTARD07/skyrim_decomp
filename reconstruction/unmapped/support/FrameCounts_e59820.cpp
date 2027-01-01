// Source exposure: mixed (this project's units for 0xe58f50 and 0xe596e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows those units.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe59820 FrameCounts_e59820::Divide
// CI hash: 0xe59820 ?Divide@FrameCounts_e59820@@QEAAAEAV1@I@Z
// Adapted bodies: DivideSizes repeats GRenderVertexCounts::DivideSizes of the merged thirdparty/scaleform/GRenderVertexCounts_e58af0.cpp, and DivideTree repeats Functione596e0 of the merged unmapped/support/FreeFunction_e596e0.cpp.
#include "FrameCounts_e59820.h"

// Divides every size of every group. The merged GRenderVertexCounts::DivideSizes has the same body.
inline void DivideSizes(GRenderVertexCounts& a_counts, std::uint32_t a_divisor)
{
    for (std::uint64_t i = 0; i < a_counts.groups.size; ++i) {
        GArrayData<GRenderVertexCounts::Entry>& entries = a_counts.groups.data[i]->entries;
        for (std::uint64_t j = 0; j < entries.size; ++j) {
            entries.data[j].size /= a_divisor;
        }
    }
}

// Divides the count and the size of every level.
inline void DivideRows(RowTable_e58f50<LevelRow_e58f50>& a_levels, std::uint32_t a_divisor)
{
    for (std::uint64_t i = 0; i < a_levels.rows.size; ++i) {
        a_levels.rows.data[i].count /= a_divisor;
        a_levels.rows.data[i].size /= a_divisor;
    }
}

// The form for rows that have only a size.
inline void DivideRows(RowTable_e58f50<SizeRow_e58f50>& a_sizes, std::uint32_t a_divisor)
{
    for (std::uint64_t i = 0; i < a_sizes.rows.size; ++i) {
        a_sizes.rows.data[i].size /= a_divisor;
    }
}

// Divides the value of a node and of all nodes below it. The merged Functione596e0 has the same body.
inline void DivideTree(NodeE596e0* a_node, std::uint32_t a_divisor)
{
    a_node->value /= a_divisor;
    for (std::size_t i = 0; i < a_node->childCount; ++i) {
        Functione596e0(a_node->children[i], a_divisor);
    }
}

// Divides the plain counters first, then the counts of every mesh, the levels and the three trees.
FrameCounts_e59820& FrameCounts_e59820::Divide(std::uint32_t a_divisor)
{
    unk18 /= a_divisor;
    unk1C /= a_divisor;
    unk24 /= a_divisor;
    unk20 /= a_divisor;
    unk28 /= a_divisor;
    unk2C /= a_divisor;
    unk30 /= a_divisor;
    unk34 /= a_divisor;
    unk38 /= a_divisor;
    unk3C /= a_divisor;
    unk40 /= a_divisor;
    unk44 /= a_divisor;
    unk48 /= a_divisor;
    unk4C /= a_divisor;
    unk50 /= a_divisor;
    unk54 /= a_divisor;
    unk58 /= a_divisor;
    unk5C /= a_divisor;
    unk60 /= a_divisor;
    unk64 /= a_divisor;
    unk68 /= a_divisor;
    unk6C /= a_divisor;
    unk70 /= a_divisor;
    unk74 /= a_divisor;
    unk78 /= a_divisor;
    unk7C /= a_divisor;
    unk80 /= a_divisor;
    unk84 /= a_divisor;
    unk88 /= a_divisor;
    unk8C /= a_divisor;
    unk90 /= a_divisor;
    unk94 /= a_divisor;
    unk98 /= a_divisor;
    unk9C /= a_divisor;
    unkA0 /= a_divisor;
    unkA4 /= a_divisor;
    unkA8 /= a_divisor;
    unkAC /= a_divisor;

    for (std::uint64_t i = 0; i < meshes.size; ++i) {
        MeshCounts_e58f50& mesh = *meshes.data[i];
        DivideSizes(*mesh.vertices, a_divisor);
        DivideRows(*mesh.levels, a_divisor);
        DivideRows(*mesh.sizes, a_divisor);
    }
    DivideRows(*levels, a_divisor);

    DivideTree(firstTree, a_divisor);
    DivideTree(secondTree, a_divisor);
    DivideTree(thirdTree, a_divisor);
    return *this;
}
