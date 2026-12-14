// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// BSOffsetAnimationGenerator: EXE_RTTI; the RTTI name of the vtable this constructor installs
// BSOffsetAnimationGenerator::BSOffsetAnimationGenerator: GUESS(low); the body copies a source over the node base and resets the cached state, so the name is a copy constructor
// hkbGenerator, unk08, userData, unk38: GUESS(low); a unit-local view of the behaviour-node base, only the offsets this unit reaches
// unk48, unk50, unk58, unk60, unk68, unk6C, unk70, unk74, array78, array88, state98: GUESS(low); unit-local members named by offset and typed by the width the constructor stores
// Array, Array::data, Array::size, Array::capacityAndFlags: GUESS(low); the growable-array shape the constructor leaves empty, its capacity field carrying the empty flag
// State, State::first, State::second, State::flag, State::spare: GUESS(low); the offset state the constructor resets
#pragma once

#include <cstddef>
#include <cstdint>

// The behaviour-node header this class derives from, as a view local to this unit: the copy this
// unit calls lives in another unit, so only the offsets the constructor below reaches are declared.
class hkbGenerator
{
public:
    // Havok is built without exceptions, so the base copy cannot throw.
    hkbGenerator(const hkbGenerator& a_source) noexcept;
    virtual ~hkbGenerator();

    std::uint64_t unk08[0x5];   // 08
    std::uint64_t userData;     // 30
    std::uint64_t unk38[0x2];   // 38
};
static_assert(sizeof(hkbGenerator) == 0x48, "hkbGenerator size");
static_assert(offsetof(hkbGenerator, userData) == 0x30, "hkbGenerator::userData offset");

class BSOffsetAnimationGenerator : public hkbGenerator
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSOffsetAnimationGenerator(const BSOffsetAnimationGenerator& a_source) noexcept;

    // The growable array the constructor leaves empty: the high bit of the capacity field is the
    // "no allocation yet" flag rather than a capacity.
    struct Array
    {
        Array() : data(nullptr), size(0), capacityAndFlags(static_cast<std::int32_t>(0x80000000u)) {}

        void*        data;
        std::int32_t size;
        std::int32_t capacityAndFlags;
    };

    // The offset state the constructor resets: no offset applied, no previous index, one child.
    struct State
    {
        State() : first(0), second(-1), flag(true), spare(false) {}

        std::int32_t first;   // 98
        std::int32_t second;  // 9C
        bool         flag;    // A0
        bool         spare;   // A1
    };

    std::uint64_t unk48;    // 48
    std::uint64_t unk50;    // 50
    std::uint64_t unk58;    // 58
    std::uint64_t unk60;    // 60
    std::uint32_t unk68;    // 68
    std::uint32_t unk6C;    // 6C
    std::uint32_t unk70;    // 70
    std::uint32_t unk74;    // 74
    Array         array78;  // 78
    Array         array88;  // 88
    State         state98;  // 98
};
static_assert(offsetof(BSOffsetAnimationGenerator, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk58) == 0x58, "unk58 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk60) == 0x60, "unk60 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk70) == 0x70, "unk70 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, array78) == 0x78, "array78 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, array88) == 0x88, "array88 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, state98) == 0x98, "state98 offset");
static_assert(offsetof(BSOffsetAnimationGenerator::State, flag) == 0x08, "State::flag offset");
