// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona62620, Callee3d3000_a62620, NativeVMa62620, NativeTargeta62620, NativeArga62620: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NativeVMa62620;
class NativeTargeta62620;
class NativeArga62620;

void Callee3d3000_a62620(NativeTargeta62620* a_target, NativeArga62620* a_arg);

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona62620(NativeVMa62620* a_vm, std::uint32_t a_stackId, NativeTargeta62620* a_target, NativeArga62620* a_arg);
