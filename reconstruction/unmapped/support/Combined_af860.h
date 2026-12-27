// Source exposure: mixed (the pinned image listing; this project's unmapped/support/FreeFunction_af2a0.h, unmapped/support/Obj8a7c10.h and skyrim/ai/combat/FreeFunction_8a7a60.h, labelled there).
// Code origin: adapted from unmapped/support/FreeFunction_af2a0.h (matched 0xaf2a0): the registration classes, with their own type keys.
// SPDX-License-Identifier: CC0-1.0
// g_reg_af860, AutoReg1_af860, Mid1_af860, AutoReg2_af860, AutoReg3_af860, Mid3_af860, Combined_af860: STANDIN GUESS(low)
// a_type: GUESS(low)
// Creator1_af2a0, Creator2_af2a0, Creator3_af2a0, GetMgr1_89e370, GetMgr2_4fa1b0, GetMgr3_80dc90, Register: from unmapped/support/FreeFunction_af2a0.h, labelled there
// Obj8a7c10, Function8a7c10: from unmapped/support/Obj8a7c10.h, labelled there
// TypeId_8a7a60, TypeId_8a7dd0: from skyrim/ai/combat/FreeFunction_8a7a60.h, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim/ai/combat/FreeFunction_8a7a60.h"
#include "FreeFunction_af2a0.h"
#include "Obj8a7c10.h"

// noinline: the game has this instance out of line at 0x8A7A60, and the initialiser at 0xAF860 calls it there.
extern template std::uint32_t TypeId_8a7a60<TypeId_8a7dd0>();

// Files itself with the first manager under the given type.
struct AutoReg1_af860 : public Creator1_af2a0
{
    // Registers this creator under the type key.
    explicit AutoReg1_af860(std::uint32_t a_type) { GetMgr1_89e370()->Register(a_type, this); }
    ~AutoReg1_af860() override;  // external
};

// Takes the first type key and registers under it.
struct Mid1_af860 : public AutoReg1_af860
{
    // Registers under the first type key.
    Mid1_af860() : AutoReg1_af860(Obj8a7c10::Function8a7c10()) {}
};

// Files itself with the second manager under the given type.
struct AutoReg2_af860 : public Creator2_af2a0
{
    // Registers this creator under the type key.
    explicit AutoReg2_af860(std::uint32_t a_type) { GetMgr2_4fa1b0()->Register(a_type, this); }
    ~AutoReg2_af860() override;  // external
};

// Files itself with the third manager under the given type.
struct AutoReg3_af860 : public Creator3_af2a0
{
    // Registers this creator under the type key.
    explicit AutoReg3_af860(std::uint32_t a_type) { GetMgr3_80dc90()->Register(a_type, this); }
};

// Takes the third type key and registers under it.
struct Mid3_af860 : public AutoReg3_af860
{
    // Registers under the third type key.
    Mid3_af860() : AutoReg3_af860(TypeId_8a7a60<TypeId_8a7dd0>()) {}
};

// The object that makes all three registrations.
struct Combined_af860 : public Mid1_af860, public AutoReg2_af860, public Mid3_af860
{
    // Makes the three registrations in the order of the bases.
    Combined_af860() : AutoReg2_af860(Obj8a7c10::Function8a7c10()) {}
    ~Combined_af860() override;
};
