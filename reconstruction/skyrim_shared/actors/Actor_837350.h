// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// Actor, Actor::Function837350, GetEquippedWeapon: GUESS(low); receiver and callee identity read from the listing
// TESObjectREFR, Character, Function86afe0, Function8669a0, sub_1407BCAF0: GUESS(low); only the declarations the compared body reaches
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class TESObjectREFR : public TESForm
{
public:
    // Function86afe0, Function8669a0: GUESS(low); the argument and return shapes come from the
    // call sites in the compared body (float results in xmm0).
    float Function86afe0(void* a_arg1, void* a_arg2);
    float Function8669a0(void* a_arg);
};

// Character: GUESS(low); reached with the Actor pointer unchanged, so its stand-in sits at offset 0.
class Character
{
public:
    bool sub_1407BCAF0() const;
};

class Actor : public TESObjectREFR
{
public:
    float Function837350(void* a_arg);
    void* GetEquippedWeapon(bool a_leftHand) const;
};
