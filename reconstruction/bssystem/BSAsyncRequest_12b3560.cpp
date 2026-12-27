// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12b3560 BSPlatform::BSAsyncRequest<BSPlatform::UploadCallback>::~BSAsyncRequest
// 0x12b35d0 BSPlatform::BSAsyncRequest<BSPlatform::DownloadCallback>::~BSAsyncRequest
// CI hash: 0x12b3560 ??1?$BSAsyncRequest@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@BSPlatform@@UEAA@XZ
// CI hash: 0x12b35d0 ??1?$BSAsyncRequest@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KPEBD@Z@std@@@BSPlatform@@UEAA@XZ
// BSPlatform::BSAsyncRequest: declared in the header
// Adapted bodies: BSPlatform::BSAsyncRequestBase::~BSAsyncRequestBase, from bssystem/BSAsyncRequestBase_12b2090.cpp
#include "BSAsyncRequest_12b3560.h"

// Ends an upload request: the callback goes first, then the members of the base.
template BSPlatform::BSAsyncRequest<BSPlatform::UploadCallback>::BSAsyncRequest();

// Ends a download request in the same way.
template BSPlatform::BSAsyncRequest<BSPlatform::DownloadCallback>::BSAsyncRequest();
