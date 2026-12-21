// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3ff90, Callee2be6d0_a3ff90, NativeVMa3ff90, NativeTargeta3ff90, NativeArga3ff90: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa3ff90;
class NativeTargeta3ff90;
class NativeArga3ff90;

void Callee2be6d0_a3ff90(NativeTargeta3ff90* a_target, NativeArga3ff90* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID. Shares the same callee as 0xa3ff80.
void Functiona3ff90(NativeVMa3ff90* a_vm, std::uint32_t a_stackId, NativeTargeta3ff90* a_target, NativeArga3ff90* a_arg);
