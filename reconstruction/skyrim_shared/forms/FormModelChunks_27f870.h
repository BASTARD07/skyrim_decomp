// Source exposure: mixed (merged units of this project: skyrim_shared/forms/TESObjectBOOK_280760.h, bscore/AutoScrapBuffer_117f070.h, skyrim_shared/forms/TESFile_262b20.h and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: LoadTextureSwapChunk adapted from the texture swap case of BGSApparatus::Load in this repository; the rest original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FormModelChunks::LoadTextureSwapChunk, from skyrim_shared/forms/BGSApparatus_25c640.cpp
// FormModelChunks, LoadModelChunk, LoadTextureSwapChunk, a_form, a_mod, size, buffer, swapData: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/AutoScrapBuffer_117f070.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

// Reads the subrecords of the model of a form. The form is handed over as a pointer, so its model part is looked up here.
struct FormModelChunks
{
    template <class Form>
    static void LoadModelChunk(Form* a_form, TESFile* a_mod)
    {
        TESModel::LoadSubrecord(a_form, a_mod);
    }

    template <class Form>
    static void LoadTextureSwapChunk(Form* a_form, TESFile* a_mod)
    {
        const std::uint32_t size = a_mod->GetChunkSize();
        AutoScrapBuffer buffer(size, kScratchAlignment);
        void* swapData = buffer.QPtr();
        a_mod->ReadData(swapData, size);
        TESModelTextureSwap::LoadTextureSwaps(a_form, swapData, size, a_mod->formVersion);
    }
};
