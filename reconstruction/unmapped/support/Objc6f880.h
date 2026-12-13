// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc6f880, Objc6f880::Functionc6f880, Calleec6f7e0, a_arg1, a_arg2, PtrAc6f880, PtrAc6f880::unk00, DataBc6f880, DataBc6f880::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc6f880;
struct PtrAc6f880;

struct PtrAc6f880
{
    std::uint64_t unk00;  // 00
};

struct DataBc6f880
{
    std::uint64_t unk00;  // 00
};

PtrAc6f880* Calleec6f7e0(Objc6f880*, std::uint64_t);  // callee at 0xc6f7e0, declared only

// A partial view of the class that owns the function.
class Objc6f880
{
public:
    std::uint32_t Functionc6f880(std::uint64_t a_arg1, DataBc6f880* a_arg2);
};
