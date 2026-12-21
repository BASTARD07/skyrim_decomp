// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c2e00 TESNPC::GenerateFaceGenData_140363210
// Adapted bodies: none
#include "TESNPC_3c2e00.h"

// Walks the NPC template chain to the root NPC, looks up its source plugin, and formats the FaceGen path string.
bool TESNPC::GenerateFaceGenData_140363210(char* a_outPath)
{
    TESNPC* root = this;
    while (root->nextTemplate != nullptr)
    {
        root = GetRootTemplate(root->nextTemplate);
    }

    NpcPluginFile* file = root->GetFile(0);
    if (file == nullptr)
    {
        return false;
    }

    const std::uint32_t id = root->formID;
    const std::uint32_t mask = file->IsLight() ? 0xFFFu : 0xFFFFFFu;
    FormatFaceGenPath(a_outPath, 0x104, g_faceGenFormat, file->fileName, id & mask);
    return true;
}
