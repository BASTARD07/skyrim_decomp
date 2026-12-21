// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownere36030, Ownere36030::Functione36030, Ownere36030::Functione36e10, Argumente36030, Argumente36030::type, Argumente36030::unk04, Argumente36030::first, Argumente36030::second, Argumentse36030, Argumentse36030::items, Argumentse36030::count, Targete36030, Targete36030::unk00, Targete36030::value, Targete36030::unk60, Targete36030::flags, Targetse36030, Targetse36030::items, Targetse36030::count, kKindFloate36030, kKindSkipe36030, kFlagValueSete36030: GUESS(low); placeholder names for the measured offsets and constants
// a_arguments, a_first, a_result, a_second, a_targets: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Kind of an argument that carries the value to read.
constexpr std::int32_t kKindFloate36030 = 3;

// Kind of a leading argument that is skipped.
constexpr std::int32_t kKindSkipe36030 = 2;

// Bit that marks a target as holding a value.
constexpr std::uint16_t kFlagValueSete36030 = 0x10;

// One argument: a kind and two words.
struct Argumente36030
{
    std::int32_t type;      // 0x00
    std::uint32_t unk04;    // 0x04
    std::uint64_t first;    // 0x08
    std::uint64_t second;   // 0x10
};
static_assert(sizeof(Argumente36030) == 0x18, "argument size");

// List of arguments.
struct Argumentse36030
{
    Argumente36030* items;  // 0x00
    std::uint64_t count;    // 0x08
};

// Object that receives the value; only the members the code writes are declared.
struct Targete36030
{
    std::uint8_t unk00[94];  // 0x00
    std::int16_t value;        // 0x5e
    std::uint16_t unk60;       // 0x60
    std::uint16_t flags;       // 0x62
};
static_assert(offsetof(Targete36030, value) == 0x5e, "value at 0x5e");
static_assert(offsetof(Targete36030, flags) == 0x62, "flags at 0x62");

// List of targets.
struct Targetse36030
{
    Targete36030** items;  // 0x00
    std::uint64_t count;   // 0x08
};

class Ownere36030
{
public:
    // Reads a float from the arguments and when it is not 0, stores it, converted to a 16-bit integer, in every target, marking each as holding a value.
    void Functione36030(Targetse36030* a_targets, Argumentse36030* a_arguments);  // compared: 0xe36030

    // Reads a float from two words; called here, not reconstructed in this unit.
    static void Functione36e10(float* a_result, std::uint64_t a_first, std::uint64_t a_second);  // called: 0xe36e10
};
