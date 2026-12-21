// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace: EXE_RTTI
// TESRace::FaceRelatedData, TESRace::faceRelatedData, FaceRelatedData::defaultHairColor, FaceRelatedData::defaultFaceDetailsTextureSet, FaceRelatedData::faceDetailsTextureSets, BGSColorForm, BGSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager: declared in the shared header bscore/MemoryManager.h, which carries its own labels
// TESRace::StoreDefaultFaceDetailsTexture3e7080, unk00, unk98, unkA8, unkC0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MemoryManager.h"

class BGSColorForm;
class BGSTextureSet;

class TESRace
{
public:
    struct FaceRelatedData
    {
        // Records live on the game heap. There is no class operator delete: a failed constructor
        // frees the block through the global sized operator delete.
        static void* operator new(std::size_t size)
        {
            return MemoryManager::Instance().Allocate(size, 0, false);
        }

        FaceRelatedData();

        // 00
        std::uint8_t unk00[0x98];
        // 98
        void* faceDetailsTextureSets;
        // A0
        BGSTextureSet* defaultFaceDetailsTextureSet;
        // A8
        std::uint8_t unkA8[0x10];
        // B8
        BGSColorForm* defaultHairColor;
        // C0
        std::uint64_t unkC0;
    };
    static_assert(sizeof(FaceRelatedData) == 0xC8, "per-sex face data size");

    // Sets the default face details texture set of the given sex, creating its face data first when missing.
    void StoreDefaultFaceDetailsTexture3e7080(std::int32_t sex, BGSTextureSet* texture);  // compared: 0x3e7080

    // 00
    std::uint8_t unk00[0x4A8];
    // 4A8
    FaceRelatedData* faceRelatedData[0x2];
};
static_assert(offsetof(TESRace, faceRelatedData) == 0x4A8, "face data after the leading members");
