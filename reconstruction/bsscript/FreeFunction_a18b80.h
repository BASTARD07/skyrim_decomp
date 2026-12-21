// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona18b80, Callee299c40_a18b80, NativeVMa18b80, NativeTargeta18b80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa18b80;
class NativeTargeta18b80;

void Callee299c40_a18b80(NativeTargeta18b80* a_target, bool a_flag);

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona18b80(NativeVMa18b80* a_vm, std::uint32_t a_stackId, NativeTargeta18b80* a_target, bool a_flag);
