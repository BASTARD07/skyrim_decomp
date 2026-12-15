// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// TESPackage, TESPackage::unk38, TESPackage::Function49a450, PackageLocation, PackageLocation::Function4a4c30, PackageLocation::Function4a55e0: GUESS(low)
// PackageRef, PackageRef::unk40, PackageBase, PackageBase::unk1A, PackageBase::Function277a80, kBaseTypeFloatSource: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

constexpr std::uint8_t kBaseTypeFloatSource = 0x18;

struct PackageBase
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t unk1A;  // 1A
    float Function277a80();  // declared only
};
static_assert(offsetof(PackageBase, unk1A) == 0x1A, "unk1A offset");

struct PackageRef
{
    std::uint8_t unk00[0x40];  // 00
    PackageBase* unk40;  // 40
};
static_assert(offsetof(PackageRef, unk40) == 0x40, "unk40 offset");

struct PackageLocation
{
    PackageRef* Function4a4c30();  // declared only
    std::int64_t Function4a55e0();  // declared only
};

class TESPackage
{
public:
    virtual ~TESPackage();  // 00

    // Return a float truncated to an integer for a location whose base has the float-source type, else the location's own value.
    std::int64_t Function49a450();  // compared: 0x49a450

    std::uint8_t unk08[0x30];  // 08
    PackageLocation* unk38;  // 38
};
static_assert(offsetof(TESPackage, unk38) == 0x38, "unk38 offset");
