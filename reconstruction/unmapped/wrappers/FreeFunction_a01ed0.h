// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona01ed0, Callee9e1720_a01ed0, g_singleton_a01ed0, NativeVMa01ed0, Hosta01ed0, Singletona01ed0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa01ed0;
class Hosta01ed0;
class Singletona01ed0;

extern Singletona01ed0* g_singleton_a01ed0;

void Callee9e1720_a01ed0(Singletona01ed0* a_singleton, Hosta01ed0* a_target, bool a_flag);

// Forwards the global singleton, target object, and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona01ed0(NativeVMa01ed0* a_vm, std::uint32_t a_stackId, Hosta01ed0* a_target, bool a_flag);
