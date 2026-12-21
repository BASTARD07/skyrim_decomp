// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3ff80, Callee2be6d0_a3ff80, NativeVMa3ff80, NativeTargeta3ff80, NativeArga3ff80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa3ff80;
class NativeTargeta3ff80;
class NativeArga3ff80;

void Callee2be6d0_a3ff80(NativeTargeta3ff80* a_target, NativeArga3ff80* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID. Shares the same callee as 0xa3ff90.
void Functiona3ff80(NativeVMa3ff80* a_vm, std::uint32_t a_stackId, NativeTargeta3ff80* a_target, NativeArga3ff80* a_arg);
