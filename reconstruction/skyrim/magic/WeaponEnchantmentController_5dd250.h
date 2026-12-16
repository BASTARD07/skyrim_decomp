// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WeaponEnchantmentController, ReferenceEffectController: EXE_RTTI
// AttachedObject5dd250: GUESS(low) STANDIN; the type of the counted object is not known
// unk08, unk28, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

// A reference-counted object; its own members are not needed here.
class AttachedObject5dd250 : public NiRefObject
{
};

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController() {}
};

class WeaponEnchantmentController : public ReferenceEffectController
{
public:
    WeaponEnchantmentController();
    ~WeaponEnchantmentController() override {}

    std::uint8_t unk08[0x20];               // 08
    NiPointer<AttachedObject5dd250> unk28;  // 28
    std::uint8_t unk30[0x10];               // 30
};
static_assert(sizeof(WeaponEnchantmentController) == 0x40, "the size the deleting destructor frees");
