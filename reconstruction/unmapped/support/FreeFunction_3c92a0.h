// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3c92a0, Record_3c92a0, prefix, kind, sourceFile_3c92a0, adjustId_3c92a0, lookup_3c92a0: GUESS(low)
#pragma once

#include <cstdint>

struct Record_3c92a0 {
    unsigned char prefix[0x1A];
    unsigned char kind;
};

extern "C" void* sourceFile_3c92a0(void* owner, int index);
extern "C" void adjustId_3c92a0(unsigned& id, void* file);
extern "C" Record_3c92a0* lookup_3c92a0(unsigned id);

void Function3c92a0(void* owner, std::uintptr_t& slot, const void* context);
