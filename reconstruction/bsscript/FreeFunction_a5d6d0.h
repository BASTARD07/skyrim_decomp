// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona5d6d0, Callee302050_a5d6d0, NativeVMa5d6d0, NativeTargeta5d6d0, NativeArga5d6d0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa5d6d0;
class NativeTargeta5d6d0;
class NativeArga5d6d0;

void Callee302050_a5d6d0(NativeTargeta5d6d0* a_target, NativeArga5d6d0* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona5d6d0(NativeVMa5d6d0* a_vm, std::uint32_t a_stackId, NativeTargeta5d6d0* a_target, NativeArga5d6d0* a_arg);
