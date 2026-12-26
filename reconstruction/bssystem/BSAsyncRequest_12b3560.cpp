// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12b3560 BSPlatform::BSAsyncRequest<ResultCallback>::~BSAsyncRequest
// CI hash: 0x12b3560 ??1?$BSAsyncRequest@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@BSPlatform@@UEAA@XZ
// 0x12b35d0 BSPlatform::BSAsyncRequest<TextCallback>::~BSAsyncRequest
// CI hash: 0x12b35d0 ??1?$BSAsyncRequest@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KPEBD@Z@std@@@BSPlatform@@UEAA@XZ
// Adapted bodies: none
#include "BSAsyncRequest_12b3560.h"

// Starts without a callback.
template <class Function>
BSPlatform::BSAsyncRequest<Function>::BSAsyncRequest()
{
}

template BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>::BSAsyncRequest();
template BSPlatform::BSAsyncRequest<BSPlatform::TextCallback>::BSAsyncRequest();
