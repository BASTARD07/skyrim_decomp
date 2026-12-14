// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcb1f80, Objcb1f80::Functioncb1f80, Calleecb1e90, local, a_arg1, a_arg2, Value16_cb1f80, Objcb1f80::unk00, PtrAcb1f80, PtrAcb1f80::unk00, Localcb1f80, Localcb1f80::unk00, DataAcb1f80, DataAcb1f80::unk00, Value16_cb1f80::unk00, Value16_cb1f80::unk04, Value16_cb1f80::unk08, Value16_cb1f80::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAcb1f80;
struct Localcb1f80;
struct DataAcb1f80;

struct Value16_cb1f80
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct PtrAcb1f80
{
    Value16_cb1f80 unk00;  // 00
};

struct Localcb1f80
{
    Value16_cb1f80 unk00;  // 00
};

struct DataAcb1f80
{
    Value16_cb1f80 unk00;  // 00
};

PtrAcb1f80* Calleecb1e90(Localcb1f80*, std::uint64_t);  // callee at 0xcb1e90, declared only

// A partial view of the class that owns the function.
class Objcb1f80
{
public:
    DataAcb1f80* Functioncb1f80(DataAcb1f80* a_arg1, std::uint64_t a_arg2);

    Value16_cb1f80 unk00;  // 00
};
