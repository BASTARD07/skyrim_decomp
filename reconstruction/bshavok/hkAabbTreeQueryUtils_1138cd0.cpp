// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations through the included headers; CrashLogger PDB names, names from the 2013 linker map).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1138cd0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::AllHitsCollector::~AllHitsCollector
// 0x1138d40 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>::AllHitsCollector::~AllHitsCollector
// 0x1138db0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned short>::AllHitsCollector::~AllHitsCollector
// 0x1138e20 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned int>::AllHitsCollector::~AllHitsCollector
// 0x1138f90 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::AllHitsCollector::~AllHitsCollector
// 0x1139020 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>::AllHitsCollector::~AllHitsCollector
// 0x11390b0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned short>::AllHitsCollector::~AllHitsCollector
// 0x1139140 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned int>::AllHitsCollector::~AllHitsCollector
// 0x11394d0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::TreeTreeNodePairCollector::ProcessPair
// 0x1139530 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>::TreeTreeNodePairCollector::ProcessPair
// 0x1139590 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned short>::TreeTreeNodePairCollector::ProcessPair
// 0x11395f0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned int>::TreeTreeNodePairCollector::ProcessPair
// 0x11397d0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::AllHitsNodeCollector::ProcessLeaf
// 0x1139830 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>::AllHitsNodeCollector::ProcessLeaf
// 0x1139890 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned short>::AllHitsNodeCollector::ProcessLeaf
// 0x11398f0 hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned int>::AllHitsNodeCollector::ProcessLeaf
// CI hash: 0x1138cd0 ??1AllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G@@UEAA@XZ
// CI hash: 0x1138d40 ??1AllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I@@UEAA@XZ
// CI hash: 0x1138db0 ??1AllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@G@@UEAA@XZ
// CI hash: 0x1138e20 ??1AllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@I@@UEAA@XZ
// CI hash: 0x1138f90 ??_GAllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G@@UEAAPEAXI@Z
// CI hash: 0x1139020 ??_GAllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I@@UEAAPEAXI@Z
// CI hash: 0x11390b0 ??_GAllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@G@@UEAAPEAXI@Z
// CI hash: 0x1139140 ??_GAllHitsCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@I@@UEAAPEAXI@Z
// CI hash: 0x11394d0 ?ProcessPair@TreeTreeNodePairCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G@@UEAA_N_K0@Z
// CI hash: 0x1139530 ?ProcessPair@TreeTreeNodePairCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I@@UEAA_N_K0@Z
// CI hash: 0x1139590 ?ProcessPair@TreeTreeNodePairCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@G@@UEAA_N_K0@Z
// CI hash: 0x11395f0 ?ProcessPair@TreeTreeNodePairCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@I@@UEAA_N_K0@Z
// CI hash: 0x11397d0 ?ProcessLeaf@AllHitsNodeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@G@@UEAAM_K@Z
// CI hash: 0x1139830 ?ProcessLeaf@AllHitsNodeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb16@hkAabbTreeData@@I@@UEAAM_K@Z
// CI hash: 0x1139890 ?ProcessLeaf@AllHitsNodeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@G@@UEAAM_K@Z
// CI hash: 0x11398f0 ?ProcessLeaf@AllHitsNodeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkAabbTreeData@@I@@UEAAM_K@Z
// Adapted bodies: none.
#include "hkAabbTreeQueryUtils_1138cd0.h"

// The array of hits gives its memory back by itself.
template <class BV, class IDX>
hkAabbTreeQueryUtils<BV, IDX>::AllHitsCollector::~AllHitsCollector()
{
}

// Adds the leaf to the array, which grows when it is full, and returns 1.
template <class BV, class IDX>
float hkAabbTreeQueryUtils<BV, IDX>::AllHitsNodeCollector::ProcessLeaf(std::uint64_t a_leaf)
{
    hkArray<std::uint64_t>& array = *hits;
    if (array._size == (array._capacityAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(std::uint64_t));
    }
    array._data[array._size] = a_leaf;
    array._size++;
    return 1.0f;
}

// Adds the pair to the array, which grows when it is full, and returns false.
template <class BV, class IDX>
bool hkAabbTreeQueryUtils<BV, IDX>::TreeTreeNodePairCollector::ProcessPair(std::uint64_t a_first, std::uint64_t a_second)
{
    hkArray<NodePair>& array = *pairs;
    NodePair pair = { a_first, a_second };
    if (array._size == (array._capacityAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(NodePair));
    }
    new (array._data + array._size) NodePair(pair);
    array._size++;
    return false;
}

// The collectors over hkAabbTreeAabb16 volumes with unsigned short indices. The first class is instantiated whole, so that its
// table and, beside it, its deleting destructor are written.
template struct hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::AllHitsCollector;
template float hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::AllHitsNodeCollector::ProcessLeaf(std::uint64_t);
template bool hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::TreeTreeNodePairCollector::ProcessPair(std::uint64_t, std::uint64_t);

// The collectors over hkAabbTreeAabb16 volumes with unsigned int indices. The first class is instantiated whole, so that its
// table and, beside it, its deleting destructor are written.
template struct hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>::AllHitsCollector;
template float hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>::AllHitsNodeCollector::ProcessLeaf(std::uint64_t);
template bool hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>::TreeTreeNodePairCollector::ProcessPair(std::uint64_t, std::uint64_t);

// The collectors over hkAabbTreeAabb volumes with unsigned short indices. The first class is instantiated whole, so that its
// table and, beside it, its deleting destructor are written.
template struct hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned short>::AllHitsCollector;
template float hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned short>::AllHitsNodeCollector::ProcessLeaf(std::uint64_t);
template bool hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned short>::TreeTreeNodePairCollector::ProcessPair(std::uint64_t, std::uint64_t);

// The collectors over hkAabbTreeAabb volumes with unsigned int indices. The first class is instantiated whole, so that its
// table and, beside it, its deleting destructor are written.
template struct hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned int>::AllHitsCollector;
template float hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned int>::AllHitsNodeCollector::ProcessLeaf(std::uint64_t);
template bool hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned int>::TreeTreeNodePairCollector::ProcessPair(std::uint64_t, std::uint64_t);
