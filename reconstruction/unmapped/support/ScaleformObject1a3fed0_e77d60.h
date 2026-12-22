// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GRefCountImplCore: EXE_RTTI
// refCount, ScaleformObject1a3fed0, unk10, unk18, unk20, unk24, unk28, unk2C, unk30: GUESS(low); offsets and sizes are from the listing
// ScaleformObject1a3fed0 stands for a class whose table has no type information; the name is made up
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountImplCore
{
public:
    GRefCountImplCore() :
        refCount(1)
    {}
    virtual ~GRefCountImplCore();

    // volatile: the community declaration of this count has it.
    volatile std::int32_t refCount;  // 08
};

class ScaleformObject1a3fed0 : public GRefCountImplCore
{
public:
    ScaleformObject1a3fed0(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);
    ~ScaleformObject1a3fed0() override;

    std::uint32_t unk10;  // 10
    void*         unk18;  // 18
    float         unk20;  // 20
    std::uint32_t unk24;  // 24
    float         unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
};
