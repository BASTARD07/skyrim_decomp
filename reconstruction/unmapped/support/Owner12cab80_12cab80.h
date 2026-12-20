// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12ca820 (unmapped/support/Owner12ca820_12ca820): source copied, the class names replaced.
// Owner12cab80, Owner12cab80::Unk_00, Owner12cab80::Unk_01, Owner12cab80::Unk_02, Owner12cab80::Unk_03, Owner12cab80::Unk_04, Owner12cab80::Unk_05, Owner12cab80::Function12cab80, Owner12cab80::Call12c6490: GUESS(low) STANDIN; the owner class stands for a stored callable whose type information names it, the slot is the one that forwards the arguments, only what the function uses is declared
// Params12cab80, Params12cab80::Params12cab80, Params12cab80::unk00, Params12cab80::unk08, Params12cab80::unk10, Params12cab80::rest, Rest12cab80, Rest12cab80::unk00, Rest12cab80::unk04, Rest12cab80::first, Rest12cab80::second, Rest12cab80::unk428, Big12cab80, Big12cab80::Big12cab80, Big12cab80::unk00: GUESS(low) STANDIN; the argument block and its parts, only what the function reads is named
#pragma once

#include <cstdint>

#include "FreeFunction_12b4840.h"

// A large part of the argument block; only its copy is used.
struct Big12cab80
{
    // Copy constructor; called but not reconstructed here.
    Big12cab80(const Big12cab80& a_other);

    std::uint64_t unk00[66];  // 00
};
static_assert(sizeof(Big12cab80) == 0x210, "Big12cab80 size");

// The tail of the argument block, handed on by value.
struct Rest12cab80
{
    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    Big12cab80 first;      // 08
    Big12cab80 second;     // 218
    std::uint64_t unk428;  // 428
};
static_assert(sizeof(Rest12cab80) == 0x430, "Rest12cab80 size");

// The argument block the stored callable receives.
struct Params12cab80
{
    // Copies the first and third words and the tail; the second word is left out.
    Params12cab80(const Params12cab80& a_other) :
        unk00(a_other.unk00),
        unk10(a_other.unk10),
        rest(a_other.rest)
    {
    }

    void* unk00;            // 00
    std::uint64_t unk08;    // 08
    const void* unk10;      // 10
    Rest12cab80 rest;       // 18
};
static_assert(sizeof(Params12cab80) == 0x448, "Params12cab80 size");

class Owner12cab80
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
    virtual void Function12cab80(const Params12cab80* a_params);  // 06; compared: 0x12cab80

    // The target call; called but not reconstructed here.
    static void Call12c6490(void* a_first, const void* a_second, std::uint32_t a_value, const Rest12cab80& a_rest);
};