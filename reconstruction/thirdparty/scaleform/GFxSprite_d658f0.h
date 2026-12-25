// Source exposure: mixed (community declarations; sibling decompilations, only as names and places the origin check reports; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142260000_d_o2.cpp:829 resembles Sprite::Restart (not opened while drafting; nothing was adapted from it; CC0-1.0)
// GFxSprite, GFxASCharacter, GFxMovieRoot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxSprite::movieRoot, GFxSprite::unk148, GFxSprite::currentFrame, GFxSprite::unk120: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite::Functiond658f0, GFxSprite::Functiond5dff0, GFxSprite::children, GFxSprite::unk110, GFxSprite::gap150, GFxSprite::bit348_0, GFxSprite::bit348_1, GFxSprite::bits348_2, SpriteChildrend658f0, SpriteChildrend658f0::Functiond3aec0, SpriteChildrend658f0::Functiond3bd30, SpriteChildrend658f0::unk10, GFxASCharacter::unk08, GFxASCharacter::unkF1, GFxASCharacter::unkF2, GFxMovieRoot::unk0000, GFxMovieRoot::flags, a_arg: GUESS(low)
// SpriteChildrend658f0::entries, SpriteChildrend658f0::size, SpriteChildrend658f0::pending: GUESS(low); as in the merged unmapped/support/FreeFunction_d3bd30.h, which works on the same list
#pragma once

#include <cstddef>
#include <cstdint>

// The list of child characters of a sprite: an array and how many of its entries wait for removal.
class SpriteChildrend658f0
{
public:
    void Functiond3aec0(std::uint32_t a_arg);
    void Functiond3bd30();

    void**        entries;  // 00
    std::uint64_t size;     // 08
    std::uint64_t unk10;    // 10
    std::uint64_t pending;  // 18
};
static_assert(sizeof(SpriteChildrend658f0) == 0x20, "child list size");

// Partial view: the movie root up to its flag word.
class GFxMovieRoot
{
public:
    std::uint64_t unk0000[0x4BC];  // 0000
    std::uint32_t flags;           // 25E0
};
static_assert(offsetof(GFxMovieRoot, flags) == 0x25E0, "movie root flags offset");

// Partial view: only the byte at F1 is used here.
class GFxASCharacter
{
public:
    virtual ~GFxASCharacter();  // 00

    std::uint8_t unk08[0xE9];  // 08
    std::uint8_t unkF1;        // F1
    std::uint8_t unkF2[0x1E];  // F2
};
static_assert(sizeof(GFxASCharacter) == 0x110, "scripted character size");

class GFxSprite : public GFxASCharacter
{
public:
    void Functiond658f0();  // compared: 0xd658f0
    void Functiond5dff0(std::uint32_t a_arg);

    std::uint64_t        unk110;          // 110
    GFxMovieRoot*        movieRoot;       // 118
    std::uint64_t        unk120;          // 120
    SpriteChildrend658f0 children;        // 128
    std::uint32_t        unk148;          // 148
    std::uint32_t        currentFrame;    // 14C
    std::uint64_t        gap150[0x3F];    // 150
    std::uint8_t         bit348_0 : 1;    // 348
    std::uint8_t         bit348_1 : 1;    // 348
    std::uint8_t         bits348_2 : 6;   // 348
};
static_assert(offsetof(GFxSprite, children) == 0x128, "child list offset");
static_assert(offsetof(GFxSprite, currentFrame) == 0x14C, "current frame offset");
static_assert(offsetof(GFxSprite, gap150) + sizeof(GFxSprite::gap150) == 0x348, "sprite flag byte offset");
