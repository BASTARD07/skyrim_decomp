// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1345c40 Function1345c40
// CI hash: 0x1345c40 ?Function1345c40@@YAPEAURecord_1345c40@@PEAU1@PEAXI1AEB_K2@Z
// Adapted bodies: none.
#include "FreeFunction_1345c40.h"

// Initialize the record and copy the supplied pair in reverse argument order.
Record_1345c40* Function1345c40(Record_1345c40* record, void* source, unsigned kind,
    void* context, const std::uint64_t& second, const std::uint64_t& first)
{
    Init_1345c40(record, source);
    record->kind = kind;
    record->context = context;
    record->first = first;
    record->second = second;
    return record;
}
