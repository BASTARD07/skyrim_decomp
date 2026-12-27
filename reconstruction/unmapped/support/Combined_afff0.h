// Source exposure: mixed (the pinned image listing; this project's unmapped/support/FreeFunction_af2a0.h, unmapped/support/Obj8cf910.h and skyrim/ai/combat/FreeFunction_8a7a60.h, labelled there).
// Code origin: adapted from unmapped/support/FreeFunction_af2a0.h (matched 0xaf2a0): the registration classes, with their own type keys.
// SPDX-License-Identifier: CC0-1.0
// g_reg_afff0, AutoReg1_afff0, Mid1_afff0, AutoReg2_afff0, AutoReg3_afff0, Mid3_afff0, Combined_afff0: STANDIN GUESS(low)
// a_type: GUESS(low)
// Creator1_af2a0, Creator2_af2a0, Creator3_af2a0, GetMgr1_89e370, GetMgr2_4fa1b0, GetMgr3_80dc90, Register: from unmapped/support/FreeFunction_af2a0.h, labelled there
// Obj8cf910, Function8cf910: from unmapped/support/Obj8cf910.h, labelled there
// TypeId_8a7a60, TypeId_8cfa70: from skyrim/ai/combat/FreeFunction_8a7a60.h, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim/ai/combat/FreeFunction_8a7a60.h"
#include "FreeFunction_af2a0.h"
#include "Obj8cf910.h"

// noinline: the game has this instance out of line at 0x8CF710, and the initialiser at 0xAFFF0 calls it there.
extern template std::uint32_t TypeId_8a7a60<TypeId_8cfa70>();

// Files itself with the first manager under the given type.
struct AutoReg1_afff0 : public Creator1_af2a0
{
    // Registers this creator under the type key.
    explicit AutoReg1_afff0(std::uint32_t a_type) { GetMgr1_89e370()->Register(a_type, this); }
    ~AutoReg1_afff0() override;  // external
};

// Takes the first type key and registers under it.
struct Mid1_afff0 : public AutoReg1_afff0
{
    // Registers under the first type key.
    Mid1_afff0() : AutoReg1_afff0(Obj8cf910::Function8cf910()) {}
};

// Files itself with the second manager under the given type.
struct AutoReg2_afff0 : public Creator2_af2a0
{
    // Registers this creator under the type key.
    explicit AutoReg2_afff0(std::uint32_t a_type) { GetMgr2_4fa1b0()->Register(a_type, this); }
    ~AutoReg2_afff0() override;  // external
};

// Files itself with the third manager under the given type.
struct AutoReg3_afff0 : public Creator3_af2a0
{
    // Registers this creator under the type key.
    explicit AutoReg3_afff0(std::uint32_t a_type) { GetMgr3_80dc90()->Register(a_type, this); }
};

// Takes the third type key and registers under it.
struct Mid3_afff0 : public AutoReg3_afff0
{
    // Registers under the third type key.
    Mid3_afff0() : AutoReg3_afff0(TypeId_8a7a60<TypeId_8cfa70>()) {}
};

// The object that makes all three registrations.
struct Combined_afff0 : public Mid1_afff0, public AutoReg2_afff0, public Mid3_afff0
{
    // Makes the three registrations in the order of the bases.
    Combined_afff0() : AutoReg2_afff0(Obj8cf910::Function8cf910()) {}
    ~Combined_afff0() override;
};
