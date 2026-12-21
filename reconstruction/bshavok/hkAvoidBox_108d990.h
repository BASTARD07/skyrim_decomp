// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// hkAvoidBox, hkAvoidBox::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// AvoidBoxBase, AvoidBoxParams, InitAvoidBox, AvoidBoxState1, AvoidBoxState2, fields: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct AvoidBoxParams
{
    std::uint32_t id;          // 00
    std::uint8_t pad04[0x2C];  // 04
    std::uint8_t baseData;     // 30
};
static_assert(offsetof(AvoidBoxParams, baseData) == 0x30, "baseData offset");

struct AvoidBoxState1
{
    AvoidBoxState1() = default;
    ~AvoidBoxState1();  // external

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t pad14;  // 14
};
static_assert(sizeof(AvoidBoxState1) == 0x18, "AvoidBoxState1 size");

struct AvoidBoxState2
{
    AvoidBoxState2() = default;
    ~AvoidBoxState2();  // external

    std::uint64_t unk00;       // 00
    std::uint8_t pad08[0x90];  // 08
};
static_assert(sizeof(AvoidBoxState2) == 0x98, "AvoidBoxState2 size");

class AvoidBoxBase
{
public:
    virtual ~AvoidBoxBase();
    AvoidBoxBase(const void* data, std::uint32_t id);  // external

    std::uint8_t pad08[0x128];  // 008
};
static_assert(sizeof(AvoidBoxBase) == 0x130, "AvoidBoxBase size");

class hkAvoidBox : public AvoidBoxBase
{
public:
    void InitAvoidBox();  // external

    explicit hkAvoidBox(const AvoidBoxParams& params);  // compared: 0x108d990

    AvoidBoxState1 state1;  // 130
    AvoidBoxState2 state2;  // 148
    std::uint8_t unk1E0;    // 1E0
    std::uint8_t unk1E1;    // 1E1
};
static_assert(offsetof(hkAvoidBox, state1) == 0x130, "state1 offset");
static_assert(offsetof(hkAvoidBox, state2) == 0x148, "state2 offset");
static_assert(offsetof(hkAvoidBox, unk1E0) == 0x1E0, "unk1E0 offset");
