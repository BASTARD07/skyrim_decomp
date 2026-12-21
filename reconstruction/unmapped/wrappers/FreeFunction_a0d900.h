// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d900, Callee6d92d0_a0d900, NativeVMa0d900, Hosta0d900: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa0d900;
class Hosta0d900;

void Callee6d92d0_a0d900(Hosta0d900* a_target, float a_value);

// Forwards the target and float argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d900(NativeVMa0d900* a_vm, std::uint32_t a_stackId, Hosta0d900* a_target, float a_value);
