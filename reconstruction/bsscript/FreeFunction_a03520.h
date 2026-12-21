// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona03520, Callee6d95d0_a03520, NativeVMa03520, NativeTargeta03520, NativeArga03520: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa03520;
class NativeTargeta03520;
class NativeArga03520;

void Callee6d95d0_a03520(NativeTargeta03520* a_target, NativeArga03520* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona03520(NativeVMa03520* a_vm, std::uint32_t a_stackId, NativeTargeta03520* a_target, NativeArga03520* a_arg);
