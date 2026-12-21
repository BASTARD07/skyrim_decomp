// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1273de0, Owner1273de0::Clear, Owner1273de0::begin, Owner1273de0::end, Owner1273de0::capacityEnd, Element1273de0, Element1273de0::unk00, Element1273de0::Release126fe60, Hooks1273de0, Hooks1273de0::unk00, Hooks1273de0::release, g_hooks3356368: GUESS(low) STANDIN; only what the code uses is declared
// a_flags, element: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

// One element of the owner's block of elements; only its size is known.
struct Element1273de0
{
    // Callee at 0x126fe60, declared only; not reconstructed here.
    void Release126fe60(std::int32_t a_flags);

    std::uint64_t unk00[256];
};
static_assert(sizeof(Element1273de0) == 0x800, "element size");

// A global pair: a word that is tested for zero, and the function that gives a block back.
struct Hooks1273de0
{
    std::uint64_t unk00;
    void (*release)(void* a_block);
};
extern Hooks1273de0 g_hooks3356368;

class Owner1273de0
{
public:
    // Releases every element, gives the block back through the global function when both of its
    // words are set, then empties the owner.
    void Clear();

    Element1273de0* begin;
    Element1273de0* end;
    Element1273de0* capacityEnd;
};
