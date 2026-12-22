// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd79f40, KeyWords_d79f40, Key_d79f40, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Hash, unk00, unk10, unk18, word10, word18, word20, word28, word30, word38, word40, word48, word50: GUESS(low) STANDIN; only what the code uses is declared
// a_key, mixed, words: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: nine words that the key's value is mixed with.
struct KeyWords_d79f40
{
    std::uint64_t unk00[2];  // 00 (untouched gap)
    std::uint64_t word10;    // 10
    std::uint64_t word18;    // 18
    std::uint64_t word20;    // 20
    std::uint64_t word28;    // 28
    std::uint64_t word30;    // 30
    std::uint64_t word38;    // 38
    std::uint64_t word40;    // 40
    std::uint64_t word48;    // 48
    std::uint64_t word50;    // 50
};

// guess: a key with a value and a pointer to the words that the value is mixed with.
struct Key_d79f40
{
    std::uint64_t    unk00[2];  // 00 (untouched gap)
    std::uint64_t    unk10;     // 10
    KeyWords_d79f40* unk18;     // 18
};

class Ownerd79f40
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();

    // guess: XORs the key value with the nine words, then XORs that value with itself shifted right by seven.
    virtual std::uint64_t Hash(Key_d79f40* a_key);  // slot 0A
};
