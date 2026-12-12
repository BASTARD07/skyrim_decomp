// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aa29b0.h, community declarations and sibling-build symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction; declarations from CommonLibSSE-NG and the local listing. Stamped as a twin of matched 0xaa29b0 (bshavok/hkReferencedObject_aa29b0): source copied, names replaced by placeholders.
// Functionaa28b0, Owneraa28b0: GUESS(low) STANDIN
// memSizeAndFlags, referenceCount, hkBaseObject, removeReferenceLockUnchecked, unknown0C: GUESS(low) STANDIN
#pragma once
#include "hkReferencedObject_aa29b0.h"
#include <cstdint>

class Owneraa28b0 : public hkBaseObject
{
public:
    ~Owneraa28b0() override;  // 00

    void removeReferenceLockUnchecked() const;
    static void Functionaa28b0(const Owneraa28b0* const* a_objects, int a_count, int a_stride);

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t referenceCount;    // 0A
    std::uint8_t unknown0C[0x4];    // 0C
};
static_assert(sizeof(Owneraa28b0) == 0x10, "Owneraa28b0 size");
