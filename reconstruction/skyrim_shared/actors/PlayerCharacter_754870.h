// Source exposure: mixed (pinned image listing only; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESImageSpaceModifier::Apply, TESForm::LookupByID, g_imageSpaceModifier754870: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter, OtherObj754870, GlobalObj754870, Function421440, g_byte754870: GUESS(low) STANDIN; owner, global and fields inferred from the listing bodies
#pragma once

#include <cstddef>
#include <cstdint>

struct GlobalObj754870
{
    std::uint8_t unk00[0x20];
    std::uint32_t field20;
};

extern GlobalObj754870* g_globalObj754870;
extern std::uint8_t g_byte754870;

class TESForm
{
public:
    virtual ~TESForm();
    static TESForm* LookupByID(std::uint32_t a_formID);
};

class TESImageSpaceModifier : public TESForm
{
public:
    void* Apply(float a_distance, void* a_arg);
};

extern TESImageSpaceModifier* g_imageSpaceModifier754870;

float Function421440(float a_value);

struct OtherObj754870
{
public:
    virtual void Unk_00();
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
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual void* Unk_70();  // slot 0x70 (byte offset 0x380)
    std::uint8_t unk08[0x54 - 0x08];
    float x;  // 0x54
    float y;  // 0x58
    float z;  // 0x5c
};

class PlayerCharacter
{
public:
    void Function754870(OtherObj754870* a_other);

    std::uint8_t unk00[0x54];
    float x;  // 0x54
    float y;  // 0x58
    float z;  // 0x5c
};
static_assert(offsetof(OtherObj754870, x) == 0x54, "other x offset");
static_assert(offsetof(PlayerCharacter, x) == 0x54, "player x offset");
static_assert(offsetof(GlobalObj754870, field20) == 0x20, "global field offset");
