// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x60cd50 Obj60cd50::Function60cd50
// Adapted bodies: none
// CI hash: 0x60cd50 ?Function60cd50@Obj60cd50@@SAHPEBDAEAUPaths60cd50@@_N@Z
#include "Obj60cd50.h"

// NOTE: The caller must keep formatted paths within the search buffer.
// Collect matching paths. When descending, skip the two relative directory entries.
int Obj60cd50::Function60cd50(const char* root, Paths60cd50& output, bool recurse)
{
    int result = 1;
    FileSearch_ec0ce0 search(root);
    if (!search.error) {
        bool done = false;
        while (result == 1 && !done && !search.error) {
            if (search.Next(done) == FileSearch_ec0ce0::kNone && !done) {
                const auto* name = search.data.name;
                char path[sizeof(search.path)];
                if (search.IsDirectory() && recurse) {
                    if (_stricmp(name, current60cd50) && _stricmp(name, parent60cd50)) {
                        FormatPath60cd50(path, sizeof(path), format60cd50, root, name);
                        result = Function60cd50(path, output, true);
                    }
                } else if (search.IsFile()) {
                    FormatPath60cd50(path, sizeof(path), format60cd50, root, name);
                    auto* dash = std::strchr(path, '-');
                    auto* dot = std::strrchr(path, '.');
                    if (dash && dot && !_stricmp(dot, extension60cd50)) {
                        output.Append(path);
                    }
                    result = 1;
                }
            }
        }
    }
    return result;
}
