// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: partial reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::Function777c00, Function17ed00, Function806d70: GUESS(low)
#pragma once
#include <cstdint>

class PlayerCharacter
{
public:
    void Function777c00(void* a_projectile, void* a_release, float* a_heading, float* a_looking,
        float* a_origin, float a_startHeading, float a_startLooking);
};

extern void* g_global31a5720;                       // data at 0x31a5720
void Function17ed00(const std::uint32_t* a_handle, void** a_out);  // callee at 0x17ed00
void* Function806d70(void* a_manager);              // callee at 0x806d70
