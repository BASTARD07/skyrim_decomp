// Source exposure: mixed (the pinned image listing; this project's unmapped/support/FreeFunction_af2a0.h and unmapped/support/Obj8c2100.h, labelled there).
// Code origin: adapted from unmapped/support/FreeFunction_af2a0.h (matched 0xaf2a0): the registration classes, with their own type keys.
// SPDX-License-Identifier: CC0-1.0
// g_reg_afd90, AutoReg1_afd90, Mid1_afd90, AutoReg2_afd90, AutoReg3_afd90, Mid3_afd90, Combined_afd90, GetType3_8c1f10: STANDIN GUESS(low)
// a_type: GUESS(low)
// Creator1_af2a0, Creator2_af2a0, Creator3_af2a0, GetMgr1_89e370, GetMgr2_4fa1b0, GetMgr3_80dc90, Register: from unmapped/support/FreeFunction_af2a0.h, labelled there
// Obj8c2100, Function8c2100: from unmapped/support/Obj8c2100.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_af2a0.h"
#include "Obj8c2100.h"

// guess: the type key of a combat path class, asked without an object. The class also has a virtual getter for the same
// key; it uses nothing of its object, and the game holds one body for the two, at 0x8C1F10.
std::uint32_t GetType3_8c1f10();

// Files itself with the first manager under the given type.
struct AutoReg1_afd90 : public Creator1_af2a0
{
    // Registers this creator under the type key.
    explicit AutoReg1_afd90(std::uint32_t a_type) { GetMgr1_89e370()->Register(a_type, this); }
    ~AutoReg1_afd90() override;  // external
};

// Takes the first type key and registers under it.
struct Mid1_afd90 : public AutoReg1_afd90
{
    // Registers under the first type key.
    Mid1_afd90() : AutoReg1_afd90(Obj8c2100::Function8c2100()) {}
};

// Files itself with the second manager under the given type.
struct AutoReg2_afd90 : public Creator2_af2a0
{
    // Registers this creator under the type key.
    explicit AutoReg2_afd90(std::uint32_t a_type) { GetMgr2_4fa1b0()->Register(a_type, this); }
    ~AutoReg2_afd90() override;  // external
};

// Files itself with the third manager under the given type.
struct AutoReg3_afd90 : public Creator3_af2a0
{
    // Registers this creator under the type key.
    explicit AutoReg3_afd90(std::uint32_t a_type) { GetMgr3_80dc90()->Register(a_type, this); }
};

// Takes the third type key and registers under it.
struct Mid3_afd90 : public AutoReg3_afd90
{
    // Registers under the third type key.
    Mid3_afd90() : AutoReg3_afd90(GetType3_8c1f10()) {}
};

// The object that makes all three registrations.
struct Combined_afd90 : public Mid1_afd90, public AutoReg2_afd90, public Mid3_afd90
{
    // Makes the three registrations in the order of the bases.
    Combined_afd90() : AutoReg2_afd90(Obj8c2100::Function8c2100()) {}
    ~Combined_afd90() override;
};
