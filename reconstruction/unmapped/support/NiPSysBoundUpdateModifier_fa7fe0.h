// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysBoundUpdateModifier, NiPSysBoundUpdateModifier::sub_140D10AF0, ModifierNamefa7fe0, ModifierNamefa7fe0::ModifierNamefa7fe0, ModifierNamefa7fe0::~ModifierNamefa7fe0, ModifierNamefa7fe0::unk00, ModifierBasefa7fe0, ModifierBasefa7fe0::ModifierBasefa7fe0, ModifierBasefa7fe0::~ModifierBasefa7fe0, ModifierBasefa7fe0::unk08, NiPSysBoundUpdateModifier::InitBoundsFA8F20, NiPSysBoundUpdateModifier::skip30, NiPSysBoundUpdateModifier::unk32, NiPSysBoundUpdateModifier::data38, a_name, a_order, a_unused, a_updateSkip: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ModifierNamefa7fe0
{
    ModifierNamefa7fe0();
    ~ModifierNamefa7fe0();

    std::uint8_t unk00[0x08];  // 00
};

class ModifierBasefa7fe0
{
public:
    ModifierBasefa7fe0(const ModifierNamefa7fe0& a_name, std::uint32_t a_order);
    virtual ~ModifierBasefa7fe0();

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(ModifierBasefa7fe0) == 0x30, "ModifierBasefa7fe0 size");

class NiPSysBoundUpdateModifier : public ModifierBasefa7fe0
{
public:
    NiPSysBoundUpdateModifier(void* a_unused, std::uint16_t a_updateSkip);  // compared: 0xfa7fe0
    void InitBoundsFA8F20(std::uint16_t a_updateSkip);

    std::uint16_t skip30;  // 30
    std::uint16_t unk32;   // 32
    std::uint64_t data38;  // 38
};
static_assert(offsetof(NiPSysBoundUpdateModifier, skip30) == 0x30, "skip30 offset");
static_assert(offsetof(NiPSysBoundUpdateModifier, unk32) == 0x32, "unk32 offset");
static_assert(offsetof(NiPSysBoundUpdateModifier, data38) == 0x38, "data38 offset");
