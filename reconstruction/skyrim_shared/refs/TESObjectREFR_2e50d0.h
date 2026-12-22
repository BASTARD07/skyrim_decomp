// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, ExtraDataList, formFlags, formID, formType, extraList, kDeleted, kTemporary: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2e50d0, Function2f9fe0, Function3023a0, Function1680a0, Function1682c0, Function168590, Unk_00 to Unk_42, object22, kFormType22, kFormType26, kFormType27, gap*, objectReference: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject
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
    virtual bool Unk_42();  // 42

    std::uint8_t gap08[0x12];  // 08
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(TESBoundObject, formType) == 0x1A, "formType offset");

class TESObjectREFR;

class ExtraDataList
{
public:
    void* Function1680a0(TESObjectREFR* a_ref);
    void  Function1682c0(TESObjectREFR* a_ref);
    void  Function168590(TESObjectREFR* a_ref);

    std::uint8_t gap00[0x18];  // 00
};

class TESObjectREFR
{
public:
    static constexpr std::uint32_t kDeleted = 1 << 5;
    static constexpr std::uint32_t kTemporary = 1 << 14;
    static constexpr std::uint8_t  kFormType22 = 0x22;
    static constexpr std::uint8_t  kFormType26 = 0x26;
    static constexpr std::uint8_t  kFormType27 = 0x27;

    static bool Function2e50d0(TESObjectREFR* a_ref, TESObjectREFR* a_other);

    std::int32_t Function2f9fe0();
    bool         Function3023a0();

    std::uint8_t    gap00[0x10];      // 00
    std::uint32_t   formFlags;        // 10
    std::uint32_t   formID;           // 14
    std::uint8_t    gap18[0x28];      // 18
    TESBoundObject* objectReference;  // 40
    std::uint8_t    gap48[0x28];      // 48
    ExtraDataList   extraList;        // 70
};
static_assert(offsetof(TESObjectREFR, formID) == 0x14, "formID offset");
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
