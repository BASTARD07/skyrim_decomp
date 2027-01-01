// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x389ed0 BGSBodyPart::Load
// CI hash: 0x389ed0 ?Load@BGSBodyPart@@QEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
#include "BGSBodyPart_389ed0.h"

// Reads the part from a file, from the parts of the record that the file stands at.
// False if a part of the record that has to be there is missing.
bool BGSBodyPart::Load(TESFile* a_file)
{
    if (!a_file) {
        return false;
    }

    if (a_file->GetCurrentSubRecordType() == kPartName) {
        partName.LoadLocalizedString(a_file);
        if (!a_file->SeekNextSubrecord()) {
            return false;
        }
    }

    if (a_file->GetCurrentSubRecordType() == kPoseMatching) {
        poseMatching.LoadModelSubrecord(a_file);
        if (!a_file->SeekNextSubrecord()) {
            return false;
        }
    }

    if (a_file->GetCurrentSubRecordType() != kNodeName) {
        return false;
    }
    {
        AutoScrapBuffer buffer(a_file->GetChunkSize(), kScratchAlignment);
        char* text = static_cast<char*>(buffer.QPtr());
        a_file->ReadChunk(text);
        nodeName = BSFixedString(text);
    }

    if (!a_file->SeekNextSubrecord() || a_file->GetCurrentSubRecordType() != kTargetName) {
        return false;
    }
    {
        AutoScrapBuffer buffer(a_file->GetChunkSize(), kScratchAlignment);
        char* text = static_cast<char*>(buffer.QPtr());
        a_file->ReadChunk(text);
        targetName = BSFixedString(text);
    }

    if (!a_file->SeekNextSubrecord()) {
        return false;
    }
    if (a_file->GetCurrentSubRecordType() == kHitReactionPrefix) {
        AutoScrapBuffer buffer(a_file->GetChunkSize(), kScratchAlignment);
        char* text = static_cast<char*>(buffer.QPtr());
        a_file->ReadChunk(text);
        hitReactionVariablePrefix = BSFixedString(text);
        if (!a_file->SeekNextSubrecord()) {
            return false;
        }
    }

    if (a_file->GetCurrentSubRecordType() != kPartData) {
        return false;
    }
    data.Function389910(a_file);
    UseDefaultIfZero(data.explosionSpecialDebrisScale);
    UseDefaultIfZero(data.dismemberGenericDebrisScale);
    UseDefaultIfZero(data.explosionGenericDebrisScale);

    if (!a_file->SeekNextSubrecord() || a_file->GetCurrentSubRecordType() != kGoreModel) {
        return false;
    }
    if (a_file->GetChunkSize()) {
        AutoScrapBuffer buffer(a_file->GetChunkSize(), kScratchAlignment);
        char* text = static_cast<char*>(buffer.QPtr());
        a_file->ReadChunk(text);
        explosionSpecialDebris.SetModel(text);
    }

    if (a_file->formVersion < kFirstWithoutUnusedTexts) {
        if (!a_file->SeekNextSubrecord() || a_file->GetCurrentSubRecordType() != kUnusedText2) {
            return a_file->formVersion < kFirstWithGoreObject;
        }
        if (a_file->GetChunkSize()) {
            AutoScrapBuffer buffer(a_file->GetChunkSize(), kScratchAlignment);
            a_file->ReadChunk(buffer.QPtr());
        }
        if (!a_file->SeekNextSubrecord() || a_file->GetCurrentSubRecordType() != kUnusedText3) {
            return a_file->formVersion < kFirstWithGoreObject;
        }
        if (a_file->GetChunkSize()) {
            AutoScrapBuffer buffer(a_file->GetChunkSize(), kScratchAlignment);
            a_file->ReadChunk(buffer.QPtr());
        }
    }

    if (!a_file->SeekNextSubrecord() || a_file->GetCurrentSubRecordType() != kGoreObjectName) {
        return a_file->formVersion < kFirstWithGoreObject;
    }
    if (a_file->GetChunkSize()) {
        AutoScrapBuffer buffer(a_file->GetChunkSize(), kScratchAlignment);
        char* text = static_cast<char*>(buffer.QPtr());
        a_file->ReadChunk(text);
        goreObjectName = BSFixedString(text);
    }

    if (a_file->SeekNextSubrecord() && a_file->GetCurrentSubRecordType() == kGoreTextures && a_file->GetChunkSize()) {
        explosionSpecialDebris.LoadTextures(a_file);
    }
    return true;
}
