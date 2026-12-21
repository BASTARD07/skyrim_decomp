// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkWorldObject::Func41_140DA3AC0: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkWorldObject, World_1047d00, handle, world, GetWorld, OnDetach, Attach: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct World_1047d00
{
    void Attach(void* a_handle);  // external: 0x1049c00

    std::uint8_t unk00[0x10];  // 00
    void* world;               // 10
};
static_assert(offsetof(World_1047d00, world) == 0x10, "World_1047d00::world offset");

class bhkWorldObject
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
    virtual void* GetWorld();                        // 138
    virtual void Slot28();                           // 140
    virtual bool Func41_140DA3AC0(World_1047d00* a_target);  // compared: 0x1047d00
    virtual void OnDetach();                         // 150

    std::uint8_t unk08[0x08];  // 08
    void* handle;              // 10
};
static_assert(offsetof(bhkWorldObject, handle) == 0x10, "bhkWorldObject::handle offset");
