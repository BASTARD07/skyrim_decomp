// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger type layouts; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_f_f4.cpp:191
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_5_f4.cpp:199 resembles BSTHashMap::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSDistantTreeBlock::ClearTrees and BSTHashMap::Clear, from BGSDistantTreeBlock::ClearTrees and BSTHashMap::Clear there (CC0-1.0)
// NiAVObject, NiNode, NiPointer, BSTArray, AutoMemContext: from the included headers, labelled there
// BGSDistantTreeBlock, TreeGroup, InstanceData, BGSTerrainNode, treeGroups, instanceMap, nextGroup, node, doneLoading, attached, allVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// geometry, instances, num, shaderPropertyUpToDate, treeType, id, x, y, z, rotZ, scale, alpha, hidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDistantTreeBlock::ClearTrees, BSTHashMap::Clear, Entry, key, value, next, entries, capacity, lastFree, context: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTHashMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the merged tables declare no Clear that calls out for each entry
// BSGeometry, BSTriShape, BSInstanceTriShape, BSMultiStreamInstanceTriShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, members left out
// AsMultiIndexTriShape, AsSkinnedDecalTriShape, Unk_37, BeginAddingInstances, AddInstances, DoneAddingInstances, GetIsAddingInstances, AddGroup, RemoveGroup, BSMultiIndexTriShape, BSSkinnedDecalTriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_numFloatsPerInstance, a_numInstances, a_instanceData, a_instances, a_arg3, a_arg4, a_numInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_treeLODNode3203520, kMemoryContext: GUESS(low); as in skyrim_shared/forms/BGSDistantTreeBlock_50b2b0.h
// DestroyEntry50f0e0, a_key, a_value, sentinel, freeCount, entry, left, i, unk: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "gamebryo/nimain/NiAVObject_193770.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"

class BSMultiIndexTriShape;
class BSSkinnedDecalTriShape;
class BGSTerrainNode;

// A shape that is drawn. Partial view: its members are left out.
class BSGeometry : public NiAVObject
{
public:
    virtual BSMultiIndexTriShape*   AsMultiIndexTriShape();    // 35
    virtual BSSkinnedDecalTriShape* AsSkinnedDecalTriShape();  // 36
    virtual void                    Unk_37();                  // 37
};

// Partial view: its members are left out.
class BSTriShape : public BSGeometry
{
};

// A shape drawn at many places.
class BSInstanceTriShape : public BSTriShape
{
public:
    virtual void          BeginAddingInstances(std::uint32_t a_numFloatsPerInstance);  // 38
    virtual void          AddInstances(std::uint32_t a_numInstances, std::uint16_t& a_instanceData);  // 39
    virtual void          DoneAddingInstances(BSTArray<std::uint32_t>& a_instances);  // 3A
    virtual bool          GetIsAddingInstances();  // 3B
    virtual std::uint32_t AddGroup(std::uint32_t a_numInstances, std::uint16_t& a_instanceData, std::uint32_t a_arg3, float a_arg4);  // 3C
    virtual void          RemoveGroup(std::uint32_t a_numInstance);  // 3D
};

class BSMultiStreamInstanceTriShape : public BSInstanceTriShape
{
};

// Destroys a key and its value; empty for plain numbers and pointers.
void DestroyEntry50f0e0(void* a_key, void* a_value);  // callee at 0x50f0e0

// Finds values by key. The entries stand in one block; an entry with a next one is in use.
template <class Key, class T>
class BSTHashMap
{
public:
    struct Entry
    {
        Key    key;
        T      value;
        Entry* next;
    };

    // Takes every entry out and keeps the block.
    void Clear()
    {
        if (entries) {
            Entry*        entry = entries;
            std::uint32_t left = capacity;
            while (left) {
                --left;
                if (entry->next) {
                    DestroyEntry50f0e0(&entry->key, &entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(sizeof(BSTHashMap<std::uint32_t, void*>) == 0x30, "BSTHashMap size");

// The distant trees of one square of the landscape.
class BGSDistantTreeBlock
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x57;

    struct InstanceData
    {
        std::uint32_t id;      // 00
        std::uint16_t x;       // 04
        std::uint16_t y;       // 06
        std::uint16_t z;       // 08
        std::uint16_t rotZ;    // 0A
        std::uint16_t scale;   // 0C
        std::uint16_t alpha;   // 0E
        bool          hidden;  // 10
    };
    static_assert(sizeof(InstanceData) == 0x14, "InstanceData size");

    // The trees of one kind in a block.
    struct TreeGroup
    {
        NiPointer<BSMultiStreamInstanceTriShape> geometry;                // 00
        BSTArray<InstanceData>                   instances;               // 08
        std::uint32_t                            num;                     // 20
        bool                                     shaderPropertyUpToDate;  // 24
        std::uint8_t                             treeType;                // 25
    };
    static_assert(sizeof(TreeGroup) == 0x28, "TreeGroup size");

    void ClearTrees();  // compared: 0x50b050

    BSTArray<TreeGroup*>                     treeGroups;   // 00
    BSTHashMap<std::uint32_t, InstanceData*> instanceMap;  // 18
    BSTHashMap<std::uint32_t, TreeGroup*>    nextGroup;    // 48
    BGSTerrainNode*                          node;         // 78
    bool                                     doneLoading;  // 80
    bool                                     attached;     // 81
    bool                                     allVisible;   // 82
};
static_assert(sizeof(BGSDistantTreeBlock) == 0x88, "BGSDistantTreeBlock size");

extern NiPointer<NiNode> g_treeLODNode3203520;  // rva: 0x3203520
