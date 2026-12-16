// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x44f0c0 (skyrim/ai/BGSPackageDataRefOLD_44f0c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// PackageDataPrimaryBase, TaggedStringHandle: GUESS(low)
// Owner44f040: GUESS(low) STANDIN
// PackageDataSecondaryBase, unk18, name: GUESS(low) STANDIN
#pragma once
#include "BGSPackageDataRefOLD_44f0c0.h"

class Owner44f040 : public PackageDataPrimaryBase, public PackageDataSecondaryBase
{
public:
    ~Owner44f040() override;

    TaggedStringHandle name;  // 10

    std::uint64_t unk18;  // 18
};
static_assert(offsetof(Owner44f040, name) == 0x10, "handle offset");
static_assert(sizeof(Owner44f040) == 0x20, "stand-in size");
