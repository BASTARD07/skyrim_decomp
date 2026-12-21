// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioneca460, RefObj_eca460, RefPtr_eca460: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

constexpr std::uint32_t kRefStep_eca460 = 0x1000u;
constexpr std::uint32_t kRefMask_eca460 = 0xFFFFF000u;

class RefObj_eca460
{
public:
    virtual ~RefObj_eca460();

    std::uint8_t unk08[0x08];       // 0x08
    volatile long refCount;         // volatile: target uses lock cmpxchg retry loop (0x10)
};
static_assert(offsetof(RefObj_eca460, refCount) == 0x10, "refCount offset");

inline void AddRef_eca460(RefObj_eca460* a_obj)
{
    long current = a_obj->refCount;
    long desired;
    do {
        desired = current;
        // Atomic compare-and-swap update.
        current = _InterlockedCompareExchange(
            &a_obj->refCount,
            static_cast<long>(static_cast<std::uint32_t>(current) + kRefStep_eca460),
            desired);
    } while (current != desired);
}

inline void Release_eca460(RefObj_eca460* a_obj)
{
    long current = a_obj->refCount;
    long desired;
    std::uint32_t updated;
    do {
        desired = current;
        updated = static_cast<std::uint32_t>(current) - kRefStep_eca460;
        // Atomic compare-and-swap update.
        current = _InterlockedCompareExchange(&a_obj->refCount, static_cast<long>(updated), desired);
    } while (current != desired);
    if ((updated & kRefMask_eca460) == 0) {
        delete a_obj;
    }
}

struct RefPtr_eca460
{
    RefObj_eca460* ptr;  // 0x00
};
static_assert(offsetof(RefPtr_eca460, ptr) == 0x00, "ptr offset");

RefPtr_eca460* Functioneca460(RefPtr_eca460* a_self, RefObj_eca460* a_rhs);  // compared: 0xeca460
