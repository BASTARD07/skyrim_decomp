// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, TESPackage, Character::currentProcess, Character::Get3D2, AIProcess::currentPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function675840, Character::Function2e5a50, AIProcess::Function727260, AIProcess::Function727240, TESPackage::packType, TESPackage::unk00, AIProcess::unk00, Function65c480, Function14e68f0, Object3D675840, Camera675840, Object3D675840::Unk_05, Character::unk08, AIProcess::Function6e9ab0, Unknown675840: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESPackage
{
public:
    std::uint8_t unk00[0x24];  // 00
    std::uint8_t packType;     // 24
};
static_assert(offsetof(TESPackage, packType) == 36, "TESPackage::packType offset");

class AIProcess
{
public:
    std::int32_t Function6e9ab0();
    bool         Function727260();
    void         Function727240(std::int32_t a_arg);

    std::uint8_t unk00[0x20];    // 00
    TESPackage*  currentPackage; // 20
};
static_assert(offsetof(AIProcess, currentPackage) == 32, "AIProcess::currentPackage offset");

class Camera675840;
class Unknown675840;

// Only the virtual slot used here is named.
class Object3D675840
{
public:
    virtual void Unk_00();  // slot 00
    virtual void Unk_01();  // slot 01
    virtual void Unk_02();  // slot 02
    virtual void Unk_03();  // slot 03
    virtual void Unk_04();  // slot 04
    virtual Unknown675840* Unk_05();  // slot 05
};

class Character
{
public:
    bool Function2e5a50();
    bool Function675840();

    virtual void Unk_00();  // slot 00
    virtual void Unk_01();  // slot 01
    virtual void Unk_02();  // slot 02
    virtual void Unk_03();  // slot 03
    virtual void Unk_04();  // slot 04
    virtual void Unk_05();  // slot 05
    virtual void Unk_06();  // slot 06
    virtual void Unk_07();  // slot 07
    virtual void Unk_08();  // slot 08
    virtual void Unk_09();  // slot 09
    virtual void Unk_0A();  // slot 0A
    virtual void Unk_0B();  // slot 0B
    virtual void Unk_0C();  // slot 0C
    virtual void Unk_0D();  // slot 0D
    virtual void Unk_0E();  // slot 0E
    virtual void Unk_0F();  // slot 0F
    virtual void Unk_10();  // slot 10
    virtual void Unk_11();  // slot 11
    virtual void Unk_12();  // slot 12
    virtual void Unk_13();  // slot 13
    virtual void Unk_14();  // slot 14
    virtual void Unk_15();  // slot 15
    virtual void Unk_16();  // slot 16
    virtual void Unk_17();  // slot 17
    virtual void Unk_18();  // slot 18
    virtual void Unk_19();  // slot 19
    virtual void Unk_1A();  // slot 1A
    virtual void Unk_1B();  // slot 1B
    virtual void Unk_1C();  // slot 1C
    virtual void Unk_1D();  // slot 1D
    virtual void Unk_1E();  // slot 1E
    virtual void Unk_1F();  // slot 1F
    virtual void Unk_20();  // slot 20
    virtual void Unk_21();  // slot 21
    virtual void Unk_22();  // slot 22
    virtual void Unk_23();  // slot 23
    virtual void Unk_24();  // slot 24
    virtual void Unk_25();  // slot 25
    virtual void Unk_26();  // slot 26
    virtual void Unk_27();  // slot 27
    virtual void Unk_28();  // slot 28
    virtual void Unk_29();  // slot 29
    virtual void Unk_2A();  // slot 2A
    virtual void Unk_2B();  // slot 2B
    virtual void Unk_2C();  // slot 2C
    virtual void Unk_2D();  // slot 2D
    virtual void Unk_2E();  // slot 2E
    virtual void Unk_2F();  // slot 2F
    virtual void Unk_30();  // slot 30
    virtual void Unk_31();  // slot 31
    virtual void Unk_32();  // slot 32
    virtual void Unk_33();  // slot 33
    virtual void Unk_34();  // slot 34
    virtual void Unk_35();  // slot 35
    virtual void Unk_36();  // slot 36
    virtual void Unk_37();  // slot 37
    virtual void Unk_38();  // slot 38
    virtual void Unk_39();  // slot 39
    virtual void Unk_3A();  // slot 3A
    virtual void Unk_3B();  // slot 3B
    virtual void Unk_3C();  // slot 3C
    virtual void Unk_3D();  // slot 3D
    virtual void Unk_3E();  // slot 3E
    virtual void Unk_3F();  // slot 3F
    virtual void Unk_40();  // slot 40
    virtual void Unk_41();  // slot 41
    virtual void Unk_42();  // slot 42
    virtual void Unk_43();  // slot 43
    virtual void Unk_44();  // slot 44
    virtual void Unk_45();  // slot 45
    virtual void Unk_46();  // slot 46
    virtual void Unk_47();  // slot 47
    virtual void Unk_48();  // slot 48
    virtual void Unk_49();  // slot 49
    virtual void Unk_4A();  // slot 4A
    virtual void Unk_4B();  // slot 4B
    virtual void Unk_4C();  // slot 4C
    virtual void Unk_4D();  // slot 4D
    virtual void Unk_4E();  // slot 4E
    virtual void Unk_4F();  // slot 4F
    virtual void Unk_50();  // slot 50
    virtual void Unk_51();  // slot 51
    virtual void Unk_52();  // slot 52
    virtual void Unk_53();  // slot 53
    virtual void Unk_54();  // slot 54
    virtual void Unk_55();  // slot 55
    virtual void Unk_56();  // slot 56
    virtual void Unk_57();  // slot 57
    virtual void Unk_58();  // slot 58
    virtual void Unk_59();  // slot 59
    virtual void Unk_5A();  // slot 5A
    virtual void Unk_5B();  // slot 5B
    virtual void Unk_5C();  // slot 5C
    virtual void Unk_5D();  // slot 5D
    virtual void Unk_5E();  // slot 5E
    virtual void Unk_5F();  // slot 5F
    virtual void Unk_60();  // slot 60
    virtual void Unk_61();  // slot 61
    virtual void Unk_62();  // slot 62
    virtual void Unk_63();  // slot 63
    virtual void Unk_64();  // slot 64
    virtual void Unk_65();  // slot 65
    virtual void Unk_66();  // slot 66
    virtual void Unk_67();  // slot 67
    virtual void Unk_68();  // slot 68
    virtual void Unk_69();  // slot 69
    virtual void Unk_6A();  // slot 6A
    virtual void Unk_6B();  // slot 6B
    virtual void Unk_6C();  // slot 6C
    virtual void Unk_6D();  // slot 6D
    virtual void Unk_6E();  // slot 6E
    virtual void Unk_6F();  // slot 6F
    virtual Object3D675840* Get3D2() const;  // slot 70

    std::uint8_t unk08[0xF0];     // 08
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Character, currentProcess) == 248, "Character::currentProcess offset");

Camera675840* Function65c480();
bool          Function14e68f0(Object3D675840* a_object, Camera675840* a_camera, float a_value);
