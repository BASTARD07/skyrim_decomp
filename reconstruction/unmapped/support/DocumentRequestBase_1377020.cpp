// Source exposure: mixed (the pinned image listing and the project declarations of document requests and callbacks).
// Code origin: original reconstruction using the existing document request classes.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1377020 DocumentRequestBase<SinkPointer>::DocumentRequestBase<const char*>
// CI hash: 0x1377020 ??$?0PEBD@?$DocumentRequestBase@V?$UniquePtr@VResponseSink@@@bnet@@@@QEAA@AEBU?$RequestSettings@PEBD@@$$QEAV?$UniquePtr@V?$Callback@V?$UniquePtr@VResponseSink@@@bnet@@VHttpResponseInfo@2@@bnet@@@bnet@@@Z
// Adapted bodies: none
#include "DocumentRequestBase_1377020.h"

// Sets up the document request whose reply goes to a sink.
template DocumentRequestBase<SinkPointer>::DocumentRequestBase(const PathSettings&, bnet::UniquePtr<ReplyCallback<SinkPointer>>&&);
