// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1273de0 (unmapped/support/Owner1273de0_1273de0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner1273fb0, Owner1273fb0::Clear, Owner1273fb0::begin, Owner1273fb0::end, Owner1273fb0::capacityEnd, Element1273fb0, Element1273fb0::unk00, Element1273fb0::Release126ff30, Hooks1273fb0, Hooks1273fb0::unk00, Hooks1273fb0::release, g_hooks3356368: GUESS(low) STANDIN; only what the code uses is declared
// a_flags, element: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

// One element of the owner's block of elements; only its size is known.
struct Element1273fb0
{
    // Callee at 0x126ff30, declared only; not reconstructed here.
    void Release126ff30(std::int32_t a_flags);

    std::uint64_t unk00[24];
};
static_assert(sizeof(Element1273fb0) == 0xc0, "element size");

// A global pair: a word that is tested for zero, and the function that gives a block back.
struct Hooks1273fb0
{
    std::uint64_t unk00;
    void (*release)(void* a_block);
};
// The global is declared only here; it is defined in another unit of the game.
extern Hooks1273fb0 g_hooks3356368;

class Owner1273fb0
{
public:
    // Releases every element, gives the block back through the global function when both of its
    // words are set, then empties the owner.
    void Clear();

    Element1273fb0* begin;
    Element1273fb0* end;
    Element1273fb0* capacityEnd;
};
