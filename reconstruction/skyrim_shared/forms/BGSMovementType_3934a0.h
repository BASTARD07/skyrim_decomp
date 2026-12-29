// Source exposure: mixed (community declarations; merged units of this project: the included headers and unmapped/support/FreeFunction_393780.cpp; the New Vegas sibling source through bscore/ByteOrder.h; the pinned image listing; the included bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/BSFixedString.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESFile_3934a0.h, skyrim_shared/forms/TESForm_262b20.h, labelled there).
// Code origin: declarations and small steps, written from the pinned image listing, except ReadMaxSpeeds, which has the body named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReadMaxSpeeds, after Function393780 of unmapped/support/FreeFunction_393780.cpp (this project, CC0-1.0), on the types of this header
// BGSMovementType, BGSMovementType::Load, a_mod, BGSMovementType::movementTypeData, SPEED_DIRECTIONS, SPEED_DIRECTION, kLeft, kRight, kForward, kBack, kRotations, kTotal, MaxSpeeds, kWalk, kRun, speeds, rotateWhileMovingRun, typeName, defaultData, directional, movementSpeed, rotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Movement::TypeData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because skyrim/ai/ActorProcess_700020.h has filler in place of its first members; as there, the last three numbers are one member
// MovementSpeeds: STANDIN GUESS(low); as skyrim/ai/ActorProcess_700020.h has it, with the step that turns its numbers around
// currentSpeeds, SwapBytes, ReadMaxSpeeds, kLastVersionWithoutTurning, a_file, a_speeds: GUESS(low)
// AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment, BSFixedString, ByteOrder, TESForm, PrepareLoad, LoadScriptData, LoadObjectBound, SetFormEditorID, TESFile, formVersion, GetChunkSize, GetCurrentSubRecordType, ReadData, ReadFloats, SeekNextSubrecord, kEditorIDReadLimit, kFormTextContext, ReadNumbers: from bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/BSFixedString.h, bscore/ByteOrder.h, skyrim_shared/forms/TESForm_262b20.h, skyrim_shared/forms/TESFile_262b20.h and skyrim_shared/forms/TESFile_3934a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSFixedString.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESFile_3934a0.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

// The thresholds at which the animation of a mover changes.
struct MovementSpeeds
{
    // Turns every number around.
    void SwapBytes()
    {
        ByteOrder::Swap(directional);
        ByteOrder::Swap(movementSpeed);
        ByteOrder::Swap(rotationSpeed);
    }

    float directional;    // 00
    float movementSpeed;  // 04
    float rotationSpeed;  // 08
};

namespace Movement
{
    struct SPEED_DIRECTIONS
    {
        enum SPEED_DIRECTION : std::uint32_t
        {
            kLeft,
            kRight,
            kForward,
            kBack,
            kRotations,
            kTotal
        };
    };

    // Walking and running speed for each direction, and how fast a runner turns while moving.
    struct MaxSpeeds
    {
        enum
        {
            kWalk,
            kRun,
            kTotal
        };

        float speeds[SPEED_DIRECTIONS::kTotal][kTotal];  // 00
        float rotateWhileMovingRun;                      // 28
    };
    static_assert(sizeof(MaxSpeeds) == 0x2C, "Movement::MaxSpeeds size");

    struct TypeData
    {
        BSFixedString  typeName;       // 00
        MaxSpeeds      defaultData;    // 08
        MovementSpeeds currentSpeeds;  // 34
    };
    static_assert(sizeof(TypeData) == 0x40, "Movement::TypeData size");
}

// The last form version whose speeds end before the turning speed of a moving runner.
constexpr std::uint16_t kLastVersionWithoutTurning = 27;

// Reads the speeds of the current subrecord. An old file has no turning speed for a moving runner; the speed at which a
// runner turns stands in for it. This step is shared: the function at 0x3e3da0 calls it as well.
// inline: the compared BGSMovementType::Load contains it; the separate copy, at 0x393780, is compared in a unit of its
// own in unmapped/support, with the same test of the file.
inline void ReadMaxSpeeds(TESFile* a_file, Movement::MaxSpeeds* a_speeds)
{
    // NOTE: original accepts here that there is no file, for every caller. The loader of a movement type always has one.
    if (a_file) {
        if (a_file->formVersion <= kLastVersionWithoutTurning) {
            a_file->ReadFloats(&a_speeds->speeds[0][0], Movement::SPEED_DIRECTIONS::kTotal * Movement::MaxSpeeds::kTotal);
            a_speeds->rotateWhileMovingRun = a_speeds->speeds[Movement::SPEED_DIRECTIONS::kRotations][Movement::MaxSpeeds::kRun];
        } else {
            a_file->ReadFloats(&a_speeds->speeds[0][0], sizeof(*a_speeds) / sizeof(float));
        }
    }
}

// How something moves: its name, its speeds and the thresholds of its animations.
class BGSMovementType : public TESForm
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x3934a0

    Movement::TypeData movementTypeData;  // 20
};
static_assert(offsetof(BGSMovementType, movementTypeData) == 0x20, "BGSMovementType::movementTypeData offset");
