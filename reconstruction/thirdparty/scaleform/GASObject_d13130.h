// Source exposure: mixed (the pinned image listing; CrashLogger PDB names at the cited addresses).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GASValue, GASValue::~GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
// GASObject, Functiond13130, GASMemberTable, GASMemberEntry, GASMemberSlot, FindIndex,
// AssignFrom, ProtoObject, GASObjectInterface, Method09, entries, propertyFlags, slot,
// unk00, unk01, unk02, field10, table, iface: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GASNameNode;

// One member record of GASObject's member table: a value followed by its property flags.
struct GASMemberSlot
{
    std::uint8_t unk00;         // 00
    std::uint8_t propertyFlags;  // 01
    std::uint8_t unk02[0x26];    // 02
};
static_assert(sizeof(GASMemberSlot) == 0x28, "GASMemberSlot size");

struct GASMemberEntry
{
    std::uint64_t unk00;  // 00
    GASMemberSlot slot;   // 08
};
static_assert(sizeof(GASMemberEntry) == 0x30, "GASMemberEntry size");

// A Scaleform AS value. Only the two bytes the reconstructed body touches are modelled.
class GASValue
{
public:
    GASValue() : unk00(0), unk01(0) {}
    ~GASValue();

    // Copies the value part of a member slot into this value.
    void AssignFrom(const GASMemberSlot& a_slot);

    std::uint8_t unk00;        // 00
    std::uint8_t unk01;        // 01
    std::uint8_t unk02[0x16];  // 02
};
static_assert(sizeof(GASValue) == 0x18, "GASValue size");

// The hash table GASObject keeps at 0x18. Its entry block starts 0x18 bytes into the
// allocation `entries` points at.
class GASMemberTable
{
public:
    // Index of the named member, or a negative value when absent.
    std::int64_t FindIndex(const GASNameNode* a_name);

    std::uint64_t entries;    // 00
    std::uint8_t unk08[0x10];  // 08
};
static_assert(offsetof(GASMemberTable, entries) == 0, "entries offset");

// A partial view of the interface object reached through GASObject::field10: the interface
// subobject sits 0x20 bytes into it and slot 9 takes (void*, void*, bool).
class GASObjectInterface
{
public:
    virtual void Method00();
    virtual void Method01();
    virtual void Method02();
    virtual void Method03();
    virtual void Method04();
    virtual void Method05();
    virtual void Method06();
    virtual void Method07();
    virtual void Method08();
    virtual bool Method09(void* a1, void* a2, bool a3);
};

class ProtoObject
{
public:
    std::uint8_t unk00[0x20];   // 00
    GASObjectInterface iface;  // 20
};
static_assert(offsetof(ProtoObject, iface) == 0x20, "iface offset");

class GASObject
{
public:
    bool Functiond13130(void* a1, void* a2, bool a3);

    std::uint8_t unk00[0x10];  // 00
    ProtoObject* field10;     // 10
    GASMemberTable table;     // 18
};
static_assert(offsetof(GASObject, field10) == 0x10, "field10 offset");
static_assert(offsetof(GASObject, table) == 0x18, "table offset");
