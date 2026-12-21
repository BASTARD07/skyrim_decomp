// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3ffb0, Callee2bf580_a3ffb0, NativeVMa3ffb0, NativeTargeta3ffb0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa3ffb0;
class NativeTargeta3ffb0;

void Callee2bf580_a3ffb0(NativeTargeta3ffb0* a_target, bool a_flag);

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona3ffb0(NativeVMa3ffb0* a_vm, std::uint32_t a_stackId, NativeTargeta3ffb0* a_target, bool a_flag);
