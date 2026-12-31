// Source exposure: mixed (the pinned image listing; through the included header, the public Fallout 4 sibling decompilation, community declarations, CrashLogger PDB names and 2013 map symbol names).
// Code origin: original reconstruction from the pinned image listing; the mesh classes come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EdgeMap_1150030, EdgeKey, Entry, Bucket, Table, Find, FindIndex, FindBucket, GetHash, GetVertexCode, GetLaneBits: GUESS(low)
// vertices, key, unk10, value, entries, size, capacityAndFlags, buckets, numBuckets, unk0C, numEntries, table, products, a_edge, a_other, a_key, a_vertex, a_lane, kStartFactor, kEndFactor, kNotFound: GUESS(low)
// hkgpMeshBase, Edge, Vertex, isValid, start, end, m_source: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkgpMeshBase.h"

// The bits of one coordinate, as a whole number.
inline std::int32_t GetLaneBits(const float& a_lane)
{
    return reinterpret_cast<const std::int32_t&>(a_lane);
}

// A number that depends on where a vertex came from.
inline std::int64_t GetVertexCode(const hkgpMeshBase::Vertex* a_vertex)
{
    return (GetLaneBits(a_vertex->m_source.quad[0]) << 15) + GetLaneBits(a_vertex->m_source.quad[1]);
}

// Finds what is stored for an edge of a mesh. Two edges are the same when they join the same vertices in the same order.
class EdgeMap_1150030
{
public:
    struct EdgeKey
    {
        explicit EdgeKey(hkgpMeshBase::Edge a_edge)
        {
            vertices[0] = a_edge.start();
            vertices[1] = a_edge.end();
        }

        bool operator==(const EdgeKey& a_other) const { return vertices[0] == a_other.vertices[0] && vertices[1] == a_other.vertices[1]; }

        std::uint32_t GetHash() const
        {
            constexpr std::int32_t kStartFactor = 0x3442A5;
            constexpr std::int32_t kEndFactor = 0x1958E9;
            std::uint64_t products[2] = {
                static_cast<std::uint64_t>(GetVertexCode(vertices[1])) * kEndFactor,
                static_cast<std::uint64_t>(GetVertexCode(vertices[0])) * kStartFactor
            };
            products[0] ^= products[1];
            return static_cast<std::uint32_t>(products[0]);
        }

        const hkgpMeshBase::Vertex* vertices[2];  // 00
    };

    struct Entry
    {
        EdgeKey       key;    // 00
        std::uint64_t unk10;  // 10
        void*         value;  // 18
    };
    static_assert(sizeof(Entry) == 0x20, "Entry size");

    // The entries whose keys have the same place in the table.
    struct Bucket
    {
        static constexpr std::int32_t kNotFound = -1;

        std::int32_t FindIndex(const EdgeKey& a_key) const
        {
            for (std::int32_t i = 0; i < size; ++i) {
                if (entries[i].key == a_key) {
                    return i;
                }
            }
            return kNotFound;
        }

        const Entry* Find(const EdgeKey& a_key) const
        {
            const std::int32_t index = FindIndex(a_key);
            return index != kNotFound ? entries + index : nullptr;
        }

        Entry*       entries;           // 00
        std::int32_t size;              // 08
        std::int32_t capacityAndFlags;  // 0C
    };
    static_assert(sizeof(Bucket) == 0x10, "Bucket size");

    struct Table
    {
        const Bucket& FindBucket(const EdgeKey& a_key) const
        {
            const std::int32_t index = static_cast<std::int32_t>(a_key.GetHash() % numBuckets);
            return buckets[index];
        }

        Bucket*       buckets;     // 00
        std::uint32_t numBuckets;  // 08
        std::uint32_t unk0C;       // 0C
        std::int32_t  numEntries;  // 10
    };

    void* Find(const hkgpMeshBase::Edge& a_edge) const;  // compared: 0x1150030

    Table* table;  // 00
};
