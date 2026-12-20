// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12ca820 (unmapped/support/Owner12ca820_12ca820): source copied, the class names replaced.
// Owner12caaf0, Owner12caaf0::Unk_00, Owner12caaf0::Unk_01, Owner12caaf0::Unk_02, Owner12caaf0::Unk_03, Owner12caaf0::Unk_04, Owner12caaf0::Unk_05, Owner12caaf0::Function12caaf0, Owner12caaf0::Call12c6490: GUESS(low) STANDIN; the owner class stands for a stored callable whose type information names it, the slot is the one that forwards the arguments, only what the function uses is declared
// Params12caaf0, Params12caaf0::Params12caaf0, Params12caaf0::unk00, Params12caaf0::unk08, Params12caaf0::unk10, Params12caaf0::rest, Rest12caaf0, Rest12caaf0::unk00, Rest12caaf0::unk04, Rest12caaf0::first, Rest12caaf0::second, Rest12caaf0::unk428, Big12caaf0, Big12caaf0::Big12caaf0, Big12caaf0::unk00: GUESS(low) STANDIN; the argument block and its parts, only what the function reads is named
#pragma once

#include <cstdint>

#include "FreeFunction_12b4840.h"

// A large part of the argument block; only its copy is used.
struct Big12caaf0
{
    // Copy constructor; called but not reconstructed here.
    Big12caaf0(const Big12caaf0& a_other);

    std::uint64_t unk00[66];  // 00
};
static_assert(sizeof(Big12caaf0) == 0x210, "Big12caaf0 size");

// The tail of the argument block, handed on by value.
struct Rest12caaf0
{
    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    Big12caaf0 first;      // 08
    Big12caaf0 second;     // 218
    std::uint64_t unk428;  // 428
};
static_assert(sizeof(Rest12caaf0) == 0x430, "Rest12caaf0 size");

// The argument block the stored callable receives.
struct Params12caaf0
{
    // Copies the first and third words and the tail; the second word is left out.
    Params12caaf0(const Params12caaf0& a_other) :
        unk00(a_other.unk00),
        unk10(a_other.unk10),
        rest(a_other.rest)
    {
    }

    void* unk00;            // 00
    std::uint64_t unk08;    // 08
    const void* unk10;      // 10
    Rest12caaf0 rest;       // 18
};
static_assert(sizeof(Params12caaf0) == 0x448, "Params12caaf0 size");

class Owner12caaf0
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
    virtual void Function12caaf0(const Params12caaf0* a_params);  // 06; compared: 0x12caaf0

    // The target call; called but not reconstructed here.
    static void Call12c6490(void* a_first, const void* a_second, std::uint32_t a_value, const Rest12caaf0& a_rest);
};