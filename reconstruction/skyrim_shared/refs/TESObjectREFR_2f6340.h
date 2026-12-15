// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::sub_14029BBF0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Slot00 through TESObjectREFR::Slot1D: GUESS(low); placeholder vtable slots up to the slot at byte offset 0xE8
// GlobalObj2f6340, GlobalObj2f6340::Function4c96a0, GlobalObj2f6340::Function4c9730, GlobalObj2f6340::Function4c9c70: GUESS(low)
// g_unk21A05A8: GUESS(low); the manager pointer at RVA 0x21a05a8, named by its address as the tree names such globals
// Obj40_2f6340, Obj40_2f6340::unknown1A: GUESS(low)
// unknown00, unknown40, unknown48: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class TESObjectREFR;

struct GlobalObj2f6340
{
    void Function4c96a0(TESObjectREFR* a_refr);
    void Function4c9730(TESObjectREFR* a_refr);
    void Function4c9c70(TESObjectREFR* a_refr);
};

extern GlobalObj2f6340* g_unk21A05A8;

// The object reached through the member at offset 0x40.
struct Obj40_2f6340
{
    std::uint8_t unknown00[0x1A];   // 00
    std::uint8_t unknown1A;         // 1A
    std::uint8_t unknown1B[0x25];   // 1B
};
static_assert(offsetof(Obj40_2f6340, unknown1A) == 0x1A, "unknown1A offset");

class TESObjectREFR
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
    virtual bool Slot1D();
    void sub_14029BBF0(void* a_arg);

    std::uint8_t unknown08[0x38];   // 08
    Obj40_2f6340* unknown40;        // 40
    std::uint8_t unknown48[0x50];   // 48
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, unknown40) == 0x40, "unknown40 offset");
