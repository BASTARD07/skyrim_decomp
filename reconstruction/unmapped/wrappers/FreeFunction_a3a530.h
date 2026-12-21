// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3a530, Callee2a4100_a3a530, NativeVMa3a530, Hosta3a530: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa3a530;
class Hosta3a530;

void Callee2a4100_a3a530(Hosta3a530* a_target, float a_value);

// Forwards the target and float argument to the engine callee, ignoring the script VM and stack ID.
void Functiona3a530(NativeVMa3a530* a_vm, std::uint32_t a_stackId, Hosta3a530* a_target, float a_value);
