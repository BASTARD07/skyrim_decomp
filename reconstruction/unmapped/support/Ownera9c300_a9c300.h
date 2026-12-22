// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownera9c300, Ownera9c300::Functiona9c300, Ownera9c300::Calleea9d080, HuffCodea9c300, StaticTreeDesca9c300, TreeDesca9c300, g_staticLiterals20bcd80, g_staticDistances20bcda0, g_staticBitLengths20bcdc0: GUESS(low) STANDIN; only what the code uses is declared; the shapes follow a compression-library tree state and are a guess
// unk00, dynLiteralTree, dynDistanceTree, bitLengthTree, literalDesc, distanceDesc, bitLengthDesc, unkB88, bitBuffer, bitCount, dynTree, maxCode, staticDesc, freq, len: GUESS(low)
// g_staticLiterals20bcd80, g_staticDistances20bcda0, g_staticBitLengths20bcdc0: not defined in this repository
#pragma once

#include <cstddef>
#include <cstdint>

// Placeholder code entry of a tree (frequency and code length), the shape used by compression-library trees.
struct HuffCodea9c300
{
    std::uint16_t freq;
    std::uint16_t len;
};

// Placeholder for the static descriptions the tree descriptors point at; only their addresses are used.
struct StaticTreeDesca9c300;

extern StaticTreeDesca9c300 g_staticLiterals20bcd80;
extern StaticTreeDesca9c300 g_staticDistances20bcda0;
extern StaticTreeDesca9c300 g_staticBitLengths20bcdc0;

// Placeholder descriptor of one tree: where its nodes are and which static description it uses.
struct TreeDesca9c300
{
    HuffCodea9c300* dynTree;
    std::int32_t maxCode;
    StaticTreeDesca9c300* staticDesc;
};
static_assert(sizeof(TreeDesca9c300) == 0x18, "TreeDesca9c300 size");

// Placeholder state object; only the trees, their descriptors and the two bit fields the function sets are declared.
class Ownera9c300
{
public:
    // Points the three tree descriptors at their node arrays and static descriptions, clears the bit buffer and count, then runs the callee.
    void Functiona9c300();  // compared: 0xa9c300

    // Not reconstructed here; guess: resets the trees' counts before a new block.
    void Calleea9d080();

    std::uint32_t unk00[0x2F];
    HuffCodea9c300 dynLiteralTree[573];
    HuffCodea9c300 dynDistanceTree[61];
    HuffCodea9c300 bitLengthTree[39];
    TreeDesca9c300 literalDesc;
    TreeDesca9c300 distanceDesc;
    TreeDesca9c300 bitLengthDesc;
    std::uint32_t unkB88[0x2E2];
    std::uint16_t bitBuffer;
    std::int32_t bitCount;
};
static_assert(offsetof(Ownera9c300, dynLiteralTree) == 0xBC, "dynLiteralTree offset");
static_assert(offsetof(Ownera9c300, dynDistanceTree) == 0x9B0, "dynDistanceTree offset");
static_assert(offsetof(Ownera9c300, bitLengthTree) == 0xAA4, "bitLengthTree offset");
static_assert(offsetof(Ownera9c300, literalDesc) == 0xB40, "literalDesc offset");
static_assert(offsetof(Ownera9c300, bitBuffer) == 0x1710, "bitBuffer offset");
static_assert(offsetof(Ownera9c300, bitCount) == 0x1714, "bitCount offset");