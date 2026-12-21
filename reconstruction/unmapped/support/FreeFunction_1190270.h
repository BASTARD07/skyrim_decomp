// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1190270, Service_1190270, Holder_1190270, Owner_1190270, service, holder, item, Dispatch: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Service_1190270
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
    virtual void Dispatch(void* a_item, std::uint32_t a_flag);  // 78
};

struct Holder_1190270
{
    std::uint8_t unk000[0x498];  // 000
    Service_1190270* service;    // 498
};
static_assert(offsetof(Holder_1190270, service) == 0x498, "Holder_1190270::service offset");

struct Owner_1190270
{
    std::uint8_t unk00[0x68];  // 00
    Holder_1190270* holder;    // 68
    void* item;                // 70
};
static_assert(offsetof(Owner_1190270, holder) == 0x68, "Owner_1190270::holder offset");
static_assert(offsetof(Owner_1190270, item) == 0x70, "Owner_1190270::item offset");

bool Function1190270(Owner_1190270* a_self, std::uint32_t a_flag);  // compared: 0x1190270
