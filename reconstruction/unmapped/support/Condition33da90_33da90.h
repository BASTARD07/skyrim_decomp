// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Condition33da90, GetFlag, HasBit30, HasFlag, Actor33da90, a_form, a_result, a_unused1, a_unused2, actor, flags204, formType, kActorType, unk00, unk1B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor33da90
{
    static constexpr std::uint8_t kActorType = 0x3E;

    bool HasBit30() const { return (flags204 >> 30) & 1; }

    // Tells whether a form is an actor with the flag.
    static bool HasFlag(const Actor33da90* a_form)
    {
        if (!a_form) {
            return false;
        }
        const Actor33da90* const actor = a_form->formType == Actor33da90::kActorType ? a_form : nullptr;
        return actor && actor->HasBit30();
    }

    std::uint8_t  unk00[0x1A];   // 000
    std::uint8_t  formType;      // 01A
    std::uint8_t  unk1B[0x1E9];  // 01B
    std::uint32_t flags204;      // 204
};
static_assert(offsetof(Actor33da90, flags204) == 0x204, "Actor33da90::flags204 offset");

class Condition33da90
{
public:
    // Gives one when the form is an actor with the flag, else zero.
    static bool GetFlag(const Actor33da90* a_form, void* a_unused1, void* a_unused2, double* a_result);  // compared: 0x33da90
};
