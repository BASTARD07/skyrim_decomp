// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdf25c0, Objdf25c0::~Objdf25c0, Calleecf3250, Objdf25c0::unk08, Objdf25c0::unk10, Objdf25c0::unk18, Objdf25c0::Objdf25c0, Basedf25c0, Basedf25c0::Basedf25c0, Basedf25c0::~Basedf25c0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// noexcept: target exception data shows no unwind state
void Calleecf3250(void*) noexcept;  // callee at 0xcf3250, declared only

class Basedf25c0
{
public:
    Basedf25c0();
    virtual ~Basedf25c0() {}
};

// A partial view of the class that owns the destructor.
class Objdf25c0 : public Basedf25c0
{
public:
    Objdf25c0();
    ~Objdf25c0() override
    {
        if (unk08 != nullptr)
        {
            Calleecf3250(unk08);
        }
        if (unk10 != nullptr)
        {
            Calleecf3250(unk10);
        }
    }

    void* unk08;  // 08
    void* unk10;  // 10
    std::uint64_t unk18;  // 18
};
