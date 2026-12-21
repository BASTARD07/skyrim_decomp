// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1342f00 (unmapped/support/Owner1342f00_1342f00): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// Owner14c6590, Owner14c6590Target, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Function14c6590: GUESS(low); placeholder names, only what the function uses is declared
// unk00, unk78, unk08, unk18, unk20, unk21FC0: GUESS(low); unknown members named by offset
#pragma once

#include <cstdint>

// Target object of the pointer held by the owner; only the member at 0x78 is declared.
struct Owner14c6590Target
{
    std::uint64_t unk00[15];  // 00
    void* unk78;              // 78
};

class Owner14c6590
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
    virtual Owner14c6590* Function14c6590();  // 08; compared: 0x14c6590

    std::uint64_t unk08[2];             // 08; nothing touches this gap
    void* unk18;                        // 18
    std::uint64_t unk20[17396];        // 20; nothing touches this gap
    Owner14c6590Target* unk21FC0;       // 21FC0
};
