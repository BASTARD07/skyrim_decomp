// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class declarations and layout names from community headers and CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// MenuTopicManager, MenuTopicManager::~MenuTopicManager, TESTopic, BSSimpleList, BSTArray, BSTSingletonSDM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// dialogueList, topicHistory, Dialogue: CRASHLOGGER_PDB(59818@2026.10.24)
// PDB note: CrashLogger PDB names 0x5f0ec0 as MenuTopicManager::ClearBranches, which disagrees with this read-only search returning a dialogue list index.
// TESTopic, BSTSingletonSDM: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager::FindLastSelectedDialogueIndex, Iterator, rbegin, rend, parentTopic, item, next, ptr, data, capacity, size, unk00, unk08, unk0C, unk14, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESTopic;

class BSTSingletonSDM
{
};

template <class T>
struct BSSimpleList
{
    T item;                 // 00
    BSSimpleList<T>* next;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");

template <class T>
class BSTArray
{
public:
    struct Iterator
    {
        explicit Iterator(T* a_ptr) : ptr(a_ptr) {}
        ~Iterator() {}

        bool operator!=(const Iterator& a_rhs) const { return ptr != a_rhs.ptr; }
        Iterator& operator--()
        {
            --ptr;
            return *this;
        }
        const T& operator*() const { return *ptr; }

        T* ptr;
    };

    Iterator rbegin() const
    {
        return Iterator(size == 0 ? nullptr : data + (size - 1));
    }

    Iterator rend() const
    {
        return Iterator(size == 0 ? nullptr : data - 1);
    }

    T* data;                 // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<TESTopic*>) == 0x18, "BSTArray size");

class MenuTopicManager : public BSTSingletonSDM
{
public:
    struct Dialogue
    {
        std::uint8_t unk00[0x50];  // 00
        TESTopic* parentTopic;     // 50
    };

    virtual ~MenuTopicManager();  // 00
    std::uint32_t FindLastSelectedDialogueIndex() const;  // compared: 0x5f0ec0

    std::uint8_t unk08[0x18];               // 08
    BSSimpleList<Dialogue*>* dialogueList;  // 20
    std::uint8_t unk28[0x98];               // 28
    BSTArray<TESTopic*> topicHistory;       // C0
};
static_assert(sizeof(MenuTopicManager) == 0xD8, "MenuTopicManager size");
static_assert(offsetof(MenuTopicManager::Dialogue, parentTopic) == 0x50, "Dialogue::parentTopic offset");
static_assert(offsetof(MenuTopicManager, dialogueList) == 0x20, "MenuTopicManager::dialogueList offset");
static_assert(offsetof(MenuTopicManager, topicHistory) == 0xC0, "MenuTopicManager::topicHistory offset");
