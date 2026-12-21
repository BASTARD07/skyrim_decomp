// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x1348c30 (unmapped/support/FreeFunction_1348c30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Key5ff8b0, Obj5ff8b0: STANDIN GUESS(low)
// unk00, name, unk10, g_expected5ff8b0, StrCmp5ff8b0, Function5ff8b0: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Key5ff8b0 {
    std::uint8_t unk00[0x08];
    char         name[1];
};

static_assert(offsetof(Key5ff8b0, name) == 0x08, "name sits at 0x08");

struct Obj5ff8b0 {
    std::uint8_t unk00[0x10];
    std::uint8_t unk10;
};

static_assert(offsetof(Obj5ff8b0, unk10) == 0x10, "unk10 sits at 0x10");

extern const char g_expected5ff8b0[];

extern int StrCmp5ff8b0(const char* a, const char* b);

// Returns a pointer to unk10 when the key name matches the expected string.
void* Function5ff8b0(Obj5ff8b0* self, const Key5ff8b0* key);
