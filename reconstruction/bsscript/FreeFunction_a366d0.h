// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona366d0, Callee3b4ca0_a366d0, NativeVMa366d0, NativeTargeta366d0, NativeArga366d0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa366d0;
class NativeTargeta366d0;
class NativeArga366d0;

void Callee3b4ca0_a366d0(NativeTargeta366d0* a_target, NativeArga366d0* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona366d0(NativeVMa366d0* a_vm, std::uint32_t a_stackId, NativeTargeta366d0* a_target, NativeArga366d0* a_arg);
