// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, ImageSpaceModifierInstance, ImageSpaceModifierInstanceDOF, CellFlags, NiPoint3: GUESS(low)
// PlayerCharacter::UpdateDynamicDOF: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x757090 PlayerCharacter::UpdateDynamicDOF
#pragma once
#include <cstdint>
#include <cstddef>

struct NiPoint3
{
    float x; // 00
    float y; // 04
    float z; // 08
};

class ImageSpaceModifierInstance
{
public:
    void Function2a33f0();
    std::uint8_t unk00[0x14]; // 00
    float field14; // 14
    std::uint8_t unk18[0x0C]; // 18
    std::uint32_t flags24; // 24
};
static_assert(offsetof(ImageSpaceModifierInstance, field14) == 0x14, "field14 offset");
static_assert(offsetof(ImageSpaceModifierInstance, flags24) == 0x24, "flags24 offset");

class ImageSpaceModifierInstanceDOF : public ImageSpaceModifierInstance
{
public:
    enum class DepthOfFieldMode
    {
        kFrontBack = 0,
        kFront = 1,
        kBack = 2,
        kNone = 3
    };
    static ImageSpaceModifierInstanceDOF* Function2a48a0(float a_distance, float a_range, DepthOfFieldMode a_mode,
                                                         float a_strength, float a_duration);
};

class CellFlags
{
public:
    std::uint8_t pad00[0x40]; // 00
    std::uint8_t flags40; // 40
};
static_assert(offsetof(CellFlags, flags40) == 0x40, "flags40 offset");

class PlayerCharacter
{
public:
    void UpdateDynamicDOF();
    static PlayerCharacter* singleton;
    std::uint8_t pad00[0x48]; // 00
    float field48; // 48
    float field4C; // 4C
    float field50; // 50
    float field54; // 54
    float field58; // 58
    float field5C; // 5C
    CellFlags* field60; // 60
    std::uint8_t pad68[0x700 - 0x68]; // 68
    ImageSpaceModifierInstanceDOF* field700; // 700
    float field708; // 708
    std::uint8_t field70C; // 70C
    std::uint8_t pad70D[3]; // 70D
    float field710; // 710
    float field714; // 714
    float field718; // 718
    float field71C; // 71C
    float field720; // 720
    float field724; // 724
};
static_assert(offsetof(PlayerCharacter, field48) == 0x48, "field48 offset");
static_assert(offsetof(PlayerCharacter, field60) == 0x60, "field60 offset");
static_assert(offsetof(PlayerCharacter, field700) == 0x700, "field700 offset");
static_assert(offsetof(PlayerCharacter, field708) == 0x708, "field708 offset");
static_assert(offsetof(PlayerCharacter, field70C) == 0x70C, "field70C offset");
static_assert(offsetof(PlayerCharacter, field710) == 0x710, "field710 offset");
static_assert(offsetof(PlayerCharacter, field724) == 0x724, "field724 offset");

extern bool g_dofEnabled3244c84;
extern float g_20b7440;
extern float g_20b7458;
extern bool g_dofTransition20b76b4;
extern float g_20d8a30;
extern float g_343436390;
extern float g_3275608;
extern std::uint32_t g_3275610;
extern float g_20b76ac;
extern float g_20b76b0;
extern float g_20b76a8;
extern float g_20b76a4;
extern float g_20b73e0;
extern float g_20b7428;
extern float g_20b7410;
extern float g_20b73f8;
