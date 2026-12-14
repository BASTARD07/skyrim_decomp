// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSPSysHavokUpdateModifier: GUESS(low)
// BSPSysHavokUpdateModifier::Func37_140D07730: CRASHLOGGER_PDB(59818@2026.10.24)
// OwnerNode, SubObject, ModifierEntry, UpdateTarget, Local and their members: GUESS(low); offsets read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

// the record the update call fills in
struct Local
{
    float value;  // 50
    int count;    // 54
};
static_assert(sizeof(Local) == 0x8, "local record size");

class UpdateTarget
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
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Func44(Local* a_local, unsigned a_flag);  // slot 44, target [vtable+0x160]
};

// one 0x20-byte entry of the per-index table
struct ModifierEntry
{
    std::uint8_t unk00[0xC];
    float value;           // 0C
    std::uint8_t unk10[4];  // 10
    float updated;         // 14
    std::uint8_t unk18[8];  // 18
};
static_assert(sizeof(ModifierEntry) == 0x20, "entry size");

struct SubObject
{
    std::uint8_t unk00[0x118];
    UpdateTarget** targets;  // 118
};

struct OwnerNode
{
    std::uint8_t unk00[0x7C];
    std::uint16_t count;     // 7C
    std::uint8_t unk7E[0x12];
    ModifierEntry* entries;  // 90
    std::uint8_t unk98[0x10];
    SubObject* sub;          // A8
};

class BSPSysHavokUpdateModifier
{
public:
    bool Func37_140D07730(float a_value, OwnerNode* a_node);  // compared: 0xf9dd10
};
