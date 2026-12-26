// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd74a60 FileWatcher_d74a60::~FileWatcher_d74a60
// CI hash: 0xd74a60 ??1FileWatcher_d74a60@@UEAA@XZ
// Adapted bodies: none
#include "FileWatcher_d74a60.h"

// Stops listening to the source.
FileWatcher_d74a60::~FileWatcher_d74a60()
{
    source->Remove(&OnChange, this);
}
