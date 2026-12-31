// Source exposure: mixed (the pinned image listing and the project declarations of document requests and callbacks).
// Code origin: original reconstruction using the existing document request classes.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1376c50 DocumentRequestBase<bnet_std::void_t>::DocumentRequestBase<const char*>
// CI hash: 0x1376c50 ??$?0PEBD@?$DocumentRequestBase@Uvoid_t@bnet_std@@@@QEAA@AEBU?$RequestSettings@PEBD@@$$QEAV?$UniquePtr@V?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@bnet@@@Z
// Adapted bodies: none
#include "DocumentRequestBase_1376c50.h"

// Sets up the document request that expects no reply data.
template DocumentRequestBase<bnet_std::void_t>::DocumentRequestBase(const PathSettings&, bnet::UniquePtr<ReplyCallback<bnet_std::void_t>>&&);
