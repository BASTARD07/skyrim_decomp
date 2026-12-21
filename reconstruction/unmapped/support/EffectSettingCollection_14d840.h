// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EffectSettingCollection, EffectSettingMember14d840: GUESS(low) STANDIN
// EffectSettingCollection::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectSettingMember14d840
{
    ~EffectSettingMember14d840();

    std::uint8_t unk00[0x10];  // +0x00
};

class EffectSettingCollection
{
public:
    // noexcept: the target's exception data has a terminate state covering this call.
    virtual ~EffectSettingCollection() noexcept;  // compared: 0x14d840 (scalar deleting dtor)

    void Clear();

    EffectSettingMember14d840 member08;  // +0x08
};
static_assert(offsetof(EffectSettingCollection, member08) == 0x08, "EffectSettingCollection::member08 offset mismatch");
static_assert(sizeof(EffectSettingCollection) == 0x18, "EffectSettingCollection size mismatch");
