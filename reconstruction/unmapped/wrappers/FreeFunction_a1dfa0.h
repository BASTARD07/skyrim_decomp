// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona1dfa0, Callee4b5070_a1dfa0, NativeVMa1dfa0, Hosta1dfa0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa1dfa0;
class Hosta1dfa0;

void Callee4b5070_a1dfa0(Hosta1dfa0* a_target, float a_value);

// Forwards the target and float argument to the engine callee, ignoring the script VM and stack ID.
void Functiona1dfa0(NativeVMa1dfa0* a_vm, std::uint32_t a_stackId, Hosta1dfa0* a_target, float a_value);
