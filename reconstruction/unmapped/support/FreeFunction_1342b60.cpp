// Source exposure: mixed (through the included headers: type names of the executable, CrashLogger PDB names and sibling names; the pinned image listing).
// Code origin: original, from the pinned image listing, over the merged request base Request13dba50.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: the constructor of UploadRequest1342b60, from UploadRequest1342850 (unmapped/support/UploadRequest1342850_1342850.cpp)
// 0x1342b60 MakeUploadRequest1342b60
#include "FreeFunction_1342b60.h"

// Makes a request to the host and the path of a URL.
bnet::UniquePtr<UploadRequest1342b60> MakeUploadRequest1342b60(const char* a_url, void* a_user, Body13dba50* a_body, const ReplyTarget1342b60& a_target,
                                                               bool a_enabled, bool a_isFile)
{
    const std::uint16_t      port = GetPort_1384aa0(a_url, kDefaultPort1342b60);
    const std::size_t        length = RecordUpdates::CountCharacters_128eb90(a_url);
    const UrlView1342b60     pathView = GetPath_13dbed0(UrlView1342b60(a_url, length));
    const ServiceText<0x800> path(pathView.data, pathView.length);
    const UrlView1342b60     hostView = GetHost_13dc330(UrlView1342b60(a_url, length));
    const ServiceText<0x800> host(hostView.data, hostView.length);
    return bnet::UniquePtr<UploadRequest1342b60>(
        NewUploadRequest1342b60(host.Get(), port, path.Get(), a_body, a_enabled, a_target, a_user, a_isFile), &DeleteRequest_1342550);
}
