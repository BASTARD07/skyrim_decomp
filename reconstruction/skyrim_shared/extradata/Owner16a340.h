// Source exposure: binary-analysis.
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x164e80 (skyrim_shared/extradata/ExtraDataList_164e80): source copied, names replaced by placeholders.
// Function16a340, Owner16a340: GUESS(low) STANDIN
// Object16a340: GUESS(low) STANDIN
#pragma once
#include "ExtraDataList_164e80.h"

// Guess: the object this function casts to; it stands in for the fields read here, at this function's offsets.
class Object16a340
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    void* value;  // 28
};

class Owner16a340
{
public:
    void* GetByType(unsigned type);

    void* Function16a340();
};
