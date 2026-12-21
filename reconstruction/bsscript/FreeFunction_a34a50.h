// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona34a50, Callee759540_a34a50, g_singleton_a34a50, NativeVMa34a50, NativeTargeta34a50, NativeSingletona34a50: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa34a50;
class NativeTargeta34a50;
class NativeSingletona34a50;

extern NativeSingletona34a50* g_singleton_a34a50;

void Callee759540_a34a50(NativeSingletona34a50* a_singleton, NativeTargeta34a50* a_target);

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona34a50(NativeVMa34a50* a_vm, std::uint32_t a_stackId, NativeTargeta34a50* a_target);
