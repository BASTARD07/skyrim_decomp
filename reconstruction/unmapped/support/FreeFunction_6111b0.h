// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6111b0, Entry6111b0, Arr6111b0, Slot6111b0, FixedStr6111b0, List6111b0, GetName6111b0, AddName6111b0, RegisterMatched6111b0, g_ids_6111b0, g_list_6111b0, id00, data00, count10, data08, count18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry6111b0
{
    std::int64_t id00;
    std::uint8_t unk08[0x30];
};
static_assert(offsetof(Entry6111b0, id00) == 0x00, "Entry6111b0::id00 offset");
static_assert(sizeof(Entry6111b0) == 0x38, "Entry6111b0 size");

struct Arr6111b0
{
    const Entry6111b0* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
};
static_assert(offsetof(Arr6111b0, data00) == 0x00, "Arr6111b0::data00 offset");
static_assert(offsetof(Arr6111b0, count10) == 0x10, "Arr6111b0::count10 offset");

struct Slot6111b0
{
    const char* data00;
};
static_assert(offsetof(Slot6111b0, data00) == 0x00, "Slot6111b0::data00 offset");
static_assert(sizeof(Slot6111b0) == 0x08, "Slot6111b0 size");

struct FixedStr6111b0
{
    const char* data00;

    // Constructs FixedStr6111b0 from a_text.
    explicit FixedStr6111b0(const char* a_text);

    // Releases the pooled string reference.
    ~FixedStr6111b0();
};
static_assert(offsetof(FixedStr6111b0, data00) == 0x00, "FixedStr6111b0::data00 offset");
static_assert(sizeof(FixedStr6111b0) == 0x08, "FixedStr6111b0 size");

struct List6111b0
{
    std::uint8_t unk00[0x08];
    const char** data08;
    std::uint8_t unk10[0x08];
    std::uint32_t count18;
};
static_assert(offsetof(List6111b0, data08) == 0x08, "List6111b0::data08 offset");
static_assert(offsetof(List6111b0, count18) == 0x18, "List6111b0::count18 offset");

// Global array of eight target ids and global registered name list.
extern const std::int32_t g_ids_6111b0[8];
extern List6111b0* g_list_6111b0;

// Returns the candidate name string to register.
extern const char* GetName6111b0();

// Appends a_name to a_list.
extern void AddName6111b0(List6111b0* a_list, const char* a_name);

// Checks a_arr for any matching id when *a_state is 0 and registers GetName6111b0() if not already listed.
void Function6111b0(void* a_unused, const std::uint32_t* a_state, Slot6111b0 a_slot, const Arr6111b0* a_arr);
