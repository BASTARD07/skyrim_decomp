// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6ade00 Character::Function6ade00
// CI hash: 0x6ade00 ?Function6ade00@Character@@QEAAMXZ
// Adapted bodies: none
#include "Character_6ade00.h"

// Reads a float graph variable into a zeroed local and scales it by a global factor only
// when the read succeeded; otherwise returns the local as it stands.
float Character::Function6ade00()
{
    float value = 0.0f;
    KeyTable* keys = GetKeyTable();
    if (unk38.GetGraphVariableImpl1(keys->unk538, value)) {
        value *= unkScale;
    }
    return value;
}
