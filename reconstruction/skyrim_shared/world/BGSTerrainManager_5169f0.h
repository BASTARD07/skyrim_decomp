// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; order of calls, constants, offsets and the renumbering of the children come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_2_f4.cpp:265
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c26e0.cpp:139
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_8_o2.cpp:696
// Adapted bodies: BGSTerrainManager::UnloadAll, NiNode::CompactChildArray, NiTArray::UpdateSize
// BGSTerrainManager::UnloadAll, abUnloadStaticData, abShutdown, BGSTerrainManager::bStaticDataLoaded, NiTArray::Compact, NiTArray::UpdateSize, NiNode::DetachAllChildren, NiNode::CompactChildArray, BGSTerrainChunk::DeallocateStaticData, BGSDistantTreeBlock::DeallocateStaticData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSTerrainManager, BGSTerrainManager::rootNode, BGSTerrainManager::hasLOD, BGSTerrainNode, BGSTerrainNode::UnloadDataRecurse, BGSTerrainUpdateManager, BGSTerrainUpdateManager::CancelAllUpdates: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSTerrainManager::unk00, BGSTerrainManager::unk18, BGSTerrainManager::unk37: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unk18 and unk37 run up to the next member used
// NiAVObject, NiAVObject::parentIndex, NiNode, NiNode::children, NiTArray, NiTObjectArray, NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource, BSResource::IEntryDB, BSResource::EntryDB, BGSBtrDB, BGSBtoDB, BGSBttDB, DBTraits: EXE_RTTI; as in the merged unit bssystem/EntryDB_246390.h
// BSResource::IEntryDB::Reset: GUESS(low); the sibling body calls such a method of its block caches at the same place
// ReleaseEntries, a_all, g_queuedTaskManager31fd0e8, g_queuedTaskManager31eeb80, g_subsystemC31f4e38, g_object3203520, g_updateManager3203350, a_flags, a_shutdownStatic, kEverythingButMapData, kEverything, unk10, unk3C: GUESS(low); the globals as other merged units name them
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "bscore/AutoMemContext.h"

// Partial views: only the members up to the last one used here are declared.
class NiAVObject : public NiRefObject
{
public:
    std::uint8_t  unk10[0x28];  // 10
    std::uint32_t parentIndex;  // 38
    std::uint8_t  unk3C[0xD4];  // 3C
};
static_assert(offsetof(NiAVObject, parentIndex) == 0x38, "NiAVObject::parentIndex offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An array that may have gaps: it keeps its extent and its number of elements apart.
template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    void Compact();  // callee at 0x21fa20

    // Shortens the extent by the empty places at the end.
    void UpdateSize()
    {
        while (_freeIdx > 0) {
            if (_data[_freeIdx - 1] != T(nullptr)) {
                break;
            }
            --_freeIdx;
        }
    }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T>
{
};
static_assert(sizeof(NiTObjectArray<NiPointer<NiAVObject>>) == 0x18, "NiTObjectArray size");

class NiNode : public NiAVObject
{
public:
    void DetachAllChildren();  // callee at 0xee2030

    // Closes the gaps between the children and tells each one its new place.
    void CompactChildArray()
    {
        children.Compact();
        children.UpdateSize();
        for (std::uint32_t i = 0; i < children._freeIdx; ++i) {
            NiAVObject* child = children._data[i];
            if (child) {
                child->parentIndex = i;
            }
        }
    }

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

namespace BSResource
{
    // The interface of the resource databases; the slots after the used one are left out.
    class IEntryDB
    {
    public:
        virtual ~IEntryDB();   // 00
        virtual void Reset();  // 01
    };

    template <class Traits>
    class EntryDB : public IEntryDB
    {
    public:
        void ReleaseEntries(bool a_all);
    };
}

namespace BGSBtrDB
{
    struct DBTraits;
}

namespace BGSBtoDB
{
    struct DBTraits;
}

namespace BGSBttDB
{
    struct DBTraits;
}

// The databases of the distant terrain, objects and trees.
extern BSResource::EntryDB<BGSBtrDB::DBTraits>* g_queuedTaskManager31fd0e8;  // data at 0x31fd0e8
extern BSResource::EntryDB<BGSBtoDB::DBTraits>* g_queuedTaskManager31eeb80;  // data at 0x31eeb80
extern BSResource::EntryDB<BGSBttDB::DBTraits>* g_subsystemC31f4e38;         // data at 0x31f4e38

class BGSTerrainNode
{
public:
    void UnloadDataRecurse(std::uint32_t a_flags);  // callee at 0x5188b0
};

class BGSTerrainUpdateManager
{
public:
    void CancelAllUpdates();  // callee at 0x51b670
};
extern BGSTerrainUpdateManager* g_updateManager3203350;  // data at 0x3203350

class BGSTerrainChunk
{
public:
    static void DeallocateStaticData(bool a_shutdownStatic);  // callee at 0x511860
};

class BGSDistantTreeBlock
{
public:
    static void DeallocateStaticData();  // callee at 0x50bfa0
};

// guess: the node under which the distant trees hang.
extern NiPointer<NiNode> g_object3203520;  // data at 0x3203520

// Partial view: the members after the last one used here are left out.
class BGSTerrainManager
{
public:
    void UnloadAll(bool abUnloadStaticData, bool abShutdown);  // compared: 0x5169f0

    std::uint8_t    unk00[0x10];       // 00
    BGSTerrainNode* rootNode;          // 10
    std::uint8_t    unk18[0x1E];       // 18
    bool            hasLOD;            // 36
    std::uint8_t    unk37[0x21];       // 37
    bool            bStaticDataLoaded;  // 58
};
static_assert(offsetof(BGSTerrainManager, hasLOD) == 0x36, "BGSTerrainManager::hasLOD offset");
static_assert(offsetof(BGSTerrainManager, bStaticDataLoaded) == 0x58, "BGSTerrainManager::bStaticDataLoaded offset");
