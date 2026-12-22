// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x63cba0 BSTEventSink_TESDataHandlerPostBuildFileListEvent_::RegisterFile
// Adapted bodies: none.
#include "BSTEventSink_TESDataHandlerPostBuildFileListEvent__63cba0.h"

// Normalizes and hashes a post-build file path, dispatches it into the matching registry table, and advances the file ID counter.
void BSTEventSink_TESDataHandlerPostBuildFileListEvent_::RegisterFile(const char* a_path)
{
    PostBuildFileRegistry* registry = g_postBuildFileRegistry;
    if (!registry->enabled || a_path == nullptr || a_path[0] == '\0') {
        return;
    }

    PostBuildPathHash hash;
    HashPostBuildPath(&hash, NormalizePostBuildPath(a_path, g_postBuildPathFilter));

    if (hash.hashA == g_postBuildTypeA) {
        bool inserted;
        std::uint32_t key = hash.hashC;
        registry->map28.InsertByHashC(&key, &registry->nextID, &inserted);
    } else if (hash.hashB == g_postBuildTypeB) {
        bool inserted;
        registry->map58.InsertByHash(&hash, &registry->nextID, &inserted);
    } else {
        void* value = nullptr;
        InitPostBuildValue(&value, 0u);
        if (hash.hashB == g_postBuildTypeC) {
            registry->RegisterTypeC(a_path, value, registry->nextID);
        } else {
            registry->RegisterOther(a_path, value, registry->nextID);
        }
    }

    ++registry->nextID;
}
