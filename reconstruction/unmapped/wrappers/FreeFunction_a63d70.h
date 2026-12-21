// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona63d70, Callee669110_a63d70, g_singleton_a63d70, NativeVMa63d70, Hosta63d70, Singletona63d70: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa63d70;
class Hosta63d70;
class Singletona63d70;

extern Singletona63d70* g_singleton_a63d70;

void Callee669110_a63d70(Singletona63d70* a_singleton, Hosta63d70* a_target, bool a_flag);

// Forwards the global singleton, target object, and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona63d70(NativeVMa63d70* a_vm, std::uint32_t a_stackId, Hosta63d70* a_target, bool a_flag);
