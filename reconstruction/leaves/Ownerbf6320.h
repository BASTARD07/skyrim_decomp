// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none. Stamped as a twin of matched 0x1098710 (leaves/NullSafePtrGet): source copied, names replaced by placeholders.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// GetTgt_10_ptr: GUESS(low) STANDIN; partial stand-in helper layouts
// Functionbf6320, Ownerbf6320: GUESS(low) STANDIN
#pragma once
#include "NullSafePtrGet.h"

struct Ownerbf6320 {
    std::uint8_t unk00[0xb8];
    GetTgt_10_ptr* obj;
    void* Functionbf6320();
};
