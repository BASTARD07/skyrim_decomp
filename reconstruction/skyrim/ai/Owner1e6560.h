// Source exposure: mixed (template: pinned image listings and CommonLibSSE-NG declarations; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: copy of the matched 0x4973e0 (skyrim/ai/TESPackage_4972b0), made by the template generator from the repository source: body copied with the names replaced, the flag bit and the member offset taken from machine-determined local operand differences with the pinned build; later the copied TESPackage view was replaced by a stand-in holding only the flag word, so no community declaration remains; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The template's own origin: original implementations from the listings using community package declarations.
// SPDX-License-Identifier: CC0-1.0
// Owner1e6560, Function1e6560: GUESS(low) STANDIN; original owner is unknown
// enabled: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

// Stand-in for the unknown owner of a 32-bit flag word at 0x10; only the setter of one bit is compared.
class Owner1e6560
{
public:
    void Function1e6560(bool enabled);

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;  // 10: flag word
};
static_assert(offsetof(Owner1e6560, unk10) == 0x10, "flag word offset");
