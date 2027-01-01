// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: partial reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::Function697d10 and the opening dismemberment helpers: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../../../reconstruction/skyrim_shared/refs/TESObjectREFR_2e6f30.h"

class PlayerCharacter : public TESObjectREFR
{
public:
    std::uint8_t unknownA0[0x58];  // A0
    void* currentProcess;          // F8
    void Function697d10(bool a_flag);
};

extern std::uint8_t g_headDismemberGuard20b6a18;        // data at 0x20b6a18
extern const char* g_dismemberedHeadName142099298;      // data at 0x42099298
extern std::uint8_t g_memoryManager369a810;             // data at 0x369a810
extern std::uint32_t g_memoryManagerState369ac98;       // data at 0x369ac98

void* Function2ebce0(TESObjectREFR* a_ref);             // callee at 0x2ebce0
void* Function2be9b0(TESObjectCELL* a_cell);            // callee at 0x2be9b0
void* Function727420(void* a_process, bool a_flag);      // callee at 0x727420
void Functioneb0f90(void* a_out, const char* a_name);   // callee at 0xeb0f90
void Function697450(PlayerCharacter* a_this, void* a_node, int a_zero);  // callee at 0x697450
void Functioncde810(void* a_object, std::uint32_t* a_state);            // callee at 0xcde810
void* Functioncde250(void* a_object, std::uint64_t a_value, std::uint32_t a_count, bool a_flag);  // callee at 0xcde250
void* Functionee1940(void* a_memory, int a_zero);       // callee at 0xee1940
