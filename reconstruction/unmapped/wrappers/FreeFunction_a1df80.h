// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona1df80, Callee4b4f20_a1df80, NativeVMa1df80, Hosta1df80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa1df80;
class Hosta1df80;

void Callee4b4f20_a1df80(Hosta1df80* a_target, float a_value);

// Forwards the target and float argument to the engine callee, ignoring the script VM and stack ID.
void Functiona1df80(NativeVMa1df80* a_vm, std::uint32_t a_stackId, Hosta1df80* a_target, float a_value);
