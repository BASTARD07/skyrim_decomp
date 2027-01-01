// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: partial reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::Function67c380, Actor__IsInRagdollState, Actor__IsOnMount, Function1544f0: GUESS(low)
#pragma once
#include <cstdint>

class PlayerCharacter
{
public:
    std::uint8_t unknown00[0xF8];  // 00
    void* currentProcess;          // F8
    void Function67c380(float a_delta);
};

bool Actor__IsInRagdollState(PlayerCharacter* a_this);  // callee at 0x6cbe00? (guess by name)
bool Actor__IsOnMount(PlayerCharacter* a_this);         // callee at 0x6c0f10? (guess by name)
void* Function1544f0();                                 // callee at 0x1544f0
