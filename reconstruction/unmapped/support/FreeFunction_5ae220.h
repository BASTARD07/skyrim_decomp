// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5ae220, Owner_5ae220, PtrVec_5ae220, Dispatch_5ae220, AllocRaw_5ae220, FreeBlock_5ae220, ThrowBadArrayNewLen_5ae220, FreeVec_5ae220, CopyAndDispatch_5ae220: GUESS(low)
// _invalid_parameter_noinfo_noreturn: OBSERVED; C runtime import called by the target
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn();

void*             AllocRaw_5ae220(std::size_t a_bytes);
void              FreeBlock_5ae220(void* a_block, std::size_t a_bytes);
[[noreturn]] void ThrowBadArrayNewLen_5ae220();

struct PtrVec_5ae220
{
    void** first00;  // 00
    void** last08;   // 08
    void** end10;    // 10

    PtrVec_5ae220() : first00(nullptr), last08(nullptr), end10(nullptr) {}
};
static_assert(sizeof(PtrVec_5ae220) == 0x18, "PtrVec_5ae220 size");

struct Owner_5ae220
{
    std::uint64_t header00;  // 00
    PtrVec_5ae220 items08;   // 08
};
static_assert(sizeof(Owner_5ae220) == 0x20, "Owner_5ae220 size");

void Dispatch_5ae220(std::uint32_t a_code, const PtrVec_5ae220& a_items);

// Frees a vector buffer using MSVC's aligned large-block deallocation check.
inline void FreeVec_5ae220(void* a_block, std::size_t a_bytes)
{
    if (a_bytes >= 0x1000) {
        a_bytes += 0x27;
        const std::uintptr_t base = static_cast<const std::uintptr_t*>(a_block)[-1];
        const std::uintptr_t gap = reinterpret_cast<std::uintptr_t>(a_block) - base;
        if (gap < 8 || gap > 0x27) {
            _invalid_parameter_noinfo_noreturn();
        }
        a_block = reinterpret_cast<void*>(base);
    }
    FreeBlock_5ae220(a_block, a_bytes);
}

void Function5ae220(Owner_5ae220* a_self);
