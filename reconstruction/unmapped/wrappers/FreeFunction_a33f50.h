// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona33f50, Callee150df0_a33f50, NativeVMa33f50, Hosta33f50: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa33f50;
class Hosta33f50;

void Callee150df0_a33f50(Hosta33f50* a_target, bool a_arg);

// Forwards the target and a constant boolean flag to the engine callee, ignoring the script VM and stack ID.
void Functiona33f50(NativeVMa33f50* a_vm, std::uint32_t a_stackId, Hosta33f50* a_target);
