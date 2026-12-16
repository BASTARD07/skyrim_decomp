// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x11a5d70, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj1125f10, Front1125f10, Second1125f10, Data1125f10, Callee1125f10, Function1125f10, value, a_data, a_front, a_value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Data1125f10
{
    std::uint8_t unk00[0x10];  // 00
    void* value;  // 10
};

class Front1125f10;
void Callee1125f10(Front1125f10* a_front, void* a_value);

class Front1125f10
{
public:
    virtual ~Front1125f10();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(Front1125f10) == 0x18, "Front1125f10 size");

class Second1125f10
{
public:
    virtual void Function1125f10(Data1125f10* a_data) = 0;
};

class Obj1125f10 : public Front1125f10, public Second1125f10
{
public:
    void Function1125f10(Data1125f10* a_data) override;
};
