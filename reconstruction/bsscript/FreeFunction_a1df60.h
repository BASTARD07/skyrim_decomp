// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona1df60, Callee3a89b0_a1df60, NativeVMa1df60, NativeTargeta1df60: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa1df60;
class NativeTargeta1df60;

void Callee3a89b0_a1df60(NativeTargeta1df60* a_target, std::uint32_t a_value);

// Forwards the target and 32-bit integer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona1df60(NativeVMa1df60* a_vm, std::uint32_t a_stackId, NativeTargeta1df60* a_target, std::uint32_t a_value);
