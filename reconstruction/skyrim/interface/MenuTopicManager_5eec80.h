// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; sibling symbol map; merged units of this project; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; declarations follow the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MenuTopicManager::ClearTopicList from fnv_decomp menutopic.cpp:404; BSSimpleList::GetItem, GetNext, IsEmpty, RemoveAll, ~BSSimpleList and RemoveHead from fnv_decomp bssimplelist.inl:47;
// their callbacks from the merged unit bscore/BSSimpleList_4a31a0.h; BSAutoLock and BSCriticalSection from the merged unit bscore/BSSmallBlockAllocator_cea540.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/dialogue/menutopic.cpp:404
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:47
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_8_f4.cpp:646 resembles BSCriticalSection::Lock, :647 BSCriticalSection::Unlock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:372 resembles BSAutoLock::BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_0_o2.cpp:1011 resembles BSAutoLock::~BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MenuTopicManager, selectedResponseNode, dialogueList, unk28, rootTopicInfo, lastSelectedDialogue, criticalSection, speaker, lastSpeaker, currentTopicInfo, lastTopicInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager::blockingBranches, MenuTopicManager::topLevelBranches, MenuTopicManager::isGreetingPlayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager::menuOpen, forceGoodbye, shutMenu, rumorTopicAdded, waitingToAdvance, advanceRequested, skipHeadResponse: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager::ClearTopicList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// MenuTopicManager::Dialogue, topicText, unk10, unk11, unk12, unk13, unk14, responses, parentQuest, parentTopicInfo, parentTopic, currentResponse, unk48, neverSaid, unk4A, unk4C, unk50: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DialogueResponse, DialogueResponse::text, animFaceArchType, percent, voice, speakerIdle, listenIdle, voiceSound, useEmotion, soundLip: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString, BSFixedString, BSTArray::data, BSTArray::capacity, BSTArray::size, BSTArray, TESQuest, TESTopic, TESTopicInfo, TESIdleForm, BGSSoundDescriptorForm, BGSDialogueBranch, BSSimpleList, BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::GetItem, BSSimpleList::GetNext, BSSimpleList::IsEmpty, BSSimpleList::RemoveAll, BSSimpleList::~BSSimpleList, BSSimpleList::RemoveHead: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSCriticalSection: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAutoLock: SYMBOLS(tesv-2013-map); through the merged unit bsscript/SkyrimVM_9da5f0.h
// RTL_CRITICAL_SECTION and its members, Lock, Unlock, a_lock, lock: GUESS(low); the names of the merged unit bscore/BSSmallBlockAllocator_cea540.h
// BSSimpleList::DestroyCallback, a_entry, a_context, a_destroy: GUESS(low); after the merged unit bscore/BSSimpleList_4a31a0.h
// DeleteAllItems: GUESS(low); after DeleteAllItems3daf90 of the merged unit skyrim_shared/quest/TESQuest_3daf90.h
// BSTEventSink, MenuOpenCloseEvent, PositionPlayerEvent: EXE_RTTI; partial views, the bases of the manager
// a_list, a_clearGreeting, unk0C, unk16, BSString::data, BSString::size, BSString::capacity: GUESS(low)
// BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an array, as in the merged bscore/BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>

struct RTL_CRITICAL_SECTION
{
    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};
static_assert(sizeof(RTL_CRITICAL_SECTION) == 0x28, "RTL_CRITICAL_SECTION size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(RTL_CRITICAL_SECTION* criticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(RTL_CRITICAL_SECTION* criticalSection);

class BSCriticalSection
{
public:
    void Lock() { EnterCriticalSection(&criticalSection); }
    void Unlock() { LeaveCriticalSection(&criticalSection); }

    RTL_CRITICAL_SECTION criticalSection;  // 00
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");

// Holds a lock for the length of a scope.
template <class T>
class BSAutoLock
{
public:
    explicit BSAutoLock(T& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSAutoLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    T* lock;
};

class BSString
{
public:
    ~BSString();  // callee at 0x10d6a0

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* data;  // 00
};

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};

// A singly linked list whose first element is stored in the head itself: the empty list has neither an item nor a next node.
template <class T>
class BSSimpleList
{
public:
    using DestroyCallback = void (*)(BSSimpleList* a_entry, void* a_context);

    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    T             GetItem() const { return item; }
    BSSimpleList* GetNext() const { return next; }
    bool          IsEmpty() const { return !next && !item; }

    // Deletes every node after the head, through a callback when there is one, and forgets the head's element.
    void RemoveAll(DestroyCallback a_destroy, void* a_context)
    {
        while (next) {
            BSSimpleList* node = next->next;
            next->next = nullptr;
            if (a_destroy) {
                a_destroy(next, a_context);
            } else {
                delete next;
            }
            next = node;
        }
        item = nullptr;
    }

    // Drops the first element: the next node's element takes its place and the node goes to a_destroy, or is deleted without one.
    void RemoveHead(DestroyCallback a_destroy, void* a_context)
    {
        if (next) {
            BSSimpleList* node = next;
            next = node->next;
            item = node->item;
            node->next = nullptr;
            if (a_destroy) {
                a_destroy(node, a_context);
            } else {
                delete node;
            }
        } else {
            item = nullptr;
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

// Deletes every element of a list and its nodes.
template <class T>
inline void DeleteAllItems(BSSimpleList<T*>* a_list)
{
    while (a_list && !a_list->IsEmpty()) {
        delete a_list->GetItem();
        a_list->RemoveHead(nullptr, nullptr);
    }
}

class BGSDialogueBranch;
class BGSSoundDescriptorForm;
class TESIdleForm;
class TESQuest;
class TESTopic;
class TESTopicInfo;

// One line that a speaker says.
class DialogueResponse
{
public:
    BSString                text;              // 00
    std::uint32_t           animFaceArchType;  // 10
    std::uint16_t           percent;           // 14
    std::uint16_t           unk16;             // 16
    BSFixedString           voice;             // 18
    TESIdleForm*            speakerIdle;       // 20
    TESIdleForm*            listenIdle;        // 28
    BGSSoundDescriptorForm* voiceSound;        // 30
    bool                    useEmotion;        // 38
    bool                    soundLip;          // 39
};
static_assert(sizeof(DialogueResponse) == 0x40, "DialogueResponse size");

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class MenuOpenCloseEvent;
struct PositionPlayerEvent;

// The empty singleton base is left out.
class MenuTopicManager :
    public BSTEventSink<MenuOpenCloseEvent>,  // 00
    public BSTEventSink<PositionPlayerEvent>  // 08
{
public:
    struct Dialogue
    {
        // guess: a set flag means that the lines belong to somebody else.
        ~Dialogue()
        {
            if (!unk48) {
                DeleteAllItems(&responses);
            }
        }

        BSString                         topicText;        // 00
        bool                             unk10;            // 10
        bool                             unk11;            // 11
        bool                             unk12;            // 12
        std::uint8_t                     unk13;            // 13
        std::uint32_t                    unk14;            // 14
        BSSimpleList<DialogueResponse*>  responses;        // 18
        TESQuest*                        parentQuest;      // 28
        TESTopicInfo*                    parentTopicInfo;  // 30
        TESTopic*                        parentTopic;      // 38; merged MenuTopicManager_5ee620.h and _5f0ec0.h give this name to the pointer at 50
        BSSimpleList<DialogueResponse*>* currentResponse;  // 40
        bool                             unk48;            // 48
        bool                             neverSaid;        // 49
        std::uint16_t                    unk4A;            // 4A
        std::uint32_t                    unk4C;            // 4C
        TESTopic*                        unk50;            // 50; the topic pointer those two units read
    };
    static_assert(sizeof(Dialogue) == 0x58, "Dialogue size");

    void ClearTopicList(BSSimpleList<Dialogue*>* a_list, bool a_clearGreeting);  // compared: 0x5eec80

    std::uint64_t                unk10;                 // 10
    BSSimpleList<Dialogue*>*     selectedResponseNode;  // 18
    BSSimpleList<Dialogue*>*     dialogueList;          // 20
    std::uint64_t                unk28;                 // 28
    TESTopicInfo*                rootTopicInfo;         // 30
    Dialogue*                    lastSelectedDialogue;  // 38
    BSCriticalSection            criticalSection;       // 40
    std::uint32_t                speaker;               // 68
    std::uint32_t                lastSpeaker;           // 6C
    TESTopicInfo*                currentTopicInfo;      // 70
    TESTopicInfo*                lastTopicInfo;         // 78
    BSTArray<BGSDialogueBranch*> blockingBranches;      // 80
    BSTArray<BGSDialogueBranch*> topLevelBranches;      // 98
    bool                         isGreetingPlayer;      // B0
    bool                         menuOpen;              // B1
    bool                         forceGoodbye;          // B2
    bool                         shutMenu;              // B3
    bool                         rumorTopicAdded;       // B4
    bool                         waitingToAdvance;      // B5
    bool                         advanceRequested;      // B6
    bool                         skipHeadResponse;      // B7
};
static_assert(offsetof(MenuTopicManager, criticalSection) == 0x40, "MenuTopicManager::criticalSection offset");
static_assert(offsetof(MenuTopicManager, rumorTopicAdded) == 0xB4, "MenuTopicManager::rumorTopicAdded offset");
