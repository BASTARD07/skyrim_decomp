// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GASObject, GASObject::Functiond125c0, Member38, Member38::Clear, LinkedUserData, LinkedUserData::Slot00, LinkedUserData::Method1, LinkedUserData::SetLastObjectValue, ProtoLink, GMemoryHeap, g_globalHeap3275ae0, Unkd115b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GMemoryHeap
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
    virtual void Free(void* block);
};

extern GMemoryHeap* g_globalHeap3275ae0;

class LinkedUserData
{
public:
    virtual void Slot00();
    virtual void Method1(void* a_object, void* a_value);
    void SetLastObjectValue(void* a_object, void* a_value, bool a_internal);
};

struct ProtoLink
{
    void*           field0;   // 00
    LinkedUserData* field8;   // 08
};

struct Member38
{
    void Clear();
    std::uint8_t data[0x20];
};

void Unkd115b0(void* a_ptr);

class GASObject
{
public:
    void Functiond125c0();

    std::uint8_t  gap00[0x20];   // 00
    std::uint64_t part20;        // 20
    ProtoLink*    field28;       // 28
    std::uint8_t  gap30[0x8];    // 30
    Member38      member38;      // 38
    void*         field58;       // 58
    std::uint8_t  gap60[0x8];    // 60
};
static_assert(offsetof(GASObject, part20) == 0x20, "part20 offset");
static_assert(offsetof(GASObject, field28) == 0x28, "link pointer offset");
static_assert(offsetof(GASObject, member38) == 0x38, "member at 0x38 offset");
static_assert(offsetof(GASObject, field58) == 0x58, "field58 offset");
static_assert(sizeof(GASObject) == 0x68, "GASObject size");
