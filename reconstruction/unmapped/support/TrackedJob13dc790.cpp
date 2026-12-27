// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and type names of the image through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13dc790 TrackedJob13dc790::~TrackedJob13dc790
// CI hash: 0x13dc790 ??1TrackedJob13dc790@@UEAA@XZ
// Adapted bodies: none.
#include "TrackedJob13dc790.h"

// Ends the tracking, hands the job's result over with the operation, and tells the owner if there still is one.
TrackedJob13dc790::~TrackedJob13dc790()
{
    if (isTracked) {
        tracker.Finish140c0e0(Node130a390::unk08, kTrackerText1b0c790);
    }
    unk20 = reinterpret_cast<void*>(BufferedComposite130a390::unk08);
    Detach();
    if (const std::shared_ptr<Slot133e4b0> locked = owner.lock()) {
        Function133e4b0(locked.get());
    }
}
