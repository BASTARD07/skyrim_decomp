// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioneacaf0, Sinkeacaf0, gSinkeacaf0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Sinkeacaf0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Dispatch(
        std::uintptr_t* a_key,
        void** a_arg,
        std::int32_t a_code,
        bool a_flag,
        void* a_arg5,
        std::int32_t a_arg6,
        void* a_arg7);
};

extern Sinkeacaf0** gSinkeacaf0;  // rva: 0x3281328

void Functioneacaf0(std::uintptr_t a_key, void* a_arg);  // compared: 0xeacaf0
