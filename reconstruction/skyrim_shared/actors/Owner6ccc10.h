// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x6cbd70 (skyrim_shared/actors/Character_6cbd70): source copied, names replaced by placeholders.
// CharacterBlock, CharacterSubobject: GUESS(low)
// Function6ccc10, Owner6ccc10: GUESS(low) STANDIN
// GetBlock, unk00, unk38: GUESS(low) STANDIN
#pragma once
#include "Character_6cbd70.h"

class Owner6ccc10
{
public:
    CharacterBlock* GetBlock();  // callee, declared only
    bool Function6ccc10();

    std::uint8_t unk00[0x38];  // 00
    CharacterSubobject unk38;  // 38
};
static_assert(offsetof(Owner6ccc10, unk38) == 0x38, "Owner6ccc10::unk38 offset");
