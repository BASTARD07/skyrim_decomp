// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbModifierWrapper, hkbDelayedModifier: EXE_RTTI
// unk08, unk58, unk5C, unk60, unk64: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// The base; its own layout is not spelled out.
class hkbModifierWrapper
{
public:
    hkbModifierWrapper(const hkbModifierWrapper& a_rhs, void* a_arg2, void* a_arg3);
    virtual ~hkbModifierWrapper();

    std::uint8_t unk08[0x50];  // 08
};

class hkbDelayedModifier : public hkbModifierWrapper
{
public:
    hkbDelayedModifier(const hkbDelayedModifier& a_rhs, void* a_arg2, void* a_arg3);
    ~hkbDelayedModifier() override;

    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
    std::uint32_t unk60;  // 60
    std::uint8_t  unk64;  // 64
};
