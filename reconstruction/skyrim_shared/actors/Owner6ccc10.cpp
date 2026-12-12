// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x6cbd70 (skyrim_shared/actors/Character_6cbd70): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x6ccc10 Owner6ccc10::Function6ccc10
// CI hash: 0x6ccc10 ?Function6ccc10@Owner6ccc10@@QEAA_NXZ
#include "Owner6ccc10.h"

// Passes the block's argument slot at offset 0x340 and a bool out-parameter to the object
// at offset 0x38 and returns the bool.
bool Owner6ccc10::Function6ccc10()
{
    bool result = false;
    CharacterBlock* block = GetBlock();
    unk38.Process(&block->unk340, &result);
    return result;
}
