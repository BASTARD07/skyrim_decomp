// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSimpleContactConstraintData: EXE_RTTI STANDIN; only what these functions need is declared
// type, sizeOfAllAtoms, GetBlockSize, unk10, pointIds, unk28, atom: GUESS(low); offsets and sizes are from the listing
// ContactAtom: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpSimpleContactConstraintData (hkpConstraintData)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

struct ContactAtom
{
    std::uint16_t type;            // 00
    std::uint16_t sizeOfAllAtoms;  // 02
};

std::int32_t GetBlockSize(std::int32_t a_sizeOfAllAtoms);  // callee at 0xb8cc40

class hkpSimpleContactConstraintData : public hkReferencedObject
{
public:
    virtual ~hkpSimpleContactConstraintData();

    std::uint8_t          unk10[0x8];   // 10
    hkArray<std::uint8_t> pointIds;     // 18
    std::uint8_t          unk28[0x18];  // 28
    ContactAtom*          atom;         // 40
};
