// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Generated from matched 0x1b2a30 (unmapped/support/Obj1b2a30). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// 0x1054e30 Obj1054e30::Function1054e30
// CI hash: 0x1054e30 ?Function1054e30@Obj1054e30@@QEAAXXZ
// Adapted bodies: none.
#include "Obj1054e30.h"

// kNotOwnedFlag, kCapacityMask: GUESS(low)
// Guess: bit 31 of capacity set means the array does not own its storage; bits 0 to 29 are the capacity in elements.
static constexpr std::uint32_t kNotOwnedFlag = 0x80000000;
static constexpr std::uint32_t kCapacityMask = 0x3FFFFFFF;

// Empties the array and frees its block unless the not-owned flag is set (guess: the flag marks storage the array does not own), and leaves it without storage.
// noexcept: the compared function has the noexcept flag in its exception metadata, as does the matched project exemplar 0x1b2a30.
void Obj1054e30::Function1054e30() noexcept
{
    size = 0;
    if (!(capacity & kNotOwnedFlag)) {
        auto* allocator = &g_allocator1054e30;
        allocator->Deallocate(data, (capacity & kCapacityMask) * sizeof(Element));
    }
    data = nullptr;
    capacity = kNotOwnedFlag;
}
