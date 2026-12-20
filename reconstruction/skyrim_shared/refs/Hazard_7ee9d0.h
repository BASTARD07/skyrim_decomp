// Source exposure: mixed (the pinned image listing; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Hazard, Hazard::sub_140741450: CRASHLOGGER_PDB(59818@2026.10.24)
// HazardVTable, BGSHazard, HazardFieldD0, the member names and the callee prototypes: GUESS(low); slots, offsets and signatures read from the listing.
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

class NiAVObject;
class Hazard;

// Vtable view: the target makes one indirect call through slot 0x70 (byte offset 0x380)
// and touches no other slot, so only that one is declared.
struct HazardVTable
{
    void* unknown000[0x70];
    NiAVObject* (*Get3D2)(Hazard* a_self);
};

// The form found at C0; only the qword at B0 is read, and it is the last member of the
// 0xB8-byte BGSHazard the CrashLogger PDB describes.
struct BGSHazard
{
    std::uint8_t unknown00[0xB0];
    void* fieldB0;  // B0
};

// The sound handle at D0: the CrashLogger PDB names this type BSSoundHandle and gives it
// 0xC bytes; the callee stand-ins of this unit take it as HazardFieldD0.
struct HazardFieldD0
{
    std::uint32_t soundID;    // 00
    std::uint32_t unknown04;  // 04
    std::uint32_t state;      // 08
};

void sub_140CC96A0(HazardFieldD0* a_sound);
void* sub_140CCA610();
void sub_140CCB320(void* a_manager, HazardFieldD0* a_sound, void* a_data, unsigned int a_size);
void* sub_1402EBCE0(Hazard* a_hazard);
void sub_140CC9BB0(HazardFieldD0* a_sound, void* a_object);
void sub_140CC99C0(HazardFieldD0* a_sound, float a_x, float a_y, float a_z);
void sub_140CC95D0(HazardFieldD0* a_sound);

class TESObjectREFR
{
public:
    HazardVTable* vtable;         // 00
    std::uint8_t unknown08[0x4C];  // 08
    float positionX;              // 54
    float positionY;              // 58
    float positionZ;              // 5C
    std::uint8_t unknown60[0x38];  // 60
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, positionX) == 0x54, "position offset");

class Hazard : public TESObjectREFR
{
public:
    std::uint8_t unknown98[0x28];  // 98
    BGSHazard* hazard;            // C0
    std::uint8_t unknownC8[8];     // C8
    HazardFieldD0 sound;          // D0
    std::int32_t flags;           // DC

    void sub_140741450();
};
static_assert(offsetof(Hazard, hazard) == 0xC0, "hazard offset");
static_assert(offsetof(Hazard, sound) == 0xD0, "sound offset");
static_assert(sizeof(Hazard) == 0xE0, "Hazard size");
