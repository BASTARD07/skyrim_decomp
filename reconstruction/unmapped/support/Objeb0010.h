// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeb0010, Objeb0010::~Objeb0010, Calleeeaef50, Calleeeaca30, g_unkeb0010_0, Objeb0010::unk08, Objeb0010::unk0C, Objeb0010::unk10, Objeb0010::unk18, Objeb0010::unk20, Objeb0010::unk28, Objeb0010::unk30, Objeb0010::unk38, Objeb0010::Objeb0010: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objeb0010;

void Calleeeaef50(Objeb0010*);  // callee at 0xeaef50, declared only
void Calleeeaca30(void*);  // callee at 0xeaca30, declared only
extern void (*g_unkeb0010_0)(void*);

// A partial view of the class that owns the destructor.
class Objeb0010
{
public:
    Objeb0010();
    virtual ~Objeb0010()
    {
        Calleeeaef50(this);
        unk18 = 0;
        if (unk30 != nullptr)
        {
            g_unkeb0010_0(unk30);
        }
        unk30 = 0;
        unk08 = 0;
        Calleeeaca30(unk38);
    }

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    void* unk30;  // 30
    void* unk38;  // 38
};
