// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original; target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formType, TESBoundObject, TESObjectREFR, TESObjectREFR::UpdateRefLight, TESObjectREFR::Get3D2, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, NiRefObject, NiRefObject::DeleteThis, NiPointer, NiObject, NiObject::AsNiControllerManager, NiObjectNET, NiObjectNET::controllers, NiAVObject, NiTimeController, NiTimeController::flags, NiControllerManager, NiControllerManager::sequenceArray, NiControllerSequence, NiControllerSequence::name, NiTObjectArray, BSFixedString, NiControllerSequence::Deactivate, NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_freeIdx, NiTimeController::kActive: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::sub_140294DF0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function2fdbf0, TESObjectREFR::Function2dfa00, TESObjectREFR::Function1d99b0, Unk_00 to Unk_54, NiObject Unk_00 to Unk_23, NiControllerSequence::Function2205f0, NiControllerSequence::unk68, TestBit2fdbf0, kLightType2fdbf0, unk08, unk1B, unk11, unk18, unk20, NiRefObject::refCount: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiControllerManager;
class TESObjectREFR;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit2fdbf0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class BSFixedString
{
public:
    const char* _data;  // 00
};

class NiRefObject
{
public:
    virtual void Unk_00();  // 00
    virtual void DeleteThis();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual NiControllerManager* AsNiControllerManager();  // 24

    // interlocked reference count update, as the engine does
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    void DecRefCount()
    {
        // interlocked reference count update, as the engine does
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    volatile long refCount;  // 08
};


template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
    }
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* operator->() const { return _ptr; }

private:
    T* _ptr;  // 00
};

class NiObject : public NiRefObject
{
};

class NiTimeController : public NiObject
{
public:
    static constexpr std::uint16_t kActive = 1 << 3;

    bool IsActive() const { return TestBit2fdbf0(flags, 3); }
    void ClearActive() { flags &= ~kActive; }

    std::uint16_t flags;  // 10
};

class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;         // 10
    NiTimeController* controllers;  // 18
};

class NiAVObject : public NiObjectNET
{
};

class NiControllerSequence : public NiObject
{
public:
    virtual void Deactivate(float a_easeOut, bool a_transition);  // 25

    bool Function2205f0(TESObjectREFR* a_refr);

    BSFixedString name;         // 10
    std::uint8_t  unk18[0x50];  // 18
    std::uint32_t unk68;        // 68
};
static_assert(offsetof(NiControllerSequence, unk68) == 0x68, "unk68 offset");

template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();

    T*            _data;      // 08
    std::uint16_t _capacity;  // 10
    std::uint16_t _freeIdx;   // 12
};

class NiControllerManager : public NiTimeController
{
public:
    std::uint8_t                          unk18[0x30];    // 18
    NiTObjectArray<NiControllerSequence*> sequenceArray;  // 48
};
static_assert(offsetof(NiControllerManager, sequenceArray) == 0x48, "sequenceArray offset");

class TESForm
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void UpdateRefLight();  // 55

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};

class TESBoundObject : public TESForm
{
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t    unk08[0x18];      // 08
};

class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint8_t kLightType2fdbf0 = 0x1F;

    void Function2fdbf0();
    NiAVObject* Get3D2() const;
    void sub_140294DF0(NiControllerSequence* a_sequence);
    void Function2dfa00(const char* a_name);
    void Function1d99b0(NiControllerSequence* a_sequence);

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");
