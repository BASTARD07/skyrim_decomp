// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// hkbNode, hkbModifier, BSIsActiveModifier, unk08, unk38, userData, unk48: GUESS(low) STANDIN
// BSIsActiveModifier::unk50, unk51, unk52, unk53, unk54, unk55, unk56, unk57, unk58, unk59, kUserDataFlag: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class hkbNode
{
public:
    // Copies the node base; defined elsewhere.
    hkbNode(const hkbNode& a_rhs);
    virtual ~hkbNode();  // 00

    std::uint8_t unk08[0x28];  // 08
    std::uint64_t userData;  // 30
    std::uint8_t unk38[0x10];  // 38
};
static_assert(offsetof(hkbNode, userData) == 0x30, "userData offset");
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

class hkbModifier : public hkbNode
{
public:
    // Copies the node base and the byte after it.
    hkbModifier(const hkbModifier& a_rhs) :
        hkbNode(a_rhs),
        unk48(a_rhs.unk48)
    {}

    std::uint8_t unk48;  // 48
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");

constexpr std::uint64_t kUserDataFlag = 0x2;

class BSIsActiveModifier : public hkbModifier
{
public:
    // Copies the modifier and its ten flag bytes, then sets a bit of the node's 64-bit field.
    BSIsActiveModifier(const BSIsActiveModifier& a_rhs);  // compared: 0xbb8630

    std::uint8_t unk50;  // 50
    std::uint8_t unk51;  // 51
    std::uint8_t unk52;  // 52
    std::uint8_t unk53;  // 53
    std::uint8_t unk54;  // 54
    std::uint8_t unk55;  // 55
    std::uint8_t unk56;  // 56
    std::uint8_t unk57;  // 57
    std::uint8_t unk58;  // 58
    std::uint8_t unk59;  // 59
};
static_assert(offsetof(BSIsActiveModifier, unk59) == 0x59, "unk59 offset");
