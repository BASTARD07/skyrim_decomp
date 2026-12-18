// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionce0c10: GUESS(low)
// Interface: GUESS(low) STANDIN; virtual methods at slots 0, 1 and 2
#pragma once

#include <cstdint>

class Interface
{
public:
    virtual bool Vfunc0(std::uint32_t a_size, std::uint32_t a_extra);
    virtual bool Vfunc1(std::uint32_t a_size, std::uint32_t a_old, std::uint32_t a_arg3,
        std::uint32_t a_arg4, std::uint32_t a_extra);
    virtual void Vfunc2();
};

bool Functionce0c10(std::uint32_t* a_count, Interface* a_obj, std::uint32_t a_req,
    std::uint32_t a_newCount, std::uint32_t a_extra);  // compared: 0xce0c10
