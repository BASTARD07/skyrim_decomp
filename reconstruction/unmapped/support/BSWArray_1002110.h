// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiIntegersExtraData, BSWArray: EXE_RTTI
// g_data332fee0, Functionef9b50, unk08: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_data332fee0;

// The base; only what this constructor needs is declared.
class NiIntegersExtraData
{
public:
    NiIntegersExtraData(std::uint32_t a_arg1, const std::uint32_t* a_arg2);  // callee at 0xf12830
    virtual ~NiIntegersExtraData();

    void Functionef9b50(void* a_arg1);

    std::uint8_t unk08[0x20];  // 08
};

class BSWArray : public NiIntegersExtraData
{
public:
    BSWArray(std::uint32_t a_arg1, const std::uint32_t* a_arg2);
    ~BSWArray() override;
};
