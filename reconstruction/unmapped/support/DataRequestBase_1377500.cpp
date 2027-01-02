// Source exposure: mixed (the pinned image listing and the project declarations of document requests and callbacks).
// Code origin: original reconstruction using the existing document request classes.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x1377500 DataRequestBase<SinkPointer>::DataRequestBase<RequestUrl>
// CI hash: 0x1377500 ??$?0URequestUrl@@@?$DataRequestBase@V?$UniquePtr@VResponseSink@@@bnet@@@@QEAA@U?$RequestSettings@URequestUrl@@@@PEBE_K$$QEAV?$UniquePtr@V?$Callback@V?$UniquePtr@VResponseSink@@@bnet@@VHttpResponseInfo@2@@bnet@@@bnet@@_N@Z
// 0x1377990 DataRequestBase<ByteBuffer>::DataRequestBase<RequestUrl>
// CI hash: 0x1377990 ??$?0URequestUrl@@@?$DataRequestBase@UByteBuffer@@@@QEAA@U?$RequestSettings@URequestUrl@@@@PEBE_K$$QEAV?$UniquePtr@V?$Callback@UByteBuffer@@VHttpResponseInfo@bnet@@@bnet@@@bnet@@_N@Z
// Adapted bodies: the constructor repeats that of DocumentRequestBase in unmapped/support/DocumentRequestBase_1376a90.h, for a run of bytes.
#include "DataRequestBase_1377500.h"

// Sets up the request whose reply goes to a sink.
template DataRequestBase<SinkPointer>::DataRequestBase(FullSettings, const std::uint8_t*, std::size_t, bnet::UniquePtr<ReplyCallback<SinkPointer>>&&, bool);

// Sets up the request whose reply is kept as bytes.
template DataRequestBase<ByteBuffer>::DataRequestBase(FullSettings, const std::uint8_t*, std::size_t, bnet::UniquePtr<ReplyCallback<ByteBuffer>>&&, bool);
