// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15e4c00 Function15e4c00
// CI hash: 0x15e4c00 ?Function15e4c00@@YA_NPEBUHost15e4c00@@0@Z
// Adapted bodies: none
// Function15e4c00, Host15e4c00, keyf0, unk00: GUESS(low) STANDIN
#include "FreeFunction_15e4c00.h"

// Compares corresponding scalar fields of two host objects with less-than.
bool Function15e4c00(const Host15e4c00* a_lhs, const Host15e4c00* a_rhs)
{
    return a_lhs->keyf0 < a_rhs->keyf0;
}
