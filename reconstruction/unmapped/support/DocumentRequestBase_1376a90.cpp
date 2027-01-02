// Source exposure: mixed (the pinned image listing and the project declarations of document requests and callbacks).
// Code origin: original reconstruction using the existing document request classes.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1376a90 DocumentRequestBase<bnet_std::void_t>::DocumentRequestBase<RequestUrl>
// CI hash: 0x1376a90 ??$?0URequestUrl@@@?$DocumentRequestBase@Uvoid_t@bnet_std@@@@QEAA@AEBU?$RequestSettings@URequestUrl@@@@$$QEAV?$UniquePtr@V?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@bnet@@@Z
// 0x1376e60 DocumentRequestBase<SinkPointer>::DocumentRequestBase<RequestUrl>
// CI hash: 0x1376e60 ??$?0URequestUrl@@@?$DocumentRequestBase@V?$UniquePtr@VResponseSink@@@bnet@@@@QEAA@AEBU?$RequestSettings@URequestUrl@@@@$$QEAV?$UniquePtr@V?$Callback@V?$UniquePtr@VResponseSink@@@bnet@@VHttpResponseInfo@2@@bnet@@@bnet@@@Z
// Adapted bodies: VisitFieldNames and the constructor are those of the merged 0x1376c50 and 0x1377020 (unmapped/support/DocumentRequestBase_1376c50.cpp and DocumentRequestBase_1377020.cpp), which use the same templates for a path.
#include "DocumentRequestBase_1376a90.h"

// Sets up the document request that expects nothing but the HTTP response, with a full address.
template DocumentRequestBase<bnet_std::void_t>::DocumentRequestBase(const FullSettings&, bnet::UniquePtr<ReplyCallback<bnet_std::void_t>>&&);

// Sets up the document request whose reply goes to a sink, with a full address.
template DocumentRequestBase<SinkPointer>::DocumentRequestBase(const FullSettings&, bnet::UniquePtr<ReplyCallback<SinkPointer>>&&);
