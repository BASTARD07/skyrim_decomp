// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6e6420, Obj6e6420::Function6e6420, g_unk6e6420_0, Callee8f89b0, g_unk6e6420_1, Callee2f3e00, Callee30db20, Callee5160c0, g_unk6e6420_2, Callee1a8150, g_unk6e6420_3, local2, local1, Local1_6e6420, Local1_6e6420::unk00, Local1_6e6420::unk08, Local2_6e6420, Local2_6e6420::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1_6e6420;
struct Local2_6e6420;

struct Local1_6e6420
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

struct Local2_6e6420
{
    std::uint32_t unk00;  // 00
};

extern std::uint64_t g_unk6e6420_0;
extern std::uint64_t g_unk6e6420_1;
extern std::uint8_t g_unk6e6420_3;
extern std::uint64_t g_unk6e6420_2;

void Callee8f89b0(std::uint64_t, Local1_6e6420*);  // callee at 0x8f89b0, declared only
std::uint64_t Callee2f3e00(std::uint64_t);  // callee at 0x2f3e00, declared only
std::uint64_t Callee30db20(std::uint64_t);  // callee at 0x30db20, declared only
void Callee5160c0(std::uint64_t, Local1_6e6420*, Local2_6e6420*);  // callee at 0x5160c0, declared only
void Callee1a8150(std::uint64_t);  // callee at 0x1a8150, declared only

// A partial view of the class that owns the function.
class Obj6e6420
{
public:
    void Function6e6420();
};
