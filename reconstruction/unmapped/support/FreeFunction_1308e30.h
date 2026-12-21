// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node1308e30, Owner1308e30, LockGuard1308e30, LockGuard1308e30::Release, Lock1308e30, Unlock1308e30, Function1308e30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

void Lock1308e30(void* a_lock);
void Unlock1308e30(void* a_lock);

struct LockGuard1308e30
{
    explicit LockGuard1308e30(void* a_lock)
        : lock(a_lock)
    {
        if (lock) {
            Lock1308e30(lock);
        }
    }

    ~LockGuard1308e30()
    {
        Release();
    }

    // noexcept: the target's exception data has a terminate state covering this call.
    void Release() noexcept
    {
        if (lock) {
            Unlock1308e30(lock);
        }
    }

    void* lock;  // +0x00
};

struct Node1308e30
{
    std::uint8_t unk00[0x18];  // +0x00
    void* field18;             // +0x18
};
static_assert(offsetof(Node1308e30, field18) == 0x18, "Node1308e30::field18 offset mismatch");

struct Owner1308e30
{
    std::uint8_t unk00[0x18];  // +0x00
    std::uint8_t lock[0x08];   // +0x18
    Node1308e30* node;         // +0x20
};
static_assert(offsetof(Owner1308e30, lock) == 0x18, "Owner1308e30::lock offset mismatch");
static_assert(offsetof(Owner1308e30, node) == 0x20, "Owner1308e30::node offset mismatch");

bool Function1308e30(Owner1308e30* a_owner);  // compared: 0x1308e30
