// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x11a5d70, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj1124f90, Front1124f90, Second1124f90, Data1124f90, Callee1124f90, Function1124f90, value, a_data, a_front, a_value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Data1124f90
{
    std::uint8_t unk00[0x10];  // 00
    void* value;  // 10
};

class Front1124f90;
void Callee1124f90(Front1124f90* a_front, void* a_value);

class Front1124f90
{
public:
    virtual ~Front1124f90();
};
static_assert(sizeof(Front1124f90) == 0x8, "Front1124f90 size");

class Second1124f90
{
public:
    virtual void Function1124f90(Data1124f90* a_data) = 0;
};

class Obj1124f90 : public Front1124f90, public Second1124f90
{
public:
    void Function1124f90(Data1124f90* a_data) override;
};
