// Source exposure: mixed (community declarations; the merged unit of 0x262b20 through skyrim_shared/forms/TESFile_262b20.h; merged units of this project: declarations/TESForm.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h; the executable's run-time type information; the pinned image listing).
// Code origin: original, from the pinned image listing; the loop and the editor-id part follow the merged record readers (reconstruction/skyrim_shared/forms/BGSColorForm_31b550.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSVolumetricLighting: OBSERVED; run-time type information of the table that holds 0x2638c0 in slot 6
// Load, CustomColor, Density, PhaseFunction, SamplingRepartition, intensity, customColor, red, green, blue, density, phaseFunction, samplingRepartition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// contribution, size, windSpeed, fallingSpeed, scattering, rangeFactor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitLoad1e6900, LoadScripts1e6640, SetInitialized1e60b0: GUESS(low); spelled as in reconstruction/skyrim_shared/forms/BGSColorForm_31b550.h
// a_initialized: GUESS(low)
// a_file: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile: from reconstruction/skyrim_shared/forms/TESFile_262b20.h, labelled there
// AutoScrapBuffer: from reconstruction/bscore/AutoScrapBuffer_117f070.h, labelled there
// TESForm: from reconstruction/declarations/TESForm.h, labelled there
// LoadObjectBound, ReadData, ReadValue, SetFormEditorID, buffer, context: GUESS(low) STANDIN; placeholder names
// kCNAM, kDNAM, kEDID, kENAM, kFNAM, kGNAM, kHNAM, kINAM, kJNAM, kKNAM, kLNAM, kMNAM, kNNAM, kOBND, kVMAD, chunk, editorID: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// QPtr, kScratchAlignment: from bscore/AutoScrapBuffer_117f070.h, labelled there
// GetChunkSize, GetCurrentSubRecordType, SeekNextSubrecord, kEditorIDReadLimit, kFormTextContext: from skyrim_shared/forms/TESFile_262b20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "../../declarations/TESForm.h"
#include "../forms/TESFile_262b20.h"

class BGSVolumetricLighting : public TESForm
{
public:
    bool Load(TESFile* a_file) override;  // 06

    void InitLoad1e6900(TESFile* a_file);     // callee at 0x1e6900
    void LoadScripts1e6640(TESFile* a_file);  // callee at 0x1e6640
    void SetInitialized1e60b0(bool a_initialized);  // callee at 0x1e60b0

    struct CustomColor
    {
        float contribution;  // 00
    };
    struct Density
    {
        float contribution;  // 00
        float size;          // 04
        float windSpeed;     // 08
        float fallingSpeed;  // 0C
    };
    struct PhaseFunction
    {
        float contribution;  // 00
        float scattering;    // 04
    };
    struct SamplingRepartition
    {
        float rangeFactor;  // 00
    };

    float intensity;                           // 20
    CustomColor customColor;                   // 24
    float red;                                 // 28
    float green;                               // 2C
    float blue;                                // 30
    Density density;                           // 34
    PhaseFunction phaseFunction;               // 44
    SamplingRepartition samplingRepartition;  // 4C

};
static_assert(sizeof(BGSVolumetricLighting) == 0x50, "BGSVolumetricLighting size");
