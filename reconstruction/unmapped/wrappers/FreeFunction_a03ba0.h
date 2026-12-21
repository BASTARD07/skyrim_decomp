// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona03ba0, Callee6cc950_a03ba0, NativeVMa03ba0, Hosta03ba0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa03ba0;
class Hosta03ba0;

void Callee6cc950_a03ba0(Hosta03ba0* a_target, bool a_arg);

// Forwards the target and a constant boolean flag to the engine callee, ignoring the script VM and stack ID.
void Functiona03ba0(NativeVMa03ba0* a_vm, std::uint32_t a_stackId, Hosta03ba0* a_target);
