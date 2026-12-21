// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona01e70, Callee9e1880_a01e70, g_singleton_a01e70, NativeVMa01e70, Hosta01e70, Singletona01e70: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa01e70;
class Hosta01e70;
class Singletona01e70;

extern Singletona01e70* g_singleton_a01e70;

void Callee9e1880_a01e70(Singletona01e70* a_singleton, Hosta01e70* a_target, bool a_flag);

// Forwards the global singleton, target object, and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona01e70(NativeVMa01e70* a_vm, std::uint32_t a_stackId, Hosta01e70* a_target, bool a_flag);
