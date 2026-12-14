// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Character, sub_1406E9F40: CRASHLOGGER_PDB(59818@2026.10.24)
// Function4d75a0, Function792650, Data7925d0, Factory7925d0, g_factory7925d0: STANDIN GUESS(low)
#pragma once

#include <cstdint>

class Data7925d0
{
public:
    ~Data7925d0();

    std::uint8_t unk00[0x38];  // 00
};

class Factory7925d0
{
public:
    Data7925d0 Function4d75a0(void* a_arg1, void* a_arg2, void* a_arg3);
};

extern Factory7925d0* g_factory7925d0;

// Minimal stand-in; only the reconstructed member is declared.
class Character
{
public:
    void sub_1406E9F40(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, float a_arg5, void* a_arg6);
};

void Function792650(Character* a_actor, void* a_arg2, Data7925d0& a_data, float a_arg4, void* a_arg5);
