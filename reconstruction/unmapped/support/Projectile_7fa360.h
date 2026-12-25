// Source exposure: mixed (community names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DetachHavok: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkWorldObject7fa360, TESObjectREFR2e9340, Projectile_7fa360: GUESS(low) STANDIN
// Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, RemoveFromCurrentWorld, Function1047f70, a_object, a_unk2, a_unk3, Function2e9340, unk00, phantom, lock, guard: GUESS(low)
#pragma once

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "gamebryo/nimain/NiPointer.h"

#include <cstdint>

class bhkWorldObject7fa360 : public NiRefObject
{
public:
    virtual void Unk_02();                  // 02
    virtual void Unk_03();                  // 03
    virtual void Unk_04();                  // 04
    virtual void Unk_05();                  // 05
    virtual void Unk_06();                  // 06
    virtual void Unk_07();                  // 07
    virtual void Unk_08();                  // 08
    virtual void Unk_09();                  // 09
    virtual void Unk_0A();                  // 0A
    virtual void Unk_0B();                  // 0B
    virtual void Unk_0C();                  // 0C
    virtual void Unk_0D();                  // 0D
    virtual void Unk_0E();                  // 0E
    virtual void Unk_0F();                  // 0F
    virtual void Unk_10();                  // 10
    virtual void Unk_11();                  // 11
    virtual void Unk_12();                  // 12
    virtual void Unk_13();                  // 13
    virtual void Unk_14();                  // 14
    virtual void Unk_15();                  // 15
    virtual void Unk_16();                  // 16
    virtual void Unk_17();                  // 17
    virtual void Unk_18();                  // 18
    virtual void Unk_19();                  // 19
    virtual void Unk_1A();                  // 1A
    virtual void Unk_1B();                  // 1B
    virtual void Unk_1C();                  // 1C
    virtual void Unk_1D();                  // 1D
    virtual void Unk_1E();                  // 1E
    virtual void Unk_1F();                  // 1F
    virtual void Unk_20();                  // 20
    virtual void Unk_21();                  // 21
    virtual void Unk_22();                  // 22
    virtual void Unk_23();                  // 23
    virtual void Unk_24();                  // 24
    virtual void Unk_25();                  // 25
    virtual void Unk_26();                  // 26
    virtual void Unk_27();                  // 27
    virtual void Unk_28();                  // 28
    virtual void Unk_29();                  // 29
    virtual void RemoveFromCurrentWorld();  // 2A
};

void Function1047f70(bhkWorldObject7fa360* a_object, void* a_unk2, bool a_unk3);

class TESObjectREFR2e9340
{
public:
    void Function2e9340();

    std::uint8_t unk00[0xE8];  // 00
};

class Projectile_7fa360 : public TESObjectREFR2e9340
{
public:
    void DetachHavok();

    NiPointer<bhkWorldObject7fa360> phantom;  // E8
    BSSpinLock lock;                          // F0
};
