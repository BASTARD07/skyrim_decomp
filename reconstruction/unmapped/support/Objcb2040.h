// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcb2040, Objcb2040::Functioncb2040, Calleecb1f50, local, a_arg1, a_arg2, Value16_cb2040, Objcb2040::unk00, PtrAcb2040, PtrAcb2040::unk00, Localcb2040, Localcb2040::unk00, DataAcb2040, DataAcb2040::unk00, Value16_cb2040::unk00, Value16_cb2040::unk04, Value16_cb2040::unk08, Value16_cb2040::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAcb2040;
struct Localcb2040;
struct DataAcb2040;

struct Value16_cb2040
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct PtrAcb2040
{
    Value16_cb2040 unk00;  // 00
};

struct Localcb2040
{
    Value16_cb2040 unk00;  // 00
};

struct DataAcb2040
{
    Value16_cb2040 unk00;  // 00
};

PtrAcb2040* Calleecb1f50(Localcb2040*, float);  // callee at 0xcb1f50, declared only

// A partial view of the class that owns the function.
class Objcb2040
{
public:
    DataAcb2040* Functioncb2040(DataAcb2040* a_arg1, float a_arg2);

    Value16_cb2040 unk00;  // 00
};
