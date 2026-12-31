// Source exposure: mixed (the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionb8cb50, a_target, a_source: GUESS(low); as in bshavok/FreeFunction_b8c9b0.h
// InfoBlocksb8cb50, blocks, ContactVectorb8cb50, quad, a_other, ContactPointb8cb50, position, normal: GUESS(low)
// ContactAtom: from bshavok/hkpSimpleContactConstraintData_b7ded0.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bshavok/FreeFunction_b8c9b0.h"

// Four numbers that are copied as one.
struct ContactVectorb8cb50
{
    ContactVectorb8cb50& operator=(const ContactVectorb8cb50& a_other)
    {
        quad = a_other.quad;
        return *this;
    }

    __m128 quad;  // 00
};

// One contact. The contacts stand behind the head of the atom, and the properties of the contacts behind the room for all of them.
struct ContactPointb8cb50
{
    ContactVectorb8cb50 position;  // 00
    ContactVectorb8cb50 normal;    // 10
};
static_assert(sizeof(ContactPointb8cb50) == 0x20, "ContactPointb8cb50 size");

// The settings of an atom as two blocks of 16 bytes, which is how they are copied.
struct InfoBlocksb8cb50
{
    __m128 blocks[2];  // 00
};
static_assert(sizeof(InfoBlocksb8cb50) == sizeof(hkpSimpleContactConstraintDataInfo), "InfoBlocksb8cb50 size");

// Copies a contact atom with its points and properties.
void Functionb8cb50(ContactAtom* a_target, const ContactAtom* a_source);  // compared: 0xb8cb50
