// Source exposure: mixed (the pinned image listing; through hkpSimpleContactConstraintData_b7ded0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionb8c8b0, Functionb8cb50, a_atom, a_reallocated, a_to, a_from: GUESS(low)
// hkContactPoint, position, separatingNormal: CRASHLOGGER_PDB(59818@2026.10.24)
// hkVector4: from bshavok/hkVector4.h, labelled there
// ContactAtom: declared and labelled in bshavok/hkpSimpleContactConstraintData_b7ded0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/FreeFunction_b8ca60.h"
#include "bshavok/FreeFunction_b8cc40.h"
#include "bshavok/hkVector4.h"

// One contact point.
struct hkContactPoint
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};
static_assert(sizeof(hkContactPoint) == 0x20, "hkContactPoint size");

void Functionb8cb50(ContactAtom* a_to, const ContactAtom* a_from);  // callee at 0xb8cb50

ContactAtom* Functionb8c8b0(ContactAtom* a_atom, bool& a_reallocated);  // compared: 0xb8c8b0
