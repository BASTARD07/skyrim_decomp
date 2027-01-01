// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSBodyPart and its members: from skyrim_shared/forms/BGSBodyPart_389c40.h, labelled there
// TESFile and its members: from skyrim_shared/forms/TESFile_262b20.h, labelled there
// AutoScrapBuffer, kScratchAlignment: from bscore/AutoScrapBuffer_117f070.h, labelled there
// kPartName, kPoseMatching, kNodeName, kTargetName, kHitReactionPrefix, kPartData, kGoreModel, kUnusedText2, kUnusedText3, kGoreObjectName, kGoreTextures, kFirstWithoutUnusedTexts, kFirstWithGoreObject, kDefaultScale: GUESS(low)
// UseDefaultIfZero, a_file, a_scale, buffer, text: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoScrapBuffer_117f070.h"
#include "BGSBodyPart_389c40.h"
#include "TESFile_262b20.h"

// The types of the parts of a record that describe a body part, as they are stored in the file.
enum : std::int32_t
{
    kPartName = 'NTPB',
    kPoseMatching = 'MANP',
    kNodeName = 'NNPB',
    kTargetName = 'TNPB',
    kHitReactionPrefix = 'INPB',
    kPartData = 'DNPB',
    kGoreModel = '1MAN',
    kUnusedText2 = '2MAN',
    kUnusedText3 = '3MAN',
    kGoreObjectName = '4MAN',
    kGoreTextures = '5MAN',
};

// guess: the first version of the record that is stored without the two texts that are only skipped.
constexpr std::uint16_t kFirstWithoutUnusedTexts = 3;

// guess: the first version of the record that has to name the gore object.
constexpr std::uint16_t kFirstWithGoreObject = 2;

// The scale of debris that has none in the file.
constexpr float kDefaultScale = 0.1f;

// Gives a scale of zero the default.
inline void UseDefaultIfZero(float& a_scale)
{
    if (a_scale == 0.0f) {
        a_scale = kDefaultScale;
    }
}
