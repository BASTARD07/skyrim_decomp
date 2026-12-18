// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part4de820, Part4de820::unk00, Part4de970, Part4de970::unk00, Part11fd7a0, Part11fd7a0::unk00, SingletonSlot31df208, SingletonSlot31eccb8: GUESS(low) STANDIN
// BSPathing, BSPathingCellManager, BSTEventSink, Pathing, CellAttachDetachEvent: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSTEventSink::unk08, BSTEventSink::unk10, Pathing::unk38, Pathing::unk78, Pathing::unk80, Pathing::unkA0, Pathing::unkA8, BSPathing::unk08, Pathing::Function11cba80: GUESS(low); offsets from the image, purposes unknown
// g_instance31eccb8, g_instance31df208: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CellAttachDetachEvent;

template <class>
class BSTEventSink;

// A member destroyed out of line; only its first word is declared.
class Part4de820
{
public:
    ~Part4de820();  // callee at 0x4de820

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part4de970
{
public:
    ~Part4de970();  // callee at 0x4de970

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part11fd7a0
{
public:
    ~Part11fd7a0();  // callee at 0x11fd7a0

    std::uint64_t unk00;  // 00
};

extern void* g_instance31eccb8;  // cleared when the object goes away
extern void* g_instance31df208;  // cleared when the object goes away

// Empties the global slot of a one-instance class (a BSTSingletonSDM base in the type descriptors).
class SingletonSlot31df208
{
public:
    ~SingletonSlot31df208() { g_instance31df208 = nullptr; }
};

class BSPathing
{
public:
    virtual ~BSPathing();  // callee at 0x11b90c0

    std::uint8_t unk08[0x10];  // 08
};

// Empties the global slot of a one-instance class (a BSTSingletonSDM base in the type descriptors).
class SingletonSlot31eccb8
{
public:
    ~SingletonSlot31eccb8() { g_instance31eccb8 = nullptr; }
};

class BSPathingCellManager : public SingletonSlot31eccb8
{
public:
    virtual ~BSPathingCellManager() {}
};

template <>
class BSTEventSink<CellAttachDetachEvent>
{
public:
    virtual ~BSTEventSink() {}

    std::uint8_t unk08[0x8];  // 08
    Part11fd7a0 unk10;  // 10
};

class Pathing : public SingletonSlot31df208, public BSPathing, public BSPathingCellManager, public BSTEventSink<CellAttachDetachEvent>
{
public:
    virtual ~Pathing();
    void Function11cba80();  // callee at 0x11cba80

    std::uint8_t unk38[0x40];  // 38
    Part4de970 unk78;  // 78
    std::uint8_t unk80[0x20];  // 80
    Part4de820 unkA0;  // A0
    std::uint8_t unkA8[0x10];  // A8
};
static_assert(sizeof(Pathing) == 0xb8, "the size its deleting destructor passes to the delete");
