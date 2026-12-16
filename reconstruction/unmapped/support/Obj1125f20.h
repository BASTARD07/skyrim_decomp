// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x11a5d70, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj1125f20, Front1125f20, Second1125f20, Data1125f20, Callee1125f20, Function1125f20, value, a_data, a_front, a_value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Data1125f20
{
    std::uint8_t unk00[0x20];  // 00
    void* value;  // 20
};

class Front1125f20;
void Callee1125f20(Front1125f20* a_front, void* a_value);

class Front1125f20
{
public:
    virtual ~Front1125f20();

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(Front1125f20) == 0x10, "Front1125f20 size");

class Second1125f20
{
public:
    virtual void Function1125f20(Data1125f20* a_data) = 0;
};

class Obj1125f20 : public Front1125f20, public Second1125f20
{
public:
    void Function1125f20(Data1125f20* a_data) override;
};
