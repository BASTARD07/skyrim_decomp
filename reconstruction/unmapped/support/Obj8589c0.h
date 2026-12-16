// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x813140, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj8589c0, Reader8589c0, Function8589c0, Read, a_reader, a_data, a_size, a_swap: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Reader8589c0
{
public:
    void Read(void* a_data, std::uint32_t a_size, std::uint32_t a_swap);
};

class Obj8589c0
{
public:
    void Function8589c0(Reader8589c0* a_reader);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
