// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// TESObjectREFR, TESObjectREFR::Function291110, a_ref, Slot01 to Slot42, GetFullLODRef, parentCell, extraList: GUESS(low)
// TESObjectCELL, TESObjectCELL::cellFlags: GUESS(low)
// BSExtraData, ExtraDataList, ExtraDataList::GetByType, Function292ef0: GUESS(low)
// g_gridsToLoad2079eb0, g_loadedGridCount207b628: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

class TESObjectCELL
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t cellFlags;  // 10
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x10, "cell flags offset");

// One record of the list; its kind selects the derived class.
class BSExtraData;

class ExtraDataList
{
public:
    BSExtraData* GetByType(std::uint32_t type);

    std::uint64_t unk0E;  // 0E
    std::uint64_t unk16;  // 16
    std::uint64_t unk1E;  // 1E
    std::uint64_t unk26;  // 26
    std::uint64_t unk2E;  // 2E
};

// Reads the flag kept in the 0xA5 extra-data record; the second parameter is the out flag.
void Function292ef0(BSExtraData* extra, bool* out);

extern std::uint32_t g_gridsToLoad2079eb0;
extern std::uint32_t g_loadedGridCount207b628;

class TESObjectREFR
{
public:
    // Reports the 0xA5 extra-data flag for an attached reference that is not already full-LOD.
    static bool Function291110(TESObjectREFR* a_ref);  // compared: 0x291110

    virtual ~TESObjectREFR();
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
    virtual bool GetFullLODRef();  // 43

    std::uint8_t unk08[0x58];  // 08
    TESObjectCELL* parentCell;  // 60
    std::uint64_t unk68;  // 68
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parent cell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "reference view size");
