// Source exposure: mixed (the pinned image listing; sibling symbol map; sibling source of fnv_decomp; community declarations; CrashLogger PDB names; run-time type information; merged units).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:1372 (counterpart: WorldSpaceObjectMethods::TESWorldSpace_CreatePortalGraph)
// Adapted bodies: NiTMapBase::NiTMapBase and NiTMap::NiTMap, from the merged unit skyrim_shared/world/LOADED_CELL_DATA_2d06c0.h (CC0-1.0)
// NiNode, NiAVObject, BSFixedString, NiRefObject, NiPointer, SetName, SetAt2: from gamebryo/nimain/NiNode_ee1330.h and NiPointer.h, labelled there
// AutoMemContext, MemoryManager, Instance, Allocate: from bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there
// TESWorldSpace, ShadowSceneNode: EXE_RTTI STANDIN; partial views
// BSPortalGraph, BSPortalGraph::portalSharedNode, cellID: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// BSMultiBoundNode, NiTMap, NiTMapBase, NiTMapItem, hash_function, key_eq, assign_value, clear_value, malloc_value, free_value, a_key, a_lhs, a_rhs, a_value, a_mapped, _capacity, _data, a_hashSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ObjectRefHandle, _handle: STANDIN GUESS(low); the plain form of the handle type that has this name in the community headers
// portalGraph, multiBoundNode, TESWorldSpace::portalSharedNode, GetFormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DFALL, Allocator: EXE_RTTI STANDIN
// multiboundRefMap, refMultiboundMap: SYMBOLS(fo4-pdb); as in the merged unit bsscript/TESWorldSpace_30b630.h
// Function30f620, Functioneac790, a_size, _size, g_shadowSceneNode20d68b0, g_multiBoundNodeName182c370, g_portalSharedNodeName182c388, unk*: GUESS(low)
// TESFullName, fullName, GetFullNameLength, GetFullName, TESModel, model, textures, addons, numTextures, numAddons: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of TESModel
// TESForm, BaseFormComponent, FormID, formID: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiNode_ee1330.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/forms/TESForm_180a90.h"

class BSMultiBoundNode;

void* Functioneac790(std::size_t a_size);  // callee at 0xeac790

// The scene graph of rooms and portals.
class BSPortalGraph : public NiRefObject
{
public:
    // Takes the memory from the game's own heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSPortalGraph();  // callee at 0xfd9ac0

    std::uint64_t     unk10[12];         // 10
    NiPointer<NiNode> portalSharedNode;  // 70
    std::uint64_t     unk78[9];          // 78
    std::uint32_t     cellID;            // C0
    std::uint32_t     unkC4;             // C4
};
static_assert(sizeof(BSPortalGraph) == 0xC8, "BSPortalGraph size");

class ShadowSceneNode : public NiNode
{
};

extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // data at 0x20d68b0

struct ObjectRefHandle
{
    std::uint32_t _handle;  // 00
};

template <class Key, class T>
struct NiTMapItem;

template <class T>
class DFALL;

// A hash table: an array of chains and the number of entries.
template <class Allocator, class Key, class T>
class NiTMapBase
{
public:
    // Takes the memory from the game's own heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit NiTMapBase(std::uint32_t a_hashSize)
    {
        _capacity = a_hashSize;
        _size = 0;
        _data = static_cast<NiTMapItem<Key, T>**>(Functioneac790(sizeof(NiTMapItem<Key, T>*) * a_hashSize));
        std::memset(_data, 0, sizeof(NiTMapItem<Key, T>*) * _capacity);
    }
    virtual ~NiTMapBase();                                                               // 00
    virtual std::uint32_t       hash_function(Key a_key) const;                          // 01
    virtual bool                key_eq(Key a_lhs, Key a_rhs) const;                      // 02
    virtual void                assign_value(NiTMapItem<Key, T>* a_value, Key a_key, T a_mapped);  // 03
    virtual void                clear_value(NiTMapItem<Key, T>* a_value);                // 04
    virtual NiTMapItem<Key, T>* malloc_value() = 0;                                      // 05
    virtual void                free_value(NiTMapItem<Key, T>* a_value) = 0;             // 06

    std::uint32_t        _capacity;  // 08
    NiTMapItem<Key, T>** _data;      // 10
    std::uint32_t        _size;      // 18
};

template <class Key, class T>
class NiTMap : public NiTMapBase<DFALL<NiTMapItem<Key, T>>, Key, T>
{
public:
    explicit NiTMap(std::uint32_t a_hashSize = 37) : NiTMapBase<DFALL<NiTMapItem<Key, T>>, Key, T>(a_hashSize) {}
    ~NiTMap() override;                                         // 00
    NiTMapItem<Key, T>* malloc_value() override;                // 05
    void                free_value(NiTMapItem<Key, T>* a_value) override;  // 06
};
static_assert(sizeof(NiTMap<void*, void*>) == 0x20, "NiTMap size");

// The name of a form.
class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The model file of a form. Partial view: its own slots are left out.
class TESModel : public BaseFormComponent
{
public:
    const char*    model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// Partial view: its own slots are left out.
class TESWorldSpace :
    public TESForm,      // 000
    public TESFullName,  // 020
    public TESModel      // 030
{
public:
    // The number of the form.
    FormID GetFormID() const { return formID; }
    // The result is set on purpose: the graph is loaded once more for it. The merged TES_1a2620.h and TESObjectCELL_2bd4b0.h, whose callers drop it, declare none.
    BSPortalGraph* Function30f620();  // compared: 0x30f620

    std::uint64_t                                         unk058[27];        // 058
    NiPointer<BSPortalGraph>                              portalGraph;       // 130
    NiTMap<ObjectRefHandle, NiPointer<BSMultiBoundNode>>* multiboundRefMap;  // 138
    NiTMap<BSMultiBoundNode*, ObjectRefHandle>*           refMultiboundMap;  // 140
    NiPointer<NiNode>                                     multiBoundNode;    // 148
    NiPointer<NiNode>                                     portalSharedNode;  // 150
};
static_assert(offsetof(TESWorldSpace, portalGraph) == 0x130, "TESWorldSpace::portalGraph offset");

extern const char g_multiBoundNodeName182c370[];    // rva: 0x182c370
extern const char g_portalSharedNodeName182c388[];  // rva: 0x182c388
