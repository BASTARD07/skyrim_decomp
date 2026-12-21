// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona5d730, Callee2e6670_a5d730, NativeVMa5d730, NativeTargeta5d730, NativeArga5d730: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa5d730;
class NativeTargeta5d730;
class NativeArga5d730;

void Callee2e6670_a5d730(NativeTargeta5d730* a_target, NativeArga5d730* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona5d730(NativeVMa5d730* a_vm, std::uint32_t a_stackId, NativeTargeta5d730* a_target, NativeArga5d730* a_arg);
