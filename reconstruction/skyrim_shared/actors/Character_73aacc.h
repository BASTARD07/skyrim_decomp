// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Character, Character::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterPrimaryBase, unk08: GUESS(low)
#pragma once

#include "IMovementControllerRegisterInterface_73aac0.h"
#include <cstdint>

class CharacterPrimaryBase
{
public:
    virtual ~CharacterPrimaryBase();  // 00
    std::uint64_t unk08[0x16];        // 08, pads the base to 0xB8
};
static_assert(sizeof(CharacterPrimaryBase) == 0xB8, "CharacterPrimaryBase size");

class Character : public CharacterPrimaryBase, public IMovementControllerRegisterInterface
{
public:
    Character();
    ~Character() override;  // secondary-base entry at 0xB8; body is Character's destructor
};
