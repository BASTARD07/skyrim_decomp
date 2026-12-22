// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; CrashLogger PDB names).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESBoundObject, TESObjectLIGH, ExtraDataList, LOADED_REF_DATA, Setting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formFlags, TESForm::formType, TESObjectREFR::loadedData, TESObjectREFR::extraList, Setting::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::SetRadius: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::objectReference, TESObjectLIGH::radius, TESObjectREFR::SetRadius2ffe90, LOADED_REF_DATA::radius, g_radiusStatic31df280, g_radiusSetting20a8580, RadiusNearlyEqual2ffe90, kRadiusEpsilon, kRadiusFlag, kLight, kStatic, TESFlagBit2ffe90, SlotNN, unk*: GUESS(low)
// TESObjectREFR size (0xA0): CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

// A by-value bit test by bit index.
inline bool TESFlagBit2ffe90(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

constexpr float kRadiusEpsilon = 0.001f;

inline bool RadiusNearlyEqual2ffe90(float a, float b)
{
    if (b > a) {
        return b - a < kRadiusEpsilon;
    }
    return a - b < kRadiusEpsilon;
}

class Setting
{
public:
    virtual ~Setting();

    // 08
    union
    {
        std::int32_t i;
        float f;
    } data;
    // 10
    const char* name;
};

extern Setting g_radiusSetting20a8580;

class ExtraDataList
{
public:
    void SetRadius(float radius);

    // 00
    std::uint8_t unk00[0x18];
};

struct LOADED_REF_DATA
{
    // 00
    std::uint8_t unk00[0x24];
    // 24
    float radius;
};

enum : std::uint8_t
{
    kLight = 0x1F,
    kStatic = 0x22
};

class TESForm
{
public:
    virtual void Slot00();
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

    enum : std::uint32_t
    {
        kRadiusFlag = 13
    };

    // 08
    std::uint8_t unk08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t unk1B[0x5];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESObjectLIGH : public TESBoundObject
{
public:
    // 20
    std::uint8_t unk20[0xC4];
    // E4
    std::uint32_t radius;
};
static_assert(offsetof(TESObjectLIGH, radius) == 0xE4, "light radius offset");

class TESObjectREFR : public TESForm
{
public:

    void SetRadius2ffe90(float radius);

    // 20
    std::uint8_t unk20[0x20];
    // 40
    TESBoundObject* objectReference;
    // 48
    std::uint8_t unk48[0x20];
    // 68
    LOADED_REF_DATA* loadedData;
    // 70
    ExtraDataList extraList;
    // 88
    std::uint8_t unk88[0x18];
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

extern TESBoundObject* g_radiusStatic31df280;
