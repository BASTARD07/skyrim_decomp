// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcb1fc0, Objcb1fc0::Functioncb1fc0, Calleecb1ee0, local, a_arg1, a_arg2, Value16_cb1fc0, Objcb1fc0::unk00, PtrAcb1fc0, PtrAcb1fc0::unk00, Localcb1fc0, Localcb1fc0::unk00, DataAcb1fc0, DataAcb1fc0::unk00, Value16_cb1fc0::unk00, Value16_cb1fc0::unk04, Value16_cb1fc0::unk08, Value16_cb1fc0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAcb1fc0;
struct Localcb1fc0;
struct DataAcb1fc0;

struct Value16_cb1fc0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct PtrAcb1fc0
{
    Value16_cb1fc0 unk00;  // 00
};

struct Localcb1fc0
{
    Value16_cb1fc0 unk00;  // 00
};

struct DataAcb1fc0
{
    Value16_cb1fc0 unk00;  // 00
};

PtrAcb1fc0* Calleecb1ee0(Localcb1fc0*, std::uint64_t);  // callee at 0xcb1ee0, declared only

// A partial view of the class that owns the function.
class Objcb1fc0
{
public:
    DataAcb1fc0* Functioncb1fc0(DataAcb1fc0* a_arg1, std::uint64_t a_arg2);

    Value16_cb1fc0 unk00;  // 00
};
