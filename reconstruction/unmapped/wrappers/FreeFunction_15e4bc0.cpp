// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15e4bc0 Function15e4bc0
// CI hash: 0x15e4bc0 ?Function15e4bc0@@YA_NPEBUHost15e4bc0@@0@Z
// Adapted bodies: none
// Function15e4bc0, Host15e4bc0, keyf8, unk00: GUESS(low) STANDIN
#include "FreeFunction_15e4bc0.h"

// Compares corresponding scalar fields of two host objects with less-than.
bool Function15e4bc0(const Host15e4bc0* a_lhs, const Host15e4bc0* a_rhs)
{
    return a_lhs->keyf8 < a_rhs->keyf8;
}
