// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function5f3e70, Node5f3e70, Table5f3e70, gEnterLock5f3e70, gLeaveLock5f3e70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node5f3e70
{
    std::int32_t id;           // 00
    std::uint8_t unk04[0x2C];  // 04
    const void* key;           // 30
    std::uint8_t unk38[0x10];  // 38
    Node5f3e70* next;          // 48
};
static_assert(offsetof(Node5f3e70, key) == 0x30, "Node5f3e70::key offset");
static_assert(offsetof(Node5f3e70, next) == 0x48, "Node5f3e70::next offset");

struct Table5f3e70
{
    std::uint8_t unk00[0x08];  // 00
    Node5f3e70* head;          // 08
    std::uint8_t unk10[0x08];  // 10
    std::uint8_t lock[0x28];   // 18
};
static_assert(offsetof(Table5f3e70, head) == 0x08, "Table5f3e70::head offset");
static_assert(offsetof(Table5f3e70, lock) == 0x18, "Table5f3e70::lock offset");

using LockFn5f3e70 = void(__cdecl*)(void* a_lock);
extern LockFn5f3e70 const gEnterLock5f3e70;
extern LockFn5f3e70 const gLeaveLock5f3e70;

std::int32_t Function5f3e70(Table5f3e70* a_table, const void* a_key);  // compared: 0x5f3e70
