// Source exposure: mixed (the pinned image listing; through the included headers: community headers, CrashLogger PDB names, sibling sources and the sibling symbol map).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x24b180 RagDollData::Load
// CI hash: 0x24b180 ?Load@RagDollData@@QEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
#include "RagDollData_24b180.h"

// Reads the bones and the rotation from the subrecords of a file; true when one of the two was read.
bool RagDollData::Load(TESFile* a_file)
{
    bool result = false;
    if (a_file->GetCurrentSubRecordType() == kBonesTag) {
        const std::uint32_t size = a_file->GetChunkSize();
        boneCount = static_cast<std::uint8_t>(size / sizeof(RagDollBone));
        // NOTE: original takes the remainder by the count, not by the size of a bone; a subrecord shorter than one bone makes the count zero and divides by it
        if (size % boneCount == 0) {
            bones = new RagDollBone[boneCount];
            a_file->ReadData(bones, size);
            if (a_file->IsBigEndian()) {
                for (std::uint32_t i = 0; i < boneCount; ++i) {
                    RagDollBone& bone = bones[i];
                    SwapEndian(bone.bonePos.x);
                    SwapEndian(bone.bonePos.y);
                    SwapEndian(bone.bonePos.z);
                    SwapEndian(bone.boneRot.x);
                    SwapEndian(bone.boneRot.y);
                    SwapEndian(bone.boneRot.z);
                }
            }
            result = true;
        } else {
            boneCount = 0;
        }
    }
    if (a_file->GetCurrentSubRecordType() == kRotationTag) {
        a_file->ReadData(&bip01Rot, sizeof(bip01Rot));
        if (a_file->IsBigEndian()) {
            SwapEndian(bip01Rot.x);
            SwapEndian(bip01Rot.y);
            SwapEndian(bip01Rot.z);
        }
        result = true;
    }
    return result;
}
