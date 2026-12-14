// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSPackageDataRefOLD, BGSPackageDataRefOLD::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageDataPrimaryBase, PackageDataSecondaryBase, TaggedStringHandle, tagged, unk18: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class PackageDataPrimaryBase
{
public:
    virtual ~PackageDataPrimaryBase() {}  // 00; empty, so only its vtable store remains after inlining
};
static_assert(sizeof(PackageDataPrimaryBase) == 0x8, "primary base size");

class PackageDataSecondaryBase
{
public:
    virtual ~PackageDataSecondaryBase() {}  // 00; the second polymorphic base of the class
};
static_assert(sizeof(PackageDataSecondaryBase) == 0x8, "secondary base size");

// The handle stored at 0x10. Its release runs out of line: the deleting destructor calls it
// instead of inlining it, which is what the listing shows at the member offset.
class TaggedStringHandle
{
public:
    ~TaggedStringHandle();

    // tagged: GUESS(low); the low two bits are flags, the rest is the pooled pointer
    std::uint64_t tagged;  // 00
};
static_assert(sizeof(TaggedStringHandle) == 0x8, "tagged handle size");

class BGSPackageDataRefOLD : public PackageDataPrimaryBase, public PackageDataSecondaryBase
{
public:
    BGSPackageDataRefOLD();  // stand-in: defined in the .cpp so the compiler emits the vtables
    ~BGSPackageDataRefOLD() override;

    // name: GUESS(low); the tagged handle released by the compared destructor
    TaggedStringHandle name;  // 10

    // unk18: GUESS(low); never touched by the compared function, only required by the measured size
    std::uint64_t unk18;  // 18
};
static_assert(offsetof(BGSPackageDataRefOLD, name) == 0x10, "handle offset");
static_assert(sizeof(BGSPackageDataRefOLD) == 0x20, "package data reference size");
