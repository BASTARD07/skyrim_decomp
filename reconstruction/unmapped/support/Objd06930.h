// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd06930, Objd06930::Functiond06930, a_arg1, a_arg2, Objd06930::unk00, Objd06930::unk08, DataAd06930, DataAd06930::Vfunc00, DataAd06930::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAd06930;

struct DataAd06930
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(std::uint64_t);  // 01

};

// A partial view of the class that owns the function.
class Objd06930
{
public:
    Objd06930& Functiond06930(DataAd06930* a_arg1, std::uint64_t a_arg2);

    DataAd06930* unk00;  // 00
    std::uint64_t unk08;  // 08
};
