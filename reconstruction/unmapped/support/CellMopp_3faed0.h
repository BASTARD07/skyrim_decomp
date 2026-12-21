// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// CellMopp: CRASHLOGGER_PDB(59818@2026.10.24)
// MoppOwner, MoppEntry, ClearEntries, GetOwner, ClearEntry, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot28, Slot29, unk00, world, entries, unkE8, entryCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MoppOwner
{
    std::uint8_t unk00[0x430];  // 0x000
    void* world;                // 0x430
};
static_assert(offsetof(MoppOwner, world) == 0x430, "world offset");

class MoppEntry
{
public:
    virtual ~MoppEntry();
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
    virtual MoppOwner* GetOwner();  // 0x138
    virtual void Slot28();
    virtual void Slot29();
    virtual void ClearEntry();      // 0x150
};

class CellMopp
{
public:
    void ClearEntries();  // compared: 0x3faed0

    std::uint8_t unk00[0xE0];  // 0x00
    MoppEntry** entries;       // 0xE0
    std::uint32_t unkE8;       // 0xE8
    std::uint16_t entryCount;  // 0xEC
};
static_assert(offsetof(CellMopp, entries) == 0xE0, "entries offset");
static_assert(offsetof(CellMopp, entryCount) == 0xEC, "entryCount offset");
