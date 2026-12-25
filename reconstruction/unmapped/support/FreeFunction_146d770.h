// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function146d770, Lock146d770, LockGuard146d770, BaseA146d770, SubObj146d770, Outer146d770, Vec146d770, Result146d770, Enter146d770, Leave146d770, Call146d930, lock, pointer, unk00, unk08, lo, hi, a_lock, a_vec, a_arg4, a_arg5, a_flag, guard, outer: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Lock146d770
{
    std::uint8_t unk00[0x28];  // 00
};

void Enter146d770(Lock146d770* a_lock);
void Leave146d770(Lock146d770* a_lock);

struct LockGuard146d770
{
    explicit LockGuard146d770(Lock146d770* a_lock) : pointer(a_lock)
    {
        if (pointer != nullptr) {
            Enter146d770(pointer);
        }
    }

    ~LockGuard146d770()
    {
        if (pointer != nullptr) {
            Leave146d770(pointer);
        }
    }

    Lock146d770* pointer;  // 00
};

struct Vec146d770
{
    std::uint64_t lo;  // 00
    std::uint64_t hi;  // 08
};
static_assert(sizeof(Vec146d770) == 0x10, "Vec146d770 size");

struct Result146d770
{
    // noexcept: target 0x146d770 has no unwind state destroying Result146d770 around Leave146d770 at 0x7c.
    ~Result146d770() noexcept;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct BaseA146d770
{
    std::uint8_t unk00[0x178];  // 000
};

struct SubObj146d770
{
    // Locks the subobject and forwards the call to the outer object.
    Result146d770 Function146d770(const Vec146d770& a_vec, void* a_arg4, void* a_arg5);  // compared: 0x146d770

    std::uint8_t unk00[0x28];  // 00
    Lock146d770 lock;          // 28
};
static_assert(offsetof(SubObj146d770, lock) == 0x28, "SubObj146d770::lock offset");

struct Outer146d770 : BaseA146d770, SubObj146d770
{
    Result146d770 Call146d930(Vec146d770 a_vec, std::uint8_t a_flag, void* a_arg4, void* a_arg5);
};
