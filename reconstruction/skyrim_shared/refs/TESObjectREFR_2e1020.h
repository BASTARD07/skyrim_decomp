// Source exposure: mixed (community headers; the pinned image listing; Fallout 4 PDB symbols; CrashLogger PDB names).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESObjectCELL, BSHandleRefObject, NiPointer, ExtraDataList, BGSLoadFormBuffer, InventoryChanges, TESObjectCELL::cellFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formFlags, TESForm::formType, TESForm::InitLoadGame, TESObjectREFR::parentCell, TESObjectREFR::extraList, TESObjectREFR::GetSaveParentCell, BSHandleRefObject::DeleteThis, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::refCount: GUESS(low)
// TESObjectREFR::InitLoadGame: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// TESObjectREFR::baseObject, TESObjectREFR::AsActor2e1020, TESObjectREFR::GetParentCell2e1020, TESForm::TestFlag2e1020, RefHandle2e1020, NiPointer2e1020, LookupReferenceByHandle2e1020, AcquireReferenceByHandle2e1020, RefPointer2e1020, NiPointer2e1020::reset, BGSLoadFormBuffer::changeFlags, TESObjectCELL::ptr128, Object30db20, Function*, kChange*, kFormType*, SlotNN, unk*: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSLoadFormBuffer
{
public:
    // 00
    std::uint8_t  unk00[0x40];
    // 40
    std::uint32_t changeFlags;
};

class TESForm
{
public:
    virtual ~TESForm();

    void InitLoadGame(BGSLoadFormBuffer* a_buf);
    void Function1e6480(bool a_value);

    bool TestFlag2e1020(std::uint32_t a_bit) const { return ((formFlags >> a_bit) & 1) != 0; }

    // 08
    std::uint8_t  unk08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t unk18;
    // 1A
    std::uint8_t  formType;
    // 1B
    std::uint8_t  unk1B;
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // interlocked reference count update, as the engine does
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // 08
    long          refCount;
    // 0C
    std::uint32_t unk0C;
};

template <class T>
class NiPointer2e1020
{
public:
    NiPointer2e1020() : _ptr(nullptr) {}
    ~NiPointer2e1020()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Takes over an already counted object, releasing the one held before.
    void reset(T* a_counted)
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
        _ptr = a_counted;
    }

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;
};

class RefHandle2e1020
{
public:
    std::uint32_t value;
};

class TESObjectREFR;

TESObjectREFR* AcquireReferenceByHandle2e1020(const RefHandle2e1020& a_handle);

// The body below is a stand-in that only shows the call keeps no copy of the output's address;
// it is not the image's body and is not compared.
// noinline: 0x17ed00; a stand-in body for a call the original makes out of line
__declspec(noinline) inline bool LookupReferenceByHandle2e1020(const RefHandle2e1020& a_handle, NiPointer2e1020<TESObjectREFR>& a_out)
{
    a_out.reset(AcquireReferenceByHandle2e1020(a_handle));
    return static_cast<bool>(a_out);
}

// A smart pointer resolved from a handle when it is made.
class RefPointer2e1020 : public NiPointer2e1020<TESObjectREFR>
{
public:
    explicit RefPointer2e1020(const RefHandle2e1020& a_handle) { LookupReferenceByHandle2e1020(a_handle, *this); }
};

class Object30db20
{
public:
    void* Function30db20();
};

void Function516740(void* a_manager, TESObjectREFR* a_ref);

class TESObjectCELL : public TESForm
{
public:
    // 20
    std::uint8_t  unk20[0x20];
    // 40
    std::uint8_t  cellFlags;
    // 41
    std::uint8_t  unk41[0xE7];
    // 128
    Object30db20* ptr128;
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cellFlags offset");
static_assert(offsetof(TESObjectCELL, ptr128) == 0x128, "ptr128 offset");

class InventoryChanges2e1020
{
public:
    void Function23ed40(BGSLoadFormBuffer* a_buf);
};

class ExtraDataList
{
public:
    void Function178f70(BGSLoadFormBuffer* a_buf, TESForm* a_base);

    // 00
    std::uint8_t unk00[0x18];
};

class Actor;

constexpr std::uint8_t  kFormTypeActor2e1020 = 0x3E;
constexpr std::uint8_t  kFormType26 = 0x26;
constexpr std::uint32_t kChangeActorMask = 0xA6061840;
constexpr std::uint32_t kChangeRefMask = 0xA6021C40;
constexpr std::uint32_t kChangeInventory = 0x8000020;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual TESObjectCELL* GetSaveParentCell() const;

    void InitLoadGame(BGSLoadFormBuffer* a_buf);

    RefHandle2e1020*        Function302ec0(RefHandle2e1020* a_out);
    bool                    Function302ff0();
    void                    Function3033e0();
    InventoryChanges2e1020* Function22b2e0();

    Actor*         AsActor2e1020() { return formType == kFormTypeActor2e1020 ? reinterpret_cast<Actor*>(this) : nullptr; }
    TESObjectCELL* GetParentCell2e1020() const { return parentCell ? parentCell : GetSaveParentCell(); }

    // 30
    std::uint8_t   unk30[0x10];
    // 40
    TESForm*       baseObject;
    // 48
    std::uint8_t   unk48[0x18];
    // 60
    TESObjectCELL* parentCell;
    // 68
    void*          loadedData;
    // 70
    ExtraDataList  extraList;
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "refCount offset");
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "baseObject offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
