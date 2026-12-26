// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSNamedPackageData, IPackageData: EXE_RTTI
// Objeb1100: declared and labelled in the included header
// PackageDataName_4505e0, bits, text, name: GUESS(low)
#pragma once

#include "Objeb1100.h"

#include <cstddef>
#include <cstdint>

// A shared string whose two lowest pointer bits hold flags.
struct PackageDataName_4505e0
{
    ~PackageDataName_4505e0() { text.~Objeb1100(); }

    union
    {
        std::uintptr_t bits;  // 00
        Objeb1100      text;  // 00
    };
};
static_assert(sizeof(PackageDataName_4505e0) == 0x08, "PackageDataName_4505e0 size");

class IPackageData
{
public:
    virtual ~IPackageData() {}
};

// Adds a name to a kind of package data.
template <class Data>
class BGSNamedPackageData : public Data
{
public:
    ~BGSNamedPackageData() override;  // compared: 0x4505e0

    PackageDataName_4505e0 name;  // 08
};
static_assert(sizeof(BGSNamedPackageData<IPackageData>) == 0x10, "BGSNamedPackageData size");
