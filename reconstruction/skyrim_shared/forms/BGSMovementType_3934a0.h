// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSMovementType, BGSMovementType::Load, TypeData, typeName, defaultData, directional, movementSpeed, rotationSpeed, speeds, rotateWhileMovingRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementSpeeds3934a0, kSpeedNameLimit: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSFixedString.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

// The most characters read for the name of a movement type.
constexpr std::uint32_t kSpeedNameLimit = 260;

// Walking and running speed along five directions, and how fast a runner turns while moving.
struct MovementSpeeds3934a0
{
    float speeds[5][2];          // 00
    float rotateWhileMovingRun;  // 28

    // Reads the speeds of a record; an older record lacks the last number.
    void Load(TESFile* a_mod)
    {
        if (a_mod) {
            std::uint32_t* words = reinterpret_cast<std::uint32_t*>(speeds);
            if (a_mod->formVersion <= 27) {
                a_mod->ReadWords17a320(words, 10);
                rotateWhileMovingRun = speeds[4][1];
            } else {
                a_mod->ReadWords17a320(words, 11);
            }
        }
    }
};
static_assert(sizeof(MovementSpeeds3934a0) == 0x2C, "MovementSpeeds3934a0 size");

// How something moves: its name, its speeds and the thresholds of its animations.
class BGSMovementType : public TESForm
{
public:
    struct TypeData
    {
        BSFixedString        typeName;       // 00
        MovementSpeeds3934a0 defaultData;    // 08
        float                directional;    // 34
        float                movementSpeed;  // 38
        float                rotationSpeed;  // 3C
    };

    bool Load(TESFile* a_mod) override;  // 06, compared: 0x3934a0

    TypeData movementTypeData;  // 20
};
static_assert(offsetof(BGSMovementType, movementTypeData) == 0x20, "BGSMovementType::movementTypeData offset");
