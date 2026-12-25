// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units; permitted sibling game code; sibling sources; the pinned image listing).
// Code origin: written from the pinned image listing; the list helper is adapted from the merged unit named under "Adapted bodies" in the .cpp.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:81
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:174 resembles ExtraDataList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:134 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:25503 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/BSSimpleList.h:19 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, object, extraLists, countDelta, TESBoundObject, SOUL_LEVEL, SOUL_LEVEL::kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESSoulGem, linkedSoulGem, currentSoul, soulCapacity, GetContainedSoul, unk10A, unk10C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// ExtraDataList, ExtraDataList::ExtraDataList, GetSoulLevel, BaseExtraList, data, presence, _extraData, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::SetSoul: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList, BSSimpleList::BSSimpleList, m_item, m_pkNext, AddHead, a_item, a_create, a_data: SIBLING(fo4-private@1b765c70, author-permission); as in the merged bscore/BSSimpleList_2409f0.h
// InventoryEntryData::Function22a010, IsFilledSoulGem, kFormTypeSoulGem, a_level, a_size, unk020, TESForm::unk1B, TESForm::unk1C, InventoryEntryData::unk14, node, list: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/MemoryManager.h"

enum class SOUL_LEVEL
{
    kNone = 0,
};

constexpr std::uint8_t kFormTypeSoulGem = 0x34;

class TESFile;

// Partial view: only the destructor's slot is declared.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    TESFile**     sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

// Partial view: the bases between the form and the soul gem's own members are not declared.
class TESSoulGem : public TESBoundObject
{
public:
    // The soul the gem comes with.
    SOUL_LEVEL GetContainedSoul() const { return static_cast<SOUL_LEVEL>(currentSoul); }

    std::uint64_t unk020[28];     // 020
    TESSoulGem*   linkedSoulGem;  // 100
    std::uint8_t  currentSoul;    // 108
    std::uint8_t  soulCapacity;   // 109
    std::uint16_t unk10A;         // 10A
    std::uint32_t unk10C;         // 10C
};
static_assert(offsetof(TESSoulGem, currentSoul) == 0x108, "TESSoulGem::currentSoul offset");

class BSExtraData;

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

class ExtraDataList
{
public:
    // Lists of extra data live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ExtraDataList();

    SOUL_LEVEL GetSoulLevel() const;
    void       SetSoul(SOUL_LEVEL a_level);

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A singly linked list whose first node is part of the list itself.
template <class T>
class BSSimpleList
{
public:
    // Nodes come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Makes an empty list.
    BSSimpleList() :
        m_item(nullptr), m_pkNext(nullptr)
    {}
    // Makes a node that holds the item and has no successor.
    explicit BSSimpleList(const T& a_item) :
        m_item(a_item), m_pkNext(nullptr)
    {}

    void AddHead(const T& a_item, BSSimpleList* (*a_create)(T, void*), void* a_data);

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};
static_assert(sizeof(BSSimpleList<ExtraDataList*>) == 0x10, "BSSimpleList size");

// Puts the item at the front: an empty head takes it directly, otherwise the old head item moves into a new node.
template <class T>
inline void BSSimpleList<T>::AddHead(const T& a_item, BSSimpleList* (*a_create)(T, void*), void* a_data)
{
    if (a_item) {
        if (m_item) {
            BSSimpleList* node = a_create ? a_create(m_item, a_data) : new BSSimpleList(m_item);
            node->m_pkNext = m_pkNext;
            m_pkNext = node;
        }
        m_item = a_item;
    }
}

class InventoryEntryData
{
public:
    void Function22a010(SOUL_LEVEL a_level);

    // True when the object is a soul gem that comes with a soul.
    bool IsFilledSoulGem() const
    {
        return object && object->formType == kFormTypeSoulGem &&
               static_cast<TESSoulGem*>(object)->GetContainedSoul() != SOUL_LEVEL::kNone;
    }

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");
