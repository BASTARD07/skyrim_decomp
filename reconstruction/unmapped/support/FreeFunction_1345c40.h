// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1345c40, Record_1345c40, prefix, kind, context, first, second, Init_1345c40: GUESS(low)
#pragma once

#include <cstdint>

struct Record_1345c40 {
    unsigned char prefix[0x55A8];
    unsigned kind;
    void* context;
    std::uint64_t first;
    std::uint64_t second;
};

extern "C" void Init_1345c40(Record_1345c40*, void*);

Record_1345c40* Function1345c40(Record_1345c40* record, void* source, unsigned kind,
    void* context, const std::uint64_t& second, const std::uint64_t& first);
