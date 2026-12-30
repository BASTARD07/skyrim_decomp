// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing over the merged Socket147b750.h and SocketConnect1479180.h of unmapped/support (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x147b200 Socket147b200::Connect147b200
// CI hash: 0x147b200 ?Connect147b200@Socket147b200@@QEAA?AVAsyncOperationProxy@bnet@@PEB_WGAEBQEAXAEAVSocketEventMaker147b200@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "Socket147b200.h"

// The handle checks that there is an open socket; its job does the rest.
bnet::AsyncOperationProxy Socket147b200::Connect147b200(const wchar_t* a_host, std::uint16_t a_port, void* const& a_queue, SocketEventMaker147b200& a_maker)
{
    return handle->Connect(a_host, a_port, a_queue, a_maker);
}
