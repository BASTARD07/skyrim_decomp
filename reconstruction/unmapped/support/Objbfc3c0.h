// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfc3c0, Objbfc3c0::Functionbfc3c0, Calleea9f100, Calleebfc410, a_arg1, a_arg2, a_arg3, PtrAbfc3c0, PtrAbfc3c0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbfc3c0;
struct PtrAbfc3c0;

struct PtrAbfc3c0
{
    void* unk00;  // 00
};

PtrAbfc3c0* Calleea9f100(std::uint64_t);  // callee at 0xa9f100, declared only
void Calleebfc410(Objbfc3c0*, std::uint64_t, float, void*);  // callee at 0xbfc410, declared only

// A partial view of the class that owns the function.
class Objbfc3c0
{
public:
    void Functionbfc3c0(std::uint64_t a_arg1, float a_arg2, std::uint64_t a_arg3);
};
