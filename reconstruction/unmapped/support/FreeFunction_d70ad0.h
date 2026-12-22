// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond70ad0, PayloadD70ad0, PayloadD70ad0::ptr00, PayloadD70ad0::flag08, PayloadD70ad0::unk09, MsgD70ad0, MsgD70ad0::kind00, MsgD70ad0::unk04, MsgD70ad0::payload08, SubD70ad0, SubD70ad0::SendD73DF0, ObjD70ad0, ObjD70ad0::unk00, ObjD70ad0::sub40, a_self, a_ptr, a_flag, a_msg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PayloadD70ad0
{
    void* ptr00;             // 00
    std::uint8_t flag08;     // 08
    std::uint8_t unk09[7];   // 09
};
static_assert(sizeof(PayloadD70ad0) == 0x10, "PayloadD70ad0 size");

struct MsgD70ad0
{
    std::uint32_t kind00;     // 00
    std::uint32_t unk04;      // 04
    PayloadD70ad0 payload08;  // 08
};
static_assert(offsetof(MsgD70ad0, payload08) == 0x08, "payload08 offset");

struct SubD70ad0
{
    void SendD73DF0(const MsgD70ad0* a_msg);
};

struct ObjD70ad0
{
    std::uint8_t unk00[0x40];  // 00
    SubD70ad0 sub40;           // 40
};
static_assert(offsetof(ObjD70ad0, sub40) == 0x40, "sub40 offset");

void Functiond70ad0(ObjD70ad0* a_self, void* a_ptr, std::uint8_t a_flag);  // compared: 0xd70ad0
