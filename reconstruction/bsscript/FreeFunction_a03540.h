// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona03540, Callee6dc8a0_a03540, g_singleton_a03540, NativeVMa03540, NativeTargeta03540, NativeSingletona03540: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa03540;
class NativeTargeta03540;
class NativeSingletona03540;

extern NativeSingletona03540* g_singleton_a03540;

void Callee6dc8a0_a03540(NativeSingletona03540* a_singleton, NativeTargeta03540* a_target);

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona03540(NativeVMa03540* a_vm, std::uint32_t a_stackId, NativeTargeta03540* a_target);
