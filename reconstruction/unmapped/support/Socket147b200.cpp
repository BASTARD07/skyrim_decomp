// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing over the merged Socket147b8a0.h and SocketConnect1479180.h; the way the new job is handed over, the handle and the empty check follow the first of them (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x147b200 Socket147b200::Connect147b200
// CI hash: 0x147b200 ?Connect147b200@Socket147b200@@QEAA?AVAsyncOperationProxy@bnet@@PEB_WGAEBQEAXAEBV?$Callback@Uvoid_t@bnet_std@@V?$InlineReplyText@$0CAA@@bnet@@@3@@Z
// Adapted bodies: StartConnect, SocketHandle147b200::Connect, IsClosed and ReleaseCheck147b200, from SocketJob147b8a0::Start, SocketHandle147b8a0 and ReleaseCheck147b8a0 in unmapped/support/Socket147b8a0.h.
// The names are as labelled in the header.
#include "Socket147b200.h"

// Keeps a copy of the callback, starts the job that connects the socket to the host, and returns the proxy for it.
bnet::AsyncOperationProxy Socket147b200::Connect147b200(const wchar_t* a_host, std::uint16_t a_port, void* const& a_queue,
                                                        const ConnectCallback1479180& a_callback)
{
    return handle->Connect(a_host, a_port, a_queue, a_callback);
}
