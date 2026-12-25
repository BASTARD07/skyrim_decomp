// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8f8e70, Obj8f8e70, SubObj8f8e70, subB8, Helper_8f5410, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj8f8e70;

struct Obj8f8e70
{
    std::uint8_t unk00[0xb8];  // 00
    SubObj8f8e70* subB8;  // B8
};
static_assert(offsetof(Obj8f8e70, subB8) == 0xb8, "Obj8f8e70::subB8 offset");

void Helper_8f5410(SubObj8f8e70* a_sub);  // callee at 0x8f5410
void Function8f8e70(Obj8f8e70* a_obj);  // compared: 0x8f8e70
