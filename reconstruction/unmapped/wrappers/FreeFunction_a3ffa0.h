// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3ffa0, Callee2bc430_a3ffa0, NativeVMa3ffa0, Hosta3ffa0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa3ffa0;
class Hosta3ffa0;

void Callee2bc430_a3ffa0(Hosta3ffa0* a_target, float a_value);

// Forwards the target and float argument to the engine callee, ignoring the script VM and stack ID.
void Functiona3ffa0(NativeVMa3ffa0* a_vm, std::uint32_t a_stackId, Hosta3ffa0* a_target, float a_value);
