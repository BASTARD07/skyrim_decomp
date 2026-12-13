// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeaa930, Objeaa930::Functioneaa930, Objeaa930::Vfunc00, Objeaa930::Vfunc01, Objeaa930::Vfunc02, Objeaa930::unk08, Objeaa930::unk10, Objeaa930::unk18, Objeaa930::unk20, Objeaa930::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objeaa930
{
public:
    bool Functioneaa930();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual std::uint8_t Vfunc02();  // 02

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint8_t unk28;  // 28
};
