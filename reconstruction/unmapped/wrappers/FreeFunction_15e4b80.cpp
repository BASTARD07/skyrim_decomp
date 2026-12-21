// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15e4b80 Function15e4b80
// CI hash: 0x15e4b80 ?Function15e4b80@@YA_NPEBUHost15e4b80@@0@Z
// Adapted bodies: none
// Function15e4b80, Host15e4b80, keyb8, unk00: GUESS(low) STANDIN
#include "FreeFunction_15e4b80.h"

// Compares corresponding scalar fields of two host objects with less-than.
bool Function15e4b80(const Host15e4b80* a_lhs, const Host15e4b80* a_rhs)
{
    return a_lhs->keyb8 < a_rhs->keyb8;
}
