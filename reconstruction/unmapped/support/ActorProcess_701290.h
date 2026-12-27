// Exposure detail: (local target analysis and permitted name/layout references).
// Source exposure: mixed (Fallout 4 sibling resemblance, the pinned image listing, community headers, sibling symbol map and Fallout 4 symbol names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess: EXE_RTTI
// GetCachedMovementSpeeds: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb); candidate name from AIProcess
// HighProcessData, Movement::MaxSpeeds, Movement::TypeData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// high, currentMovementType, defaultData, speeds, rotateWhileMovingRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MaxSpeeds::operator=, source, direction, pace: GUESS(low); same shape as the speed copy in skyrim_shared/actors/TESRace_3e6280.h
// padding: GUESS(low); unused layout ranges

#pragma once
#include <cstdint>
#include <cstddef>

namespace Movement
{
    struct MaxSpeeds
    {
        // Copies the walk and run speed of each direction, then the turning speed.
        MaxSpeeds& operator=(const MaxSpeeds& source)
        {
            for (std::uint32_t direction = 0; direction < 5; ++direction) {
                for (std::uint32_t pace = 0; pace < 2; ++pace) {
                    speeds[direction][pace] = source.speeds[direction][pace];
                }
            }
            rotateWhileMovingRun = source.rotateWhileMovingRun;
            return *this;
        }

        float speeds[5][2];
        float rotateWhileMovingRun;
    };
    struct TypeData
    {
        std::uint8_t padding[8];
        MaxSpeeds defaultData;
    };
}
struct HighProcessData
{
    std::uint8_t padding[0xF0];
    Movement::TypeData currentMovementType;
};
class ActorProcess
{
public:
    bool GetCachedMovementSpeeds(Movement::MaxSpeeds& output) const;
    std::uint8_t padding[0x10];
    HighProcessData* high;
};
static_assert(sizeof(Movement::MaxSpeeds) == 0x2C, "speed data size");
static_assert(offsetof(HighProcessData, currentMovementType) == 0xF0, "movement offset");
static_assert(offsetof(ActorProcess, high) == 0x10, "high process offset");
