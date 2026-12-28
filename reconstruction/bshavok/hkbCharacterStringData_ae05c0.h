// Source exposure: mixed (community declarations; merged units of this repository through the included header; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; CommonLibSSE-NG (MIT) declarations for the members.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterStringData: EXE_RTTI
// hkbCharacterStringData::deformableSkinNames, hkbCharacterStringData::rigidSkinNames, hkbCharacterStringData::animationNames, hkbCharacterStringData::animationBundleFilenameData, hkbCharacterStringData::characterPropertyNames, hkbCharacterStringData::retargetingSkeletonMapperFilenames, hkbCharacterStringData::lodNames, hkbCharacterStringData::mirroredSyncPointSubstringsA, hkbCharacterStringData::mirroredSyncPointSubstringsB, hkbCharacterStringData::name, hkbCharacterStringData::rigName, hkbCharacterStringData::ragdollName, hkbCharacterStringData::behaviorFilename: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the arrays that the community types differently hold one string pointer each
#pragma once

#include "bshavok/hkReferencedObject_af3a50.h"

// The names of the files and of the parts that belong to a character.
// NOTE: original destructor does not store the table of this class, only the one of the base.
class __declspec(novtable) hkbCharacterStringData : public hkReferencedObject
{
public:
    ~hkbCharacterStringData() override;  // compared: 0xae05c0

    hkArray<hkStringPtr> deformableSkinNames;                 // 10
    hkArray<hkStringPtr> rigidSkinNames;                      // 20
    hkArray<hkStringPtr> animationNames;                      // 30
    hkArray<hkStringPtr> animationBundleFilenameData;         // 40
    hkArray<hkStringPtr> characterPropertyNames;              // 50
    hkArray<hkStringPtr> retargetingSkeletonMapperFilenames;  // 60
    hkArray<hkStringPtr> lodNames;                            // 70
    hkArray<hkStringPtr> mirroredSyncPointSubstringsA;        // 80
    hkArray<hkStringPtr> mirroredSyncPointSubstringsB;        // 90
    hkStringPtr          name;                                // A0
    hkStringPtr          rigName;                             // A8
    hkStringPtr          ragdollName;                         // B0
    hkStringPtr          behaviorFilename;                    // B8
};
static_assert(sizeof(hkbCharacterStringData) == 0xC0, "hkbCharacterStringData size");
