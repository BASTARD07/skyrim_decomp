// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiIntegersExtraData, BSWArray: EXE_RTTI
// g_data332fee0, unk08, Functionef9b50: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_data332fee0;

// The base; only what this constructor needs is declared.
class NiIntegersExtraData
{
public:
    NiIntegersExtraData();  // callee at 0xf12830
    virtual ~NiIntegersExtraData();

    std::uint8_t unk08[0x20];  // 08
};

class BSWArray : public NiIntegersExtraData
{
public:
    BSWArray();
    ~BSWArray() override;

    void Functionef9b50(void* a_arg1);
};
