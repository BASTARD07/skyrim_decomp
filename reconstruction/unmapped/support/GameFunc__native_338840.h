// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GameFunc__native::GetLastPlayerAction_1402DC310: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunc__native, PlayerCharacter_338840, g_player_338840, GetLastAction: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PlayerCharacter_338840
{
    std::int32_t GetLastAction();  // external: 0x756c90
};

extern PlayerCharacter_338840* g_player_338840;

class GameFunc__native
{
public:
    static bool GetLastPlayerAction_1402DC310(void* a_arg1, void* a_arg2, void* a_arg3, double* a_out);  // compared: 0x338840
};
