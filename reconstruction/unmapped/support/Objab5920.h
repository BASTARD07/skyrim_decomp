// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab5920, Objab5920::Functionab5920, Calleeab5750, Calleeab5ce0, Calleeab5aa0, local, a_arg1, a_arg2, PtrAab5920, PtrAab5920::unk00, Localab5920, DataBab5920, DataBab5920::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objab5920;
struct PtrAab5920;
struct Localab5920;

struct PtrAab5920
{
    std::uint8_t unk00;  // 00
};

struct Localab5920
{

};

struct DataBab5920
{
    std::uint64_t unk00;  // 00
};

std::uint64_t Calleeab5750();  // callee at 0xab5750, declared only
PtrAab5920* Calleeab5ce0(Objab5920*, Localab5920*, std::uint64_t);  // callee at 0xab5ce0, declared only
std::uint64_t Calleeab5aa0(Objab5920*, std::uint64_t);  // callee at 0xab5aa0, declared only

// A partial view of the class that owns the function.
class Objab5920
{
public:
    std::uint32_t Functionab5920(void* a_arg1, DataBab5920* a_arg2);
};
