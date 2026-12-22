// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Function8108f0, Function810b80, Target8108f0, Obj8108f0, sub08, GetKey: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target8108f0
{
    virtual void VFunc00();
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual std::uint64_t GetKey();  // 20
};

struct Obj8108f0
{
    std::uint8_t unk00[0x08];
    std::uint8_t sub08;
};
static_assert(offsetof(Obj8108f0, sub08) == 0x08, "Obj8108f0::sub08 offset");

void Function810b80(std::uint8_t* a_sub, std::uint64_t a_key, Target8108f0** a_targetPtr, void** a_out);
void Function8108f0(Obj8108f0* a_obj, Target8108f0* a_target);
