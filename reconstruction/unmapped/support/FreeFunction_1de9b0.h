// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1de9b0, Base_1de9b0, SubBase_1de9b0, Host_1de9b0, MarkChanged_0A, unk08, flags08, BaseSlot01 to BaseSlot09: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Base_1de9b0
{
public:
    virtual ~Base_1de9b0();
    virtual void BaseSlot01();
    virtual void BaseSlot02();
    virtual void BaseSlot03();
    virtual void BaseSlot04();
    virtual void BaseSlot05();
    virtual void BaseSlot06();
    virtual void BaseSlot07();
    virtual void BaseSlot08();
    virtual void BaseSlot09();
    virtual void MarkChanged_0A(std::uint32_t a_mask);  // 0x50

    std::uint8_t unk08[0xA8];  // 0x08
};
static_assert(sizeof(Base_1de9b0) == 0xB0, "Base_1de9b0 size");

class SubBase_1de9b0
{
public:
    virtual ~SubBase_1de9b0();

    std::uint32_t flags08;  // 0x08
};
static_assert(offsetof(SubBase_1de9b0, flags08) == 0x08, "SubBase_1de9b0::flags08 offset");

class Host_1de9b0 : public Base_1de9b0, public SubBase_1de9b0
{
};

// Replaces bits 18-19 of a_self->flags08 with the low two bits of a_value and marks the owning host with flag 8.
void Function1de9b0(SubBase_1de9b0* a_self, std::uint8_t a_value);  // compared: 0x1de9b0
