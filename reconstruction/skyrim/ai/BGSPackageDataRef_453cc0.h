// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataRef, BGSPackageDataRef::Function453cc0, BGSPackageDataRef::unk00, BGSPackageDataRef::unk08, BGSPackageDataRef::resolver: GUESS(low)
// PackageTargetKey, PackageTargetKey::unk00, PackageTargetKey::unk08, PackageTargetResolver, PackageTargetResolver::Function4a5a30, a_key, a_other, handle: GUESS(low)
// BSPointerHandle, BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::nativeHandle, BSPointerHandle::IsValid, BSHandleRefObject::unk00, BSHandleRefObject::handleRefCount, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, index, slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSHandleRefObject
{
    std::uint8_t  unk00[0x8];
    std::uint32_t handleRefCount;  // 08
};

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];

struct BSPointerHandle
{
    // Sets the handle to zero.
    BSPointerHandle() : nativeHandle(0) {}

    // Returns whether the table entry at the handle's index has bit 26 set, the same bits 20-25 as the handle, and an object whose stored index matches.
    bool IsValid() const
    {
        const std::uint32_t index = nativeHandle & 0xfffffu;
        const HandleEntry&  slot = g_handleTable[index];
        if ((slot.flags & (1u << 26)) == 0 || ((slot.flags ^ nativeHandle) & 0x3f00000u) != 0) {
            return false;
        }
        return (slot.ptr->handleRefCount >> 11) == index;
    }

    std::uint32_t nativeHandle;  // 00
};

// A 16-byte description of the package's target, passed by value; the target copies it word by word.
struct PackageTargetKey
{
    // Copies both words.
    PackageTargetKey(const PackageTargetKey& a_other) : unk00(a_other.unk00), unk08(a_other.unk08) {}

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class PackageTargetResolver
{
public:
    // guess: returns the handle of the reference the key names.
    BSPointerHandle Function4a5a30(PackageTargetKey a_key);
};

class BGSPackageDataRef
{
public:
    // Returns whether the key resolves to a live reference.
    bool Function453cc0(const PackageTargetKey& a_key);

    std::uint64_t          unk00;     // 00
    std::uint64_t          unk08;     // 08
    PackageTargetResolver* resolver;  // 10
};
static_assert(0x10 == offsetof(BGSPackageDataRef, resolver), "the resolver sits at 10");
