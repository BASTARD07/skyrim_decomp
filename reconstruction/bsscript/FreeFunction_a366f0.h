// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona366f0, Callee3b4b40_a366f0, NativeVMa366f0, NativeTargeta366f0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa366f0;
class NativeTargeta366f0;

void Callee3b4b40_a366f0(NativeTargeta366f0* a_target, bool a_flag);

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona366f0(NativeVMa366f0* a_vm, std::uint32_t a_stackId, NativeTargeta366f0* a_target, bool a_flag);
