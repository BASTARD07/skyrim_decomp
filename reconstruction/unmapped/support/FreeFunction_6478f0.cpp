// Source exposure: mixed (community headers through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged neighbour FreeFunction_647ba0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6478f0 ReadPluginNames
// CI hash: 0x6478f0 ?ReadPluginNames@@YAXAEAVSystemFileStorage_647ba0@@AEAV?$BSTArray@UFixedString_647ba0@@VBSScrapArrayAllocator@@@@@Z
// kBackslash, path, status, name, ending: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_6478f0.h"

#include <cstring>

namespace
{
constexpr char kBackslash = 0x5C;
}

// Reads a list of paths from the start of a file and adds the file name of each path that leads to a plugin.
void ReadPluginNames(SystemFileStorage_647ba0& a_file, BSTArray<FixedString_647ba0, BSScrapArrayAllocator>& a_names)
{
    if (!a_file.IsGoodForRead()) {
        return;
    }

    a_file.Seek(0, static_cast<SeekMode>(0));

    FixedString_647ba0 path;
    BSStorageDefs::ErrorCode status = BSStorageDefs::ErrorCode::kNone;
    while (status == BSStorageDefs::ErrorCode::kNone) {
        status = ReadString_647ba0(a_file, path, true);
        if (status == BSStorageDefs::ErrorCode::kNone) {
            const char* name = std::strrchr(path.data, '/');
            const char* ending = std::strrchr(path.data, '.');
            if (!name) {
                name = std::strrchr(path.data, kBackslash);
            }
            if (ending && *ending && name && *name) {
                if (!_stricmp(ending, g_masterExtension1905728) || !_stricmp(ending, g_pluginExtension17f6474) || !_stricmp(ending, g_lightExtension1905730)) {
                    a_names.AddUnchecked(FixedString_647ba0(name + 1));  // behind the slash
                }
            }
        }
    }
}
