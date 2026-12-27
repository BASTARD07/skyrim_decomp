// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSFaceGenAnimationData::facegen_cleanup_all_instances_4290e0: GUESS(low)
// facegen_cleanup_all_instances_4290e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

// Facegen cleanup helper: walks the shared facegen instance list and clears pending entries.
struct FaceGenCleanupSlot {
    char* pendingEntry;
};

extern "C" void facegen_cleanup_all_instances_4290e0(unsigned char flag);
