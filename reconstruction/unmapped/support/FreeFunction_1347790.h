// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1347790, Target_1347790, Base_1347790, Iface_1347790, Obj_1347790, GetTarget_13477c0: GUESS(low)
#pragma once

#include <cstdint>

struct Target_1347790
{
    virtual void Slot00(std::uint32_t a_arg1, std::uint32_t a_arg2) = 0;  // 0x00
};

struct Base_1347790
{
    std::uint64_t unk00;  // 0x00
};

struct Iface_1347790
{
    std::uint64_t unk00;  // 0x00
};

struct Obj_1347790
    : Base_1347790
    , Iface_1347790
{
    Target_1347790* GetTarget_13477c0();  // 0x13477c0
};

void Function1347790(Iface_1347790& a_iface, std::uint32_t a_arg1, std::uint32_t a_arg2);  // compared: 0x1347790
