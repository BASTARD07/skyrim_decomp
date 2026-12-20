// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations through the included headers; CrashLogger PDB names, names from the 2013 linker map).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// hkAabbTreeQueryUtils, hkAabbTreeData, hkAabbTreeData::hkAabbTreeAabb16, hkAabbTreeData::hkAabbTreeAabb, Collector, AllHitsCollector, AllHitsNodeCollector, TreeTreeCollector, TreeTreeNodePairCollector: EXE_RTTI; the names of the tables that the code stores, and of their bases
// ProcessLeaf, ProcessPair, HitArray, NodePair, hits, pairs, data, size, capacityAndFlags, storage, first, second, kHitCapacity, a_leaf, a_first, a_second, a_where: GUESS(low) STANDIN; named for what the code does; only what it uses is declared
// hkArray, hkArrayUtil::_reserveMore, hkContainerHeapAllocator: declared in the included headers, which label them and carry the MIT licence; nothing is copied from them here, so this unit stays CC0
// _capacityAndFlags, _data, _size: declared in the included header, which labels them and carries the MIT licence; nothing is copied from it here, so this unit stays CC0
// BufFree: CRASHLOGGER_PDB(59818@2026.10.24); declared in an included header
// hkArrayUtil: SYMBOLS(tesv-2013-map); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// The two kinds of bounding volume that a tree can be built from; only their names are used.
struct hkAabbTreeData
{
    struct hkAabbTreeAabb16;
    struct hkAabbTreeAabb;
};

template <class BOUNDING_VOLUME, class IDX>
struct hkAabbTreeQueryUtils
{
    // Gets the leaves that a query finds.
    struct Collector
    {
        // Has nothing of its own to clean up.
        virtual ~Collector() {}                                // 00
        virtual float ProcessLeaf(std::uint64_t a_leaf) = 0;  // 01
    };

    // The hits, kept in place inside the collector until there are more than fit.
    struct HitArray
    {
        static constexpr int kHitCapacity = 128;

        // Gives the memory back, unless it is the storage in place or was not given to the array.
        ~HitArray()
        {
            size = 0;
            if (capacityAndFlags >= 0) {
                hkContainerHeapAllocator::getAllocator().BufFree(data, (capacityAndFlags & 0x3FFFFFFF) * static_cast<int>(sizeof(std::uint64_t)));
            }
            data = nullptr;
            capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
        }

        std::uint64_t* data;                   // 00
        std::int32_t   size;                   // 08
        std::int32_t   capacityAndFlags;       // 0C
        std::uint64_t  storage[kHitCapacity];  // 10
    };

    // Keeps every leaf in its own array.
    struct AllHitsCollector : Collector
    {
        ~AllHitsCollector() override;                       // 00
        float ProcessLeaf(std::uint64_t a_leaf) override;  // 01, not reconstructed here

        HitArray hits;  // 08
    };

    // Adds every leaf to an array that the caller owns.
    struct AllHitsNodeCollector : Collector
    {
        float ProcessLeaf(std::uint64_t a_leaf) override;  // 01

        hkArray<std::uint64_t>* hits;  // 08
    };

    // Two nodes, one from each tree.
    struct NodePair
    {
        // Places a pair in memory that the array already holds.
        static void* operator new(std::size_t, void* a_where) { return a_where; }

        std::uint64_t first;   // 00
        std::uint64_t second;  // 08
    };

    // Gets the pairs of nodes that a query of one tree against another finds.
    struct TreeTreeCollector
    {
        // Has nothing of its own to clean up.
        virtual ~TreeTreeCollector() {}                                                 // 00
        virtual bool ProcessPair(std::uint64_t a_first, std::uint64_t a_second) = 0;  // 01
    };

    // Adds every pair to an array that the caller owns.
    struct TreeTreeNodePairCollector : TreeTreeCollector
    {
        bool ProcessPair(std::uint64_t a_first, std::uint64_t a_second) override;  // 01

        hkArray<NodePair>* pairs;  // 08
    };
};
static_assert(sizeof(hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::AllHitsCollector) == 1048, "the size of the collector with its hits");
