// Source exposure: mixed (the pinned image listing, run-time type information and the sources credited in IPackageData.h).
// Code origin: declarations shared by the package entry comparisons and copies.
// SPDX-License-Identifier: CC0-1.0
// IPackageData, BGSNamedPackageData: STANDIN EXE_RTTI; the types in the dynamic casts
// PolymorphicBase: GUESS(low) STANDIN; the parameter type of the entry operations, converted to IPackageData before the cast
// field08: GUESS(low); the tagged word of the named entry
#pragma once

#include "../../skyrim/ai/IPackageData.h"
#include <cstdint>

class PolymorphicBase : public IPackageData
{
};

template <class T>
class BGSNamedPackageData : public T
{
public:
    std::uint64_t field08;  // 08
};
