// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Class1382570, Root1382570, BaseA1382570, BaseB1382570: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Root1382570
{
public:
    Root1382570()
        : unk08(0)
        , unk10(0)
    {
    }

    std::uint64_t unk08;       // 08
    std::uint16_t unk10;       // 10
    std::uint8_t unk12[0x06];  // 12
};
static_assert(sizeof(Root1382570) == 0x10, "Root1382570 size");

class BaseA1382570 : public Root1382570
{
public:
    virtual void Unk_00();
};
static_assert(sizeof(BaseA1382570) == 0x18, "BaseA1382570 size");

class BaseB1382570
{
public:
    virtual void Unk_00();
};
static_assert(sizeof(BaseB1382570) == 0x08, "BaseB1382570 size");

class Class1382570 : public BaseA1382570, public BaseB1382570
{
public:
    Class1382570();  // compared: 0x1382570

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(offsetof(Class1382570, unk08) == 0x08, "Class1382570::unk08 offset");
static_assert(offsetof(Class1382570, unk10) == 0x10, "Class1382570::unk10 offset");
static_assert(offsetof(Class1382570, unk20) == 0x20, "Class1382570::unk20 offset");
static_assert(offsetof(Class1382570, unk38) == 0x38, "Class1382570::unk38 offset");
static_assert(sizeof(Class1382570) == 0x40, "Class1382570 size");
