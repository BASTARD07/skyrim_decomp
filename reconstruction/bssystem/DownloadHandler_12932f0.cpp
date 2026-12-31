// Source exposure: mixed (the pinned image listing; the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12932f0 DownloadHandler_12932f0::operator()
// CI hash: 0x12932f0 ??RDownloadHandler_12932f0@@QEBAXUFileChunkParams@bnet@@@Z
// Adapted bodies: none
#include "DownloadHandler_12932f0.h"

// The call of the stored handler, which makes the compiler write the handler's own function; the image has this call at
// 0x12957a0, compared in unmapped/support/Obj12957a0.cpp.
template void bnet::FileChunkFunction::CallableBase<bnet::FileChunkFunction::ICopyableCallable, DownloadHandler_12932f0>::Invoke(bnet::FileChunkParams&&);
