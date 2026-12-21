// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona18b40, Callee29a6f0_a18b40, NativeVMa18b40, NativeTargeta18b40, NativeArga18b40: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa18b40;
class NativeTargeta18b40;
class NativeArga18b40;

void Callee29a6f0_a18b40(NativeTargeta18b40* a_target, NativeArga18b40* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona18b40(NativeVMa18b40* a_vm, std::uint32_t a_stackId, NativeTargeta18b40* a_target, NativeArga18b40* a_arg);
