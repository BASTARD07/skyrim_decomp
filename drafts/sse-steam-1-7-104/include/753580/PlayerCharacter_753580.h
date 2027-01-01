// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: partial reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::Function753580, Function17ebe0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class PlayerCharacter
{
public:
    std::uint8_t unknown00[0x11B];  // 00
    std::uint8_t grabbedRef[8];     // 11B
    void Function753580();
};

void Function17ebe0(void* a_manager, void* a_out);  // callee at 0x17ebe0
