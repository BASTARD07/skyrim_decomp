// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Form612e70, FormBase612e70, Entry612e70, EntryArray612e70, Function612e70, Function1fbec0, Visit, a_flag, array, begin, capacity, data, empty, end, entries, entry, i, kContinue, kFlag04, last, size, unk00, unk08, unk0C, unk14: GUESS(low)
// gFlags_tls_0x670: GUESS(low); thread-local flags word at TLS offset 0x670, named as the tree's TLS units name that offset
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t gFlags_tls_0x670;

struct Entry612e70
{
    static constexpr int kContinue = 1;

    int Visit();  // callee at 0x612f20

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Entry612e70) == 0x10, "Entry612e70 size");

struct EntryArray612e70
{
    bool         empty() const { return size == 0; }
    Entry612e70* begin() { return data; }
    Entry612e70* end() { return data + size; }

    Entry612e70*  data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(EntryArray612e70) == 0x18, "EntryArray612e70 size");

class FormBase612e70
{
public:
    void Function1fbec0(bool a_flag);  // callee at 0x1fbec0

    std::uint8_t unk00[0x30];  // 00
};

class Form612e70 : public FormBase612e70
{
public:
    static constexpr std::uint32_t kFlag04 = 1 << 2;

    // Calls the function of the base and then visits the entries of the three arrays.
    void Function612e70(bool a_flag);  // compared: 0x612e70

    EntryArray612e70 entries[3];  // 30
};
static_assert(offsetof(Form612e70, entries) == 0x30, "Form612e70::entries offset");
