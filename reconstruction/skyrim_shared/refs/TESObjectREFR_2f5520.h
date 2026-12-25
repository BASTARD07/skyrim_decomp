// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ExtraAnimNoteReceiver's constructor from the cited sibling file (CC0-1.0); the array constructor from the merged unit skyrim_shared/forms/TESImagespaceManager_14ed370.h, the heap access from skyrim/papyrus/Faction_a34c40.h and the handle constructor from bsscript/GameFunctions_35cfa0.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:5169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_5_o2.cpp:775 resembles ObjectRefHandle::ObjectRefHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, ExtraDataType, kAnimNoteReceiver, NiTArray, NiTPrimitiveArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CreateAnimNoteReceiver, ExtraAnimNoteReceiver, BSExtraData, GetType, next, BaseExtraList, BaseExtraList::data, presence, ExtraDataList, _lock, GetByType, Add, a_type, extraList, kRefCountMask, a_maxSize, a_growBy, a_size, a_alignment, a_alignmentRequired: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pReceiver: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// MemoryManager, EnsureInit, Allocate, BSAnimNoteReceiver, IBSAnimNoteReceiver, BSAnimReceiverType, BSAnimNote, _data, _capacity, _freeIdx, _size, _growthSize: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low); the names of the merged unit skyrim/papyrus/Faction_a34c40.h
// native, g_invalidHandle219e55c, CreateRefHandle17e640, ObjectRefHandle, refCount: GUESS(low); the names of the merged unit bsscript/GameFunctions_35cfa0.h
// Function2212d0, owner, receivers, a_note: GUESS(low); the names of the merged unit gamebryo/nianimation/BSAnimNoteReceiver_2212d0.h
// NiAllocRaw, a_bytes: GUESS(low); the names of the merged unit skyrim_shared/forms/TESImagespaceManager_14ed370.h
// AllocateFromGameHeap, a_state, a_out, a_ref, a_extra, a_receiver, unk00, unk2C, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class ExtraDataType
{
    kAnimNoteReceiver = 0x69
};

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* a_state);                                                   // callee at 0xcde810
    void* Allocate(std::uint32_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);  // callee at 0xcde250
};

extern MemoryManager g_memoryManager369a810;       // data at 0x369a810
extern std::uint32_t g_memoryManagerState369ac98;  // data at 0x369ac98

// Takes a block from the game heap, which is set up on first use.
inline void* AllocateFromGameHeap(std::size_t a_size)
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
}

class TESObjectREFR;

// Names a reference.
class ObjectRefHandle
{
public:
    // Names nothing.
    ObjectRefHandle() : native(0) {}
    // Names the given reference; one whose count is zero gets the null handle.
    explicit ObjectRefHandle(TESObjectREFR* a_ref);

    std::uint32_t native;  // 00
};

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

class BSExtraData
{
public:
    // Extra data lives on the game heap.
    static void* operator new(std::size_t a_size) { return AllocateFromGameHeap(a_size); }

    // Belongs to no list yet.
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();                 // 00
    virtual ExtraDataType GetType() const;  // 01

    BSExtraData* next;  // 08
};

// The records of a list and the bits that tell which types it has.
class BaseExtraList
{
public:
    std::uint64_t unk00;     // 00
    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
};

class ExtraDataList : public BaseExtraList
{
public:
    BSExtraData* GetByType(ExtraDataType a_type) const;  // callee at 0x17e840
    BSExtraData* Add(BSExtraData* a_extra);              // callee at 0x17e0e0

    std::uint64_t _lock;  // 18
};

struct BSAnimReceiverType;
struct BSAnimNote;

void* NiAllocRaw(std::size_t a_bytes);

// A growable array of plain values.
template <class T>
class NiTArray
{
public:
    // Reserves room for some elements.
    NiTArray(std::uint16_t a_maxSize = 0, std::uint16_t a_growBy = 1) :
        _capacity(a_maxSize), _freeIdx(0), _size(0), _growthSize(a_growBy)
    {
        if (a_maxSize > 0) {
            _data = static_cast<T*>(NiAllocRaw(sizeof(T) * a_maxSize));
        } else {
            _data = nullptr;
        }
    }
    virtual ~NiTArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
public:
    ~NiTPrimitiveArray() override;  // 00
};

class IBSAnimNoteReceiver
{
public:
    virtual ~IBSAnimNoteReceiver();                     // 00
    virtual void Function2212d0(BSAnimNote* a_note) = 0;  // 01
};

// Passes the notes of a reference's animations on to those who asked for them.
class BSAnimNoteReceiver : public IBSAnimNoteReceiver
{
public:
    // Receivers live on the game heap.
    static void* operator new(std::size_t a_size) { return AllocateFromGameHeap(a_size); }

    void Function2212d0(BSAnimNote* a_note) override;  // 01

    ObjectRefHandle                        owner;      // 08
    NiTPrimitiveArray<BSAnimReceiverType*> receivers;  // 10
};
static_assert(offsetof(BSAnimNoteReceiver, receivers) == 0x10, "BSAnimNoteReceiver::receivers offset");
static_assert(sizeof(BSAnimNoteReceiver) == 0x28, "BSAnimNoteReceiver size");

// Keeps the note receiver of a reference.
class ExtraAnimNoteReceiver : public BSExtraData
{
public:
    // Keeps the given receiver.
    explicit ExtraAnimNoteReceiver(BSAnimNoteReceiver* a_receiver) : pReceiver(a_receiver) {}
    ~ExtraAnimNoteReceiver() override;       // 00
    ExtraDataType GetType() const override;  // 01

    BSAnimNoteReceiver* pReceiver;  // 10
};
static_assert(sizeof(ExtraAnimNoteReceiver) == 0x18, "ExtraAnimNoteReceiver size");

// Partial view of a reference.
class TESObjectREFR
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    BSAnimNoteReceiver* CreateAnimNoteReceiver();  // compared: 0x2f5520

    std::uint64_t unk00[5];   // 00
    std::uint32_t refCount;   // 28
    std::uint32_t unk2C;      // 2C
    std::uint64_t unk30[8];   // 30
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

inline ObjectRefHandle::ObjectRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & TESObjectREFR::kRefCountMask) == 0) {
        native = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e640(*this, a_ref);
    }
}
