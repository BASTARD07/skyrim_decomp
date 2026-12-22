// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xe36030 (unmapped/support/Ownere36030_e36030): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// Ownere360d0, Ownere360d0::Functione360d0, Ownere360d0::Functione36e10, ArgumentRecorde360d0, ArgumentRecorde360d0::type, ArgumentRecorde360d0::unk04, ArgumentRecorde360d0::first, ArgumentRecorde360d0::second, ArgumentListe360d0, ArgumentListe360d0::records, ArgumentListe360d0::numRecords, Targete360d0, Targete360d0::unk00, Targete360d0::value, Targete360d0::flags, Targetse360d0, Targetse360d0::targets, Targetse360d0::numTargets, kKindFloate360d0, kKindSkipe360d0, kFlagValueSete360d0: GUESS(low); placeholder names for the measured offsets and constants
// a_arguments, a_first, a_result, a_second, a_targets, word0, word1, i, index, argv, result, stored, target: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Kind of an argument that carries the value to read.
constexpr std::int32_t kKindFloate360d0 = 3;

// Kind of a leading argument that is skipped.
constexpr std::int32_t kKindSkipe360d0 = 2;

// Bit that marks a target as holding a value.
constexpr std::uint16_t kFlagValueSete360d0 = 0x20;

// One argument record: a kind and two words.
struct ArgumentRecorde360d0
{
    std::int32_t type;      // 0x00
    std::uint32_t unk04;    // 0x04
    std::uint64_t first;    // 0x08
    std::uint64_t second;   // 0x10
};
static_assert(sizeof(ArgumentRecorde360d0) == 0x18, "argument size");

// List of argument records.
struct ArgumentListe360d0
{
    ArgumentRecorde360d0* records;  // 0x00
    std::uint64_t numRecords;       // 0x08
};

// Object that receives the value; only the members the code writes are declared.
struct Targete360d0
{
    std::uint8_t unk00[96];  // 0x00
    std::int16_t value;        // 0x60
    std::uint16_t flags;       // 0x62
};
static_assert(offsetof(Targete360d0, value) == 0x60, "value at 0x60");
static_assert(offsetof(Targete360d0, flags) == 0x62, "flags at 0x62");

// List of targets.
struct Targetse360d0
{
    Targete360d0** targets;  // 0x00
    std::uint64_t numTargets;  // 0x08
};

class Ownere360d0
{
public:
    // Reads a float from the argument list; when it is not zero, converts it to a 16-bit integer, keeps that as the value of every object in the list and marks each as holding a value.
    void Functione360d0(Targetse360d0* a_targets, ArgumentListe360d0* a_arguments);  // compared: 0xe360d0

    // Reads a float from two words; called here, not reconstructed in this unit.
    static void Functione36e10(float* a_result, std::uint64_t a_first, std::uint64_t a_second);  // called: 0xe36e10
};
