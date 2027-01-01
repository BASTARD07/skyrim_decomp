// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the sources of the included headers, labelled there).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c6bd0 TESNPC::Function3c6bd0
// Adapted bodies: none in this file; the header names the ones it has
#include "TESNPC_3c6bd0.h"

// Writes the sex, the race, the shape of the face, the colours and the head parts of the player to a text file, one line for each.
void TESNPC::Function3c6bd0(const char* a_fileName)
{
    constexpr std::size_t kBufferSize = 0x2800;
    TESNPC* const         npc = g_player3230778->GetActorBase();
    BSFile                file(a_fileName, NiFile::kWriteOnly, kBufferSize, false);
    file.Open(false, false);

    char line[kLineSize];
    BSsprintf(line, sizeof(line), g_sexFormat185f428, npc->IsFemale() == 0 ? g_male185f420 : g_female185f424);
    file.WriteBytes(line, static_cast<std::uint32_t>(std::strlen(line)));
    BSsprintf(line, sizeof(line), g_raceFormat185f438, npc->race ? npc->race->formID : 0);
    file.WriteBytes(line, static_cast<std::uint32_t>(std::strlen(line)));
    for (std::uint32_t i = 0; i < FaceData::kMorphs; ++i) {
        BSsprintf(line, sizeof(line), g_morphFormat185f448, i, npc->GetFaceMorph(i));
        file.WriteBytes(line, static_cast<std::uint32_t>(std::strlen(line)));
    }
    for (std::uint32_t i = 0; i < FaceData::kParts; ++i) {
        BSsprintf(line, sizeof(line), g_partFormat185f458, i, npc->GetFacePart(i));
        file.WriteBytes(line, static_cast<std::uint32_t>(std::strlen(line)));
    }
    BSsprintf(line, sizeof(line), g_hairColorFormat185f468, npc->headRelatedData && npc->headRelatedData->hairColor ? npc->headRelatedData->hairColor->formID : 0);
    file.WriteBytes(line, static_cast<std::uint32_t>(std::strlen(line)));
    BSsprintf(line, sizeof(line), g_weightFormat185f480, npc->weight);
    file.WriteBytes(line, static_cast<std::uint32_t>(std::strlen(line)));
    BSsprintf(line, sizeof(line), g_heightFormat185f490, npc->GetScale() / npc->GetRaceHeight());
    file.WriteBytes(line, static_cast<std::uint32_t>(std::strlen(line)));
    BSsprintf(line, sizeof(line), g_complexionFormat185f4a0, g_player3230778->complexion ? g_player3230778->complexion->formID : 0);
    file.WriteBytes(line, static_cast<std::uint32_t>(std::strlen(line)));

    BGSHeadPart** parts = npc->headParts;
    std::uint32_t count = npc->numHeadParts;
    if (npc->HasOverlays()) {
        parts = npc->GetBaseOverlays();
        count = npc->GetNumBaseOverlays();
    }
    WriteHeadParts(file, parts, count);

    BSTArray<TintMask*>* const tints = g_player3230778->tintLists.Function73f650();
    for (std::uint32_t i = 0; i < tints->size; ++i) {
        const TintMask* const tint = (*tints)[i];
        BSsprintf(line, sizeof(line), g_tintFormat185f4b8, i, tint->color, tint->alpha);
        file.WriteBytes(line, static_cast<std::uint32_t>(std::strlen(line)));
    }
    file.Functionebebb0();
}
