// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations follow the cited sibling bodies, the community headers and merged units; offsets, sizes and slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); QueuedHandleArray::operator[] (merged unit bssystem/BSQueuedResourceCollection_152ad0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:785
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:1321
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// QueuedReference: CRASHLOGGER_PDB(59818@2026.10.24)
// BackgroundClone, DoRequestHandles, CreateAnimationGraph, PopulateProjectToLoadArray, QueueModels, UseDistant3D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hRef, spCloned3D, uiModelHandleIndex, HandleA, aspHolder, arRef, apObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TES::CanAttach3D, apRef, GetVisibleDistant: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESObjectREFR, Load3D, a_backgroundLoading, ShouldBackgroundClone, Get3D2, NiAVObject, NiRefObject, DeleteThis, DecRefCount, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedEntry, QueuedHandle, QueuedHandleArray, entry, inlineCapacity, heapItems, inlineItems, count, kStateLoaded, kStateFailed, kStateMask, ctrl, data, g_tes32303b8: GUESS(low); names of merged units of this project
// memoryContext: GUESS(low)
// IsReady, kNoModel, refCount, ReferencePtr, Unk_01 to Unk_6F, Unk01 to Unk19, unk00, unk04, unk08, unk10, unk1B, unk1C, unk8C, unk90, unk2C4, unk2D0, unk2D8: GUESS(low)
// TESObjectCELL, LOADED_REF_DATA, parentCell, loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk30, unk70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/AutoMemContext.h"
#include "../skyrim_shared/refs/BSPointerHandleLookup.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Gives one reference back and deletes the object with the last one.
    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

class NiAVObject : public NiRefObject
{
};

template <>
NiPointer<NiAVObject>& NiPointer<NiAVObject>::operator=(NiAVObject* a_rhs);  // callee at 0x19b940

// Partial view: the virtual functions are placeholders.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL;
struct LOADED_REF_DATA;

// Partial view.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual NiAVObject* Load3D(bool a_backgroundLoading);  // 6A
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual bool ShouldBackgroundClone() const;  // 6D
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual NiAVObject* Get3D2() const;  // 70, own body at 0x2ebce0

    bool GetVisibleDistant() const;  // callee at 0x2e49c0

    std::uint8_t     unk30[0x30];  // 30
    TESObjectCELL*   parentCell;   // 60
    LOADED_REF_DATA* loadedData;   // 68
    std::uint8_t     unk70[0x30];  // 70
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferencePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TES
{
public:
    bool CanAttach3D(TESObjectREFR* apRef) const;  // callee at 0x1a5c50
};

extern TES* g_tes32303b8;  // 0x32303b8

// A model in the model database. Bits 28 to 30 of ctrl are its load state.
struct QueuedEntry
{
    enum : std::uint32_t
    {
        kStateLoaded = 0x30000000,
        kStateFailed = 0x40000000,
        kStateMask = 0x70000000
    };

    // Tells whether loading has come to an end, well or not.
    bool IsReady() const
    {
        const std::uint32_t state = ctrl & kStateMask;
        return state == kStateLoaded || state == kStateFailed;
    }

    std::uint8_t unk00[0xC];  // 00
    // volatile: the loading threads change the state while others read it
    volatile std::uint32_t ctrl;         // 0C
    std::uint8_t           unk10[0x18];  // 10
    const NiAVObject*      data;         // 28
};
static_assert(offsetof(QueuedEntry, data) == 0x28, "QueuedEntry::data offset");

struct QueuedHandle
{
    QueuedEntry*  entry;  // 00
    std::uint64_t unk08;  // 08
};

// An array that keeps up to N items in place and takes a larger number from the heap.
template <std::uint32_t N>
struct QueuedHandleArray
{
    // One item; a negative capacity marks the items as kept in place.
    const QueuedHandle& operator[](std::uint32_t a_index) const
    {
        const QueuedHandle* items = inlineCapacity < 0 ? inlineItems : heapItems;
        return items[a_index];
    }

    std::int32_t  inlineCapacity;  // 00
    std::uint32_t unk04;           // 04
    union
    {
        QueuedHandle* heapItems;       // 08
        QueuedHandle  inlineItems[N];  // 08
    };
    std::uint32_t count;  // 28
};

// A reference whose model is loaded in the background. Partial view: the slots of its bases are listed here, the bases are left out.
class QueuedReference
{
public:
    virtual ~QueuedReference();       // 00
    virtual void Unk01();             // 01
    virtual void Unk02();             // 02
    virtual void Unk03();             // 03
    virtual void Unk04();             // 04
    virtual void Unk05();             // 05
    virtual void Unk06();             // 06
    virtual void Unk07();             // 07
    virtual void Unk08();             // 08
    virtual void Unk09();             // 09
    virtual void Unk0A();             // 0A
    virtual void Unk0B();             // 0B
    virtual void Unk0C();             // 0C
    virtual void Unk0D();             // 0D
    virtual void DoRequestHandles();  // 0E, compared: 0x1938b0
    virtual void Unk0F();             // 0F
    virtual void Unk10();             // 10
    virtual void Unk11();             // 11
    virtual void Unk12();             // 12
    virtual void QueueModels();       // 13
    virtual void Unk14();             // 14
    virtual void UseDistant3D();      // 15
    virtual void Unk16();             // 16
    virtual void Unk17();             // 17
    virtual bool BackgroundClone();   // 18, compared: 0x193770
    virtual void Unk19();             // 19

protected:
    void CreateAnimationGraph(const NiPointer<TESObjectREFR>& aspHolder);                      // callee at 0x194880
    bool PopulateProjectToLoadArray(const TESObjectREFR& arRef, const NiAVObject* apObject);  // callee at 0x1942d0

    static constexpr std::uint32_t kNoModel = 0xFFFFFFFF;

    std::uint64_t         unk08;               // 008
    std::uint64_t         unk10;               // 010
    std::uint32_t         memoryContext;       // 018
    std::uint32_t         unk1C[15];           // 01C
    QueuedHandleArray<2>  HandleA;             // 058
    std::uint32_t         uiModelHandleIndex;  // 088
    std::uint32_t         unk8C;               // 08C
    std::uint64_t         unk90[70];           // 090
    ObjectRefHandle       hRef;                // 2C0
    std::uint32_t         unk2C4;              // 2C4
    NiPointer<NiAVObject> spCloned3D;          // 2C8
    std::uint64_t         unk2D0;              // 2D0
    std::uint64_t         unk2D8;              // 2D8
};
static_assert(sizeof(QueuedReference) == 0x2E0, "QueuedReference size");
