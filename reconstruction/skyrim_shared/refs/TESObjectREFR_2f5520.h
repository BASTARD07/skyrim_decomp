// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// CrashLogger gives this address the name of an unrelated function, hkbGenerator::GetClassType; class and slot here come from the run-time type information
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ExtraAnimNoteReceiver's constructor from the cited sibling file (CC0-1.0); the array constructor from the merged unit skyrim_shared/forms/TESImagespaceManager_14ed370.h and the handle constructor from bsscript/GameFunctions_35cfa0.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:5169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_5_o2.cpp:775 resembles ObjectRefHandle::ObjectRefHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:213 resembles BSExtraData::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, NiTArray, NiTPrimitiveArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CreateAnimNoteReceiver, ExtraAnimNoteReceiver, BSExtraData, GetType, kRefCountMask, a_maxSize, a_growBy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pReceiver: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSAnimNoteReceiver, IBSAnimNoteReceiver, BSAnimReceiverType, BSAnimNote, _data, _capacity, _freeIdx, _size, _growthSize: CRASHLOGGER_PDB(59818@2026.10.24)
// native, g_invalidHandle219e55c, CreateRefHandle17e640, ObjectRefHandle: GUESS(low); the names of the merged unit bsscript/GameFunctions_35cfa0.h
// Function2212d0, owner, receivers, a_note: GUESS(low); the names of the merged unit gamebryo/nianimation/BSAnimNoteReceiver_2212d0.h
// NiAllocRaw, a_bytes: GUESS(low); the names of the merged unit skyrim_shared/forms/TESImagespaceManager_14ed370.h
// a_out, a_ref, a_receiver, unk*: GUESS(low)
// TESForm, BSHandleRefObject, DeleteThis, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// parentCell, loadedData, LOADED_REF_DATA, extraList, refScale, modelState, preDestroyed, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// Get3D2, GetFireNode, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject: EXE_RTTI; partial view
// BSExtraData, ExtraDataList, ExtraDataType, IAnimationGraphManagerHolder, OBJ_REFR, TESForm: from the included headers, labelled there
// BSAnimNoteReceiver::a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTEventSink.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/extradata/ExtraDataList_2ff700.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"

class NiAVObject;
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

struct BSAnimReceiverType;
class BSAnimNote;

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
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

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

// The base of the counted objects.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// The count of a reference and the flags in its low bits.
class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// Partial view of a placed reference: the slots up to the one compared here.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    // add
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual NiAVObject* GetFireNode();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual BSAnimNoteReceiver* CreateAnimNoteReceiver();  // 9A, compared: 0x2f5520

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

inline ObjectRefHandle::ObjectRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->_refCount & TESObjectREFR::kRefCountMask) == 0) {
        native = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e640(*this, a_ref);
    }
}
