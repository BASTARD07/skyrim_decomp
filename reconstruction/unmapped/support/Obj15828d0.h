// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15828d0, Obj15828d0::Function15828d0, g_unk15828d0_0, g_unk15828d0_1, g_unk15828d0_2, g_unk15828d0_3, g_unk15828d0_4, g_unk15828d0_5, g_unk15828d0_6, g_unk15828d0_7, g_unk15828d0_8, g_unk15828d0_9, g_unk15828d0_10, g_unk15828d0_11, g_unk15828d0_12, g_unk15828d0_13, g_unk15828d0_14, g_unk15828d0_15, value, a_arg1, DataA15828d0, Member0_15828d0, DataA15828d0::unk00, Member1_15828d0, DataA15828d0::unk08, Member2_15828d0, DataA15828d0::unk10, DataA15828d0::unk18, DataA15828d0::unk1C, DataA15828d0::unk20, DataA15828d0::unk24, DataA15828d0::unk28, DataA15828d0::unk2C, DataA15828d0::unk30, DataA15828d0::unk34, DataA15828d0::unk38, DataA15828d0::unk3C, DataA15828d0::unk40, DataA15828d0::unk44, DataA15828d0::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA15828d0;

struct Member0_15828d0
{
};

struct Member1_15828d0
{
};

struct Member2_15828d0
{
};

struct DataA15828d0
{
    Member0_15828d0* unk00;  // 00
    Member1_15828d0* unk08;  // 08
    Member2_15828d0* unk10;  // 10
    float unk18;  // 18
    float unk1C;  // 1C
    float unk20;  // 20
    float unk24;  // 24
    float unk28;  // 28
    float unk2C;  // 2C
    float unk30;  // 30
    float unk34;  // 34
    float unk38;  // 38
    float unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
};

extern Member0_15828d0 g_unk15828d0_0;
extern Member1_15828d0 g_unk15828d0_1;
extern Member2_15828d0 g_unk15828d0_2;
extern float g_unk15828d0_3;
extern float g_unk15828d0_4;
extern float g_unk15828d0_5;
extern float g_unk15828d0_6;
extern float g_unk15828d0_7;
extern float g_unk15828d0_8;
extern float g_unk15828d0_9;
extern float g_unk15828d0_10;
extern float g_unk15828d0_11;
extern float g_unk15828d0_12;
extern std::uint32_t g_unk15828d0_13;
extern std::uint8_t g_unk15828d0_14;
extern std::uint8_t g_unk15828d0_15;

// A partial view of the class that owns the function.
class Obj15828d0
{
public:
    std::uint32_t Function15828d0(DataA15828d0* a_arg1) const;
};
