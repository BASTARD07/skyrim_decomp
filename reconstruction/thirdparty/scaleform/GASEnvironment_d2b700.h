// Source exposure: mixed (pinned image and cited public names).
// Code origin: original reconstruction using cited names and stand-in layouts.
// GASEnvironment, IsVerboseAction, IsVerboseActionErrors: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot, GFxASCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); through thirdparty/scaleform/GFxASCharacter_d36b00.h
// GFxMovieRoot::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// GetMovieRoot, target, unk00: GUESS(low)
#pragma once

#include <cstdint>
#include "GFxASCharacter_d36b00.h"

class GASEnvironment
{
public:
    bool IsVerboseAction() const;
    bool IsVerboseActionErrors() const;

    std::uint8_t    unk00[0xE8];  // 00
    GFxASCharacter* target;       // E8
};
