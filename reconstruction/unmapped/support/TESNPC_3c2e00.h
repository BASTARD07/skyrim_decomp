// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// TESNPC, TESNPC::GenerateFaceGenData_140363210, TESForm, TESForm::GetFile: CRASHLOGGER_PDB(59818@2026.10.24)
// NpcPluginFile, IsLight, FormatFaceGenPath, GetRootTemplate, g_faceGenFormat, fileName, formID, nextTemplate, unk00, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NpcPluginFile
{
    bool IsLight() const;  // external: 0x1ce420

    std::uint8_t unk00[0x58];    // 00
    char         fileName[260];  // 58
};
static_assert(offsetof(NpcPluginFile, fileName) == 0x58, "NpcPluginFile::fileName offset");

extern const char g_faceGenFormat[];  // external: 0x185f3b0

void FormatFaceGenPath(char* a_dst, std::size_t a_size, const char* a_fmt, ...);  // external: 0x118990

class TESForm
{
public:
    NpcPluginFile* GetFile(std::int32_t a_index) const;  // external: 0x1e5ae0

    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");

// NPC form that resolves its root template chain and formats the FaceGen asset path from the defining plugin and form ID.
class TESNPC : public TESForm
{
public:
    static TESNPC* GetRootTemplate(TESNPC* a_npc)
    {
        while (a_npc != nullptr && a_npc->nextTemplate != nullptr)
        {
            a_npc = a_npc->nextTemplate;
        }
        return a_npc;
    }

    bool GenerateFaceGenData_140363210(char* a_outPath);  // compared: 0x3c2e00

    std::uint8_t unk18[0x1D8];  // 18
    TESNPC*      nextTemplate;  // 1F0
};
static_assert(offsetof(TESNPC, nextTemplate) == 0x1F0, "TESNPC::nextTemplate offset");
