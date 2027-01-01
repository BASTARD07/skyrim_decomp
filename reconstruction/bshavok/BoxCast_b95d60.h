// Source exposure: mixed (the pinned image listing; through the included headers, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BoxCast_b95d60, BoxQuery_b95d60, Prepare, a_halfExtents, a_transform, a_radius, a_queryOut: GUESS(low)
// BoxCast_b95d60::unk00, highX, highY, highZ, unk2C, lowX, lowY, lowZ, unk3C, middleX, middleY, middleZ, reach, unk50, code: GUESS(low) STANDIN
// BoxQuery_b95d60::highX, highY, highZ, unk0C, lowX, lowY, lowZ, unk1C, middleX, middleY, middleZ, reach, unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C: GUESS(low) STANDIN
// hkVector4, hkTransform, hkAabb: from bshavok/hkpCdBody_b3fce0.h, labelled there
// MoppCode_b8e250, info: from bshavok/MoppSphereMachine_b8fb70.h, labelled there; hkpMoppCode_2b6050.h does not compile together with the vectors of hkpCdBody_b3fce0.h, both declare hkArray and hkMemoryRouter
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/AabbSteps_c3b510.h"
#include "bshavok/MoppSphereMachine_b8fb70.h"

// The box of a cast in the cells of the tree at its top level, where one cell is 65536 units.
struct BoxQuery_b95d60
{
    std::int32_t  highX;    // 00
    std::int32_t  highY;    // 04
    std::int32_t  highZ;    // 08
    std::uint32_t unk0C;    // 0C
    std::int32_t  lowX;     // 10
    std::int32_t  lowY;     // 14
    std::int32_t  lowZ;     // 18
    std::uint32_t unk1C;    // 1C
    std::int32_t  middleX;  // 20
    std::int32_t  middleY;  // 24
    std::int32_t  middleZ;  // 28
    std::int32_t  reach;    // 2C
    std::uint32_t unk30;    // 30
    std::uint32_t unk34;    // 34
    std::uint32_t unk38;    // 38
    std::uint32_t unk3C;    // 3C
    std::uint32_t unk40;    // 40
    std::uint32_t unk44;    // 44
    std::uint32_t unk48;    // 48
    std::uint32_t unk4C;    // 4C
};
static_assert(sizeof(BoxQuery_b95d60) == 0x50, "BoxQuery_b95d60 size, as in BoxCast_b95510.h");

// The state of one cast of a turned box against a tree.
// BoxCast_b95510.h declares the same object, with this function as its Prepare. It keeps the fields that are read and written here
// in an untyped array and takes the vectors as untyped pointers, so it cannot be used as it stands.
// Its member at 58 has another type there, which has the tree at the same place as the code type used here.
struct BoxCast_b95d60
{
    // Puts the box around the turned box into the units of the tree and fills the first query from it.
    void Prepare(const hkVector4& a_halfExtents, const hkTransform& a_transform, const float& a_radius, BoxQuery_b95d60& a_queryOut);  // compared: 0xb95d60

    std::uint8_t       unk00[0x20];  // 00
    std::int32_t       highX;        // 20
    std::int32_t       highY;        // 24
    std::int32_t       highZ;        // 28
    std::uint32_t      unk2C;        // 2C
    std::int32_t       lowX;         // 30
    std::int32_t       lowY;         // 34
    std::int32_t       lowZ;         // 38
    std::uint32_t      unk3C;        // 3C
    std::int32_t       middleX;      // 40
    std::int32_t       middleY;      // 44
    std::int32_t       middleZ;      // 48
    std::int32_t       reach;        // 4C
    std::uint64_t      unk50;        // 50, its first byte is the result in BoxCast_b95510.h
    const MoppCode_b8e250* code;      // 58
};
static_assert(offsetof(BoxCast_b95d60, code) == 0x58, "BoxCast_b95d60::code offset");
