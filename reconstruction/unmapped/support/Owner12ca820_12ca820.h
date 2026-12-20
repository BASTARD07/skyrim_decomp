// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Owner12ca820, Owner12ca820::Unk_00, Owner12ca820::Unk_01, Owner12ca820::Unk_02, Owner12ca820::Unk_03, Owner12ca820::Unk_04, Owner12ca820::Unk_05, Owner12ca820::Function12ca820, Owner12ca820::Call12c6490: GUESS(low) STANDIN; the owner class stands for a stored callable whose type information names it, the slot is the one that forwards the arguments, only what the function uses is declared
// Params12ca820, Params12ca820::Params12ca820, Params12ca820::unk00, Params12ca820::unk08, Params12ca820::unk10, Params12ca820::rest, Rest12ca820, Rest12ca820::unk00, Rest12ca820::unk04, Rest12ca820::first, Rest12ca820::second, Rest12ca820::unk428, Big12ca820, Big12ca820::Big12ca820, Big12ca820::unk00: GUESS(low) STANDIN; the argument block and its parts, only what the function reads is named
#pragma once

#include <cstdint>

#include "FreeFunction_12b4840.h"

// A large part of the argument block; only its copy is used.
struct Big12ca820
{
    // Copy constructor; called but not reconstructed here.
    Big12ca820(const Big12ca820& a_other);

    std::uint64_t unk00[66];  // 00
};
static_assert(sizeof(Big12ca820) == 0x210, "Big12ca820 size");

// The tail of the argument block, handed on by value.
struct Rest12ca820
{
    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    Big12ca820 first;      // 08
    Big12ca820 second;     // 218
    std::uint64_t unk428;  // 428
};
static_assert(sizeof(Rest12ca820) == 0x430, "Rest12ca820 size");

// The argument block the stored callable receives.
struct Params12ca820
{
    // Copies the first and third words and the tail; the second word is left out.
    Params12ca820(const Params12ca820& a_other) :
        unk00(a_other.unk00),
        unk10(a_other.unk10),
        rest(a_other.rest)
    {
    }

    void* unk00;            // 00
    std::uint64_t unk08;    // 08
    const void* unk10;      // 10
    Rest12ca820 rest;       // 18
};
static_assert(sizeof(Params12ca820) == 0x448, "Params12ca820 size");

class Owner12ca820
{
public:
    // Slots 0 to 5 are placeholders; they are not reconstructed here and have no definition in this unit.
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05

    // Copies the argument block, then forwards its first and third words, the value looked up for the third, and the tail of the copy to the target call.
    virtual void Function12ca820(const Params12ca820* a_params);  // 06; compared: 0x12ca820

    // The target call; called but not reconstructed here.
    static void Call12c6490(void* a_first, const void* a_second, std::uint32_t a_value, const Rest12ca820& a_rest);
};