// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x159ed20 (unmapped/support/FreeFunction_159ed20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Delegate159ed10, Function159ed10: GUESS(low) STANDIN
#pragma once

struct Delegate159ed10
{
    unsigned char unk00[0x10];  // 00
    char* unk10;                // 10
    void (*unk18)(void*);       // 18
    int unk20;                  // 20
};

void Function159ed10(const Delegate159ed10* a_self);
