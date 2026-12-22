// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondf23c0, NodeChilddf23c0, Nodedf23c0, NodeHeaddf23c0, Objdf23c0, Cleanupdf23c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeChilddf23c0
{
    std::uint8_t unk00[0x1D];  // +0x00
    std::uint8_t flag1D;       // +0x1D
};
static_assert(offsetof(NodeChilddf23c0, flag1D) == 0x1D, "NodeChilddf23c0::flag1D offset mismatch");

struct Nodedf23c0
{
    std::uint8_t unk00[0x20];  // +0x00
    NodeChilddf23c0* child20;  // +0x20
};
static_assert(offsetof(Nodedf23c0, child20) == 0x20, "Nodedf23c0::child20 offset mismatch");

struct NodeHeaddf23c0
{
    std::uint64_t unk00;  // +0x00
    Nodedf23c0* next08;   // +0x08
};
static_assert(offsetof(NodeHeaddf23c0, next08) == 0x08, "NodeHeaddf23c0::next08 offset mismatch");

struct Objdf23c0
{
    std::uint8_t unk00[0x70];  // +0x00
    NodeHeaddf23c0 head70;     // +0x70
    std::uint8_t unk80[0x6C];  // +0x80
    std::uint32_t countEC;     // +0xEC
};
static_assert(offsetof(Objdf23c0, head70) == 0x70, "Objdf23c0::head70 offset mismatch");
static_assert(offsetof(Objdf23c0, countEC) == 0xEC, "Objdf23c0::countEC offset mismatch");

void Cleanupdf23c0(Objdf23c0* a_obj, Nodedf23c0* a_node);
void Functiondf23c0(Objdf23c0* a_obj);  // compared: 0xdf23c0
