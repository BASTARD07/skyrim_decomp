// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, TESObjectREFR::Function2f57f0, TESObjectREFR::IsWater, TESObjectREFR::Get3D2, OBJ_REFR, LOADED_REF_DATA, FlagBitOf: GUESS(low)
// Obj52c060, Obj52c060::Function52c060, g_obj21a05e8: GUESS(low); callee and global named from their addresses only
#pragma once

#include <cstdint>
#include <cstddef>

class NiAVObject;

struct LOADED_REF_DATA
{
    std::uint8_t  unk00[0x28];
    std::uint16_t flags;    // 28
};
static_assert(sizeof(LOADED_REF_DATA) == 0x2A, "loaded reference data size");

struct OBJ_REFR
{
    void*        objectReference;  // 00
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(OBJ_REFR) == 0x20, "obj ref size");

inline bool FlagBitOf(std::uint16_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

// Stand-in for the helper called through the global at 0x21a05e8.
class Obj52c060
{
public:
    void Function52c060(std::uint64_t a_arg);
};

extern Obj52c060* g_obj21a05e8;

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29();
    virtual bool IsWater() const;                                 // 0x150 / 8 - 1 -> slot 2A
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E();
    virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;                           // vtable +0x380

    // Clears the water-added flag after handing the 3D node to the water helper.
    void Function2f57f0();  // compared: 0x2f57f0

    std::uint8_t unk08[0x38];
    OBJ_REFR data;                                                // 40
    std::uint8_t unk60[0x8];
    LOADED_REF_DATA* loadedData;                                  // 68
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "obj ref offset");
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loaded data offset");
