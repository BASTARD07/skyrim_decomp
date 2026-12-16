// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x1227f10, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj1230d00, Front1230d00, Query1230d00, Control1230d00, Registry1230d00, Function1230d00, Slot00, Slot01, Slot02, Register, registry, g_first1230d00, g_second1230d00, a_registry, a_name, a_interface: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Registry1230d00
{
public:
    virtual void Slot00();
    virtual void Register(const void* a_name, void* a_interface);
};

extern const std::uint64_t g_first1230d00;
extern const std::uint64_t g_second1230d00;

class Front1230d00
{
public:
    virtual ~Front1230d00();

    std::uint8_t unk08[0x10];  // 08
};

class Query1230d00
{
public:
    virtual void Slot01();
};

class Control1230d00
{
public:
    virtual void Slot02();
};

class Obj1230d00 : public Front1230d00, public Query1230d00, public Control1230d00
{
public:
    void Function1230d00(Registry1230d00* a_registry);

    std::uint8_t unk28[0x150];  // 28
    Registry1230d00* registry;  // 178
};
static_assert(offsetof(Obj1230d00, registry) == 0x178, "registry offset");
