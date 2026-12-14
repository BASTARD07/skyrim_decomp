// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcb2000, Objcb2000::Functioncb2000, Calleecb1f30, local, a_arg1, a_arg2, Value16_cb2000, Objcb2000::unk00, PtrAcb2000, PtrAcb2000::unk00, Localcb2000, Localcb2000::unk00, DataAcb2000, DataAcb2000::unk00, Value16_cb2000::unk00, Value16_cb2000::unk04, Value16_cb2000::unk08, Value16_cb2000::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAcb2000;
struct Localcb2000;
struct DataAcb2000;

struct Value16_cb2000
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct PtrAcb2000
{
    Value16_cb2000 unk00;  // 00
};

struct Localcb2000
{
    Value16_cb2000 unk00;  // 00
};

struct DataAcb2000
{
    Value16_cb2000 unk00;  // 00
};

PtrAcb2000* Calleecb1f30(Localcb2000*, float);  // callee at 0xcb1f30, declared only

// A partial view of the class that owns the function.
class Objcb2000
{
public:
    DataAcb2000* Functioncb2000(DataAcb2000* a_arg1, float a_arg2);

    Value16_cb2000 unk00;  // 00
};
