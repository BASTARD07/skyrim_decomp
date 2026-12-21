// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// TESPackage, PackageLocArg, FirstView24, SecondView24, TargetView24, Function49cfb0, Unk2F05B0,
// Unk6A05C0, Unk69FF10, s_unkGlobal: GUESS(low); the class and member names come from the task
// symbol map, the shapes from the listing.
// vtable, formFlags, formType, first, second, flag, value: GUESS(low); offsets read from the listing.
// TESPackageVTable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESPackage;
struct FirstView24;
struct SecondView24;
struct TargetView24;

// The two vtable slots this function calls: 0x138 on the first view and 0x4C8 on the package
// view. Both tables are stand-in shapes read from the listing; only the slot offsets, the
// argument registers and the return widths matter.
struct FirstViewVTable
{
    std::uint8_t leadingSlots[0x138];
    bool (*unknown138)(FirstView24*);
};

class FirstView24
{
public:
    const FirstViewVTable* vtable;  // 00
};

struct TargetView24
{
    std::uint8_t unknown00[0x24];
    std::uint8_t value;  // 24
};

struct TESPackageVTable
{
    std::uint8_t leadingSlots[0x4C8];
    bool (*unknown4C8)(TESPackage*, bool);
};

struct PackageLocArg
{
    FirstView24*  first;   // 00
    SecondView24* second;  // 08
    bool          flag;    // 10
};

class TESPackage
{
public:
    bool Function49cfb0(PackageLocArg* a_arg);  // compared: 0x49cfb0
    bool Unk2F05B0(FirstView24* a_view);
    TargetView24* Unk6A05C0();

    const TESPackageVTable* vtable;  // 00
    std::uint8_t  unknown08[0x8];    // 08
    std::uint32_t formFlags;         // 10
    std::uint8_t  unknown14[0x6];    // 14
    std::uint8_t  formType;          // 1A

    static TESPackage* s_unkGlobal;
};
static_assert(offsetof(TESPackage, formFlags) == 0x10, "TESPackage::formFlags offset");
static_assert(offsetof(TESPackage, formType) == 0x1A, "TESPackage::formType offset");

struct SecondView24 : TESPackage
{
    bool Unk69FF10(TESPackage* a_package);
};
