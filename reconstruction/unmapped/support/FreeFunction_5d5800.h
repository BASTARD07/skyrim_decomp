// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Base20_5d5800, Target_5d5800, Part_5d5800, SelfVtbl_5d5800, Self_5d5800, Check4C8, vtbl00, part70, flagsC8, GetHandle_5d5800, CheckFlag_5d5800, HasFlag_5d5800, Function5d5800: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct Base20_5d5800
{
    virtual ~Base20_5d5800();
    std::uint8_t unk08[0x18];
};

static_assert(sizeof(Base20_5d5800) == 0x20, "layout");

struct Target_5d5800 : Base20_5d5800, BSHandleRefObject
{
};

static_assert(sizeof(Target_5d5800) == 0x30, "layout");

struct Part_5d5800
{
    std::uint8_t unk00[0x08];
};

struct Self_5d5800;

struct SelfVtbl_5d5800
{
    std::uint8_t unk00[0x4C8];
    bool (*Check4C8)(Self_5d5800* a_self, bool a_flag);
};

static_assert(offsetof(SelfVtbl_5d5800, Check4C8) == 0x4C8, "layout");

struct Self_5d5800
{
    SelfVtbl_5d5800* vtbl00;
    std::uint8_t unk08[0x68];
    Part_5d5800 part70;
    std::uint8_t unk78[0x50];
    std::uint32_t flagsC8;
};

static_assert(offsetof(Self_5d5800, part70) == 0x70, "layout");
static_assert(offsetof(Self_5d5800, flagsC8) == 0xC8, "layout");

const BSPointerHandle<Target_5d5800>* GetHandle_5d5800(Part_5d5800* a_part, BSPointerHandle<Target_5d5800>* a_out);
bool CheckFlag_5d5800(Self_5d5800* a_self, std::uint32_t a_flag);
bool HasFlag_5d5800(Part_5d5800* a_part, std::uint32_t a_flag);

bool Function5d5800(Self_5d5800* a_self);
