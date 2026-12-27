// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NodeBase_abef20, Derived_abef20, ArrayField_abef20, Member30_abef20, MemberB0_abef20, MemberD0_abef20: GUESS(low); destructor releasing members in reverse order
#pragma once

#include <cstdint>

extern void* g_allocator_abef20;

struct ArrayField_abef20
{
    ~ArrayField_abef20() { Release(g_allocator_abef20); }
    void Release(void* alloc);

    std::uint8_t data[0x10];
};

struct Member30_abef20
{
    ~Member30_abef20();

    std::uint8_t data[0x70];
};

struct MemberB0_abef20
{
    ~MemberB0_abef20();

    std::uint8_t data[0x20];
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct MemberD0_abef20
{
    ~MemberD0_abef20() { DeleteCriticalSection(data); }

    std::uint8_t data[0x28];
};

class NodeBase_abef20
{
public:
    virtual ~NodeBase_abef20() {}

    std::uint64_t unk08;  // 08
};

class __declspec(novtable) Derived_abef20 : public NodeBase_abef20
{
public:
    ~Derived_abef20() override;

    ArrayField_abef20 arr10;  // 10
    ArrayField_abef20 arr20;  // 20
    Member30_abef20 mem30;    // 30
    ArrayField_abef20 arrA0;  // a0
    MemberB0_abef20 memB0;    // b0
    MemberD0_abef20 memD0;    // d0
};
