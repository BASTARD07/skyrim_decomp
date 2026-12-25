// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ExtraAnimNoteReceiver's constructor from the cited sibling file (CC0-1.0); the array constructor from the merged unit skyrim_shared/forms/TESImagespaceManager_14ed370.h, the heap access from skyrim/papyrus/Faction_a34c40.h and the handle constructor from bsscript/GameFunctions_35cfa0.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:5169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_5_o2.cpp:775 resembles ObjectRefHandle::ObjectRefHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, ExtraDataType, kAnimNoteReceiver, NiTArray, NiTPrimitiveArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CreateAnimNoteReceiver, ExtraAnimNoteReceiver, BSExtraData, GetType, next, BaseExtraList, BaseExtraList::data, presence, ExtraDataList, _lock, GetByType, Add, a_type, kRefCountMask, a_maxSize, a_growBy, a_size, a_alignment, a_alignmentRequired: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pReceiver: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// MemoryManager, EnsureInit, Allocate, BSAnimNoteReceiver, IBSAnimNoteReceiver, BSAnimReceiverType, BSAnimNote, _data, _capacity, _freeIdx, _size, _growthSize: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low); the names of the merged unit skyrim/papyrus/Faction_a34c40.h
// native, g_invalidHandle219e55c, CreateRefHandle17e640, ObjectRefHandle, refCount: GUESS(low); the names of the merged unit bsscript/GameFunctions_35cfa0.h
// Function2212d0, owner, receivers, a_note: GUESS(low); the names of the merged unit gamebryo/nianimation/BSAnimNoteReceiver_2212d0.h
// NiAllocRaw, a_bytes: GUESS(low); the names of the merged unit skyrim_shared/forms/TESImagespaceManager_14ed370.h
// AllocateFromGameHeap, a_state, a_out, a_ref, a_extra, a_receiver, unk*: GUESS(low)
// TESForm, formFlags, formID, inGameFormFlags, formType, BSHandleRefObject, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, extraList, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// Get3D2, GetFireNode, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// vslot3B..vslot99: GUESS(low)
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

class NiAVObject;
class TESBoundObject;
class TESObjectCELL;
class TESObjectREFR;
struct LOADED_REF_DATA;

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
    virtual ~BaseExtraList();  // 00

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

// Partial view: the slots after the destructor are left out.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;            // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The count of a reference and the flags in its low bits.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct BSAnimationGraphEvent;

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Holds the animation graphs of an object. Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view of a placed reference: the slots up to the one compared here.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    // add
    virtual void vslot3B();  // 3B
    virtual void vslot3C();  // 3C
    virtual void vslot3D();  // 3D
    virtual void vslot3E();  // 3E
    virtual void vslot3F();  // 3F
    virtual void vslot40();  // 40
    virtual void vslot41();  // 41
    virtual void vslot42();  // 42
    virtual void vslot43();  // 43
    virtual void vslot44();  // 44
    virtual void vslot45();  // 45
    virtual void vslot46();  // 46
    virtual void vslot47();  // 47
    virtual void vslot48();  // 48
    virtual void vslot49();  // 49
    virtual void vslot4A();  // 4A
    virtual void vslot4B();  // 4B
    virtual void vslot4C();  // 4C
    virtual void vslot4D();  // 4D
    virtual void vslot4E();  // 4E
    virtual void vslot4F();  // 4F
    virtual void vslot50();  // 50
    virtual void vslot51();  // 51
    virtual void vslot52();  // 52
    virtual void vslot53();  // 53
    virtual void vslot54();  // 54
    virtual void vslot55();  // 55
    virtual void vslot56();  // 56
    virtual void vslot57();  // 57
    virtual void vslot58();  // 58
    virtual void vslot59();  // 59
    virtual void vslot5A();  // 5A
    virtual void vslot5B();  // 5B
    virtual void vslot5C();  // 5C
    virtual void vslot5D();  // 5D
    virtual void vslot5E();  // 5E
    virtual void vslot5F();  // 5F
    virtual void vslot60();  // 60
    virtual void vslot61();  // 61
    virtual void vslot62();  // 62
    virtual void vslot63();  // 63
    virtual void vslot64();  // 64
    virtual void vslot65();  // 65
    virtual void vslot66();  // 66
    virtual void vslot67();  // 67
    virtual void vslot68();  // 68
    virtual void vslot69();  // 69
    virtual void vslot6A();  // 6A
    virtual void vslot6B();  // 6B
    virtual void vslot6C();  // 6C
    virtual void vslot6D();  // 6D
    virtual void vslot6E();  // 6E
    virtual void vslot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void vslot71();  // 71
    virtual void vslot72();  // 72
    virtual void vslot73();  // 73
    virtual void vslot74();  // 74
    virtual void vslot75();  // 75
    virtual void vslot76();  // 76
    virtual void vslot77();  // 77
    virtual void vslot78();  // 78
    virtual void vslot79();  // 79
    virtual void vslot7A();  // 7A
    virtual void vslot7B();  // 7B
    virtual void vslot7C();  // 7C
    virtual void vslot7D();  // 7D
    virtual void vslot7E();  // 7E
    virtual void vslot7F();  // 7F
    virtual void vslot80();  // 80
    virtual void vslot81();  // 81
    virtual void vslot82();  // 82
    virtual void vslot83();  // 83
    virtual void vslot84();  // 84
    virtual void vslot85();  // 85
    virtual void vslot86();  // 86
    virtual void vslot87();  // 87
    virtual void vslot88();  // 88
    virtual void vslot89();  // 89
    virtual void vslot8A();  // 8A
    virtual NiAVObject* GetFireNode();  // 8B
    virtual void vslot8C();  // 8C
    virtual void vslot8D();  // 8D
    virtual void vslot8E();  // 8E
    virtual void vslot8F();  // 8F
    virtual void vslot90();  // 90
    virtual void vslot91();  // 91
    virtual void vslot92();  // 92
    virtual void vslot93();  // 93
    virtual void vslot94();  // 94
    virtual void vslot95();  // 95
    virtual void vslot96();  // 96
    virtual void vslot97();  // 97
    virtual void vslot98();  // 98
    virtual void vslot99();  // 99
    virtual BSAnimNoteReceiver* CreateAnimNoteReceiver();  // 9A, compared: 0x2f5520

    TESBoundObject*  objectReference;  // 40
    float            angle[3];         // 48
    float            location[3];      // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    ExtraDataList    extraList;        // 70
    std::uint64_t    unk90;            // 90
    std::uint16_t    refScale;         // 98
    std::int8_t      modelState;       // 9A
    bool             preDestroyed;     // 9B
    std::uint32_t    unk9C;            // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

inline ObjectRefHandle::ObjectRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & TESObjectREFR::kRefCountMask) == 0) {
        native = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e640(*this, a_ref);
    }
}
