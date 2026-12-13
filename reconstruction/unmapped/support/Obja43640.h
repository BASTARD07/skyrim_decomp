// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja43640, Obja43640::Functiona43640, Callee9b2680, Member0_a43640, Callee9d1ad0, Callee9cf9b0, Callee9b0ce0, a_arg1, Obja43640::unk00, Obja43640::unk08, Obja43640::unk10, Obja43640::unk11, Obja43640::unk12, Obja43640::unk14, Obja43640::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja43640;

struct Member0_a43640
{
};

std::uint8_t Callee9b2680(Obja43640*, std::uint64_t);  // callee at 0x9b2680, declared only
std::uint8_t Callee9d1ad0(std::uint64_t, Member0_a43640*);  // callee at 0x9d1ad0, declared only
std::uint8_t Callee9cf9b0(std::uint64_t, std::uint32_t);  // callee at 0x9cf9b0, declared only
std::uint32_t Callee9b0ce0(std::uint64_t, std::uint32_t);  // callee at 0x9b0ce0, declared only

// A partial view of the class that owns the function.
class Obja43640
{
public:
    bool Functiona43640(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_a43640 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
