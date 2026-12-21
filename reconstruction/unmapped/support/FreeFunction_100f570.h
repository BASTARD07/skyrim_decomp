// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function100f570, Desc100f570, Param100f570, Service100f570, g_service100f570, arg3, tag, arg4, zero, value00, sub08, Slot00..Slot07, Slot08, a_unused, a_param, a_arg3, a_arg4, a_value, a_desc, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 4)
struct Desc100f570
{
    std::uint32_t arg3;  // 00
    std::uint32_t tag;   // 04
    std::uint32_t arg4;  // 08
    std::uint64_t zero;  // 0C
};
#pragma pack(pop)
static_assert(offsetof(Desc100f570, tag) == 0x04, "Desc100f570::tag offset");
static_assert(offsetof(Desc100f570, arg4) == 0x08, "Desc100f570::arg4 offset");
static_assert(offsetof(Desc100f570, zero) == 0x0C, "Desc100f570::zero offset");

struct Param100f570
{
    std::uint64_t value00;  // 00
    std::uint8_t sub08;     // 08
};
static_assert(offsetof(Param100f570, sub08) == 0x08, "Param100f570::sub08 offset");

class Service100f570
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08
    virtual void Slot02();  // 10
    virtual void Slot03();  // 18
    virtual void Slot04();  // 20
    virtual void Slot05();  // 28
    virtual void Slot06();  // 30
    virtual void Slot07();  // 38
    virtual void Slot08(std::uint64_t a_value, const Desc100f570* a_desc, const std::uint8_t* a_out);  // 40
};

extern Service100f570* g_service100f570;

void Function100f570(void* a_unused, const Param100f570* a_param, std::uint32_t a_arg3, std::uint32_t a_arg4);  // compared: 0x100f570
