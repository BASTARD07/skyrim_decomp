// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc59ef0, Objc59ef0::Functionc59ef0, a_arg1, Objc59ef0::unk00, Objc59ef0::unk08, Objc59ef0::unk10, DataAc59ef0, DataAc59ef0::unk00, PtrAc59ef0, PtrAc59ef0::Vfunc00, PtrAc59ef0::Vfunc01, PtrAc59ef0::Vfunc02, PtrAc59ef0::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc59ef0;
struct PtrAc59ef0;

struct DataAc59ef0
{
    std::uint8_t unk00;  // 00
};

struct PtrAc59ef0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03

};

// A partial view of the class that owns the function.
class Objc59ef0
{
public:
    DataAc59ef0* Functionc59ef0(DataAc59ef0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAc59ef0* unk10;  // 10
};
