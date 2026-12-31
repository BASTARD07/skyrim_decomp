// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb1d750 CopyTracksToBonesb1d750
// CI hash: 0xb1d750 ?CopyTracksToBonesb1d750@@YAXHPEAUhkQsTransform@@H0AEAUBitFieldb1d750@@AEBV?$hkArray@F@@_NPEBVhkaMirroredSkeleton@@3@Z
// Adapted bodies: none
// isMirrored, isIdentity, numWritten, bone, track: GUESS(low)
#include "FreeFunction_b1d750.h"

// Puts the transform of each track into the bone it drives and notes which bones were written.
void CopyTracksToBonesb1d750(std::int32_t a_numTracks, hkQsTransform* a_tracks, std::int32_t a_numBones, hkQsTransform* a_bones,
    BitFieldb1d750& a_bonesWritten, const hkArray<std::int16_t>& a_trackToBone, bool a_isAdditive, const hkaMirroredSkeleton* a_mirror,
    bool a_mirrorTransforms)
{
    const bool   isMirrored = a_mirror != nullptr;
    const bool   isIdentity = a_trackToBone._size == 0;
    std::int32_t numWritten = 0;
    for (std::int16_t i = 0; i < a_numTracks; i++) {
        std::int16_t   bone = isIdentity ? i : a_trackToBone._data[i];
        hkQsTransform& track = a_tracks[i];
        if (isMirrored) {
            bone = a_mirror->getBonePair(bone);
            if (bone >= a_numBones) {
                continue;
            }
            if (a_mirrorTransforms) {
                a_mirror->MirrorTransform(&track, bone, a_isAdditive);
            }
        } else if (bone >= a_numBones) {
            continue;
        }
        a_bones[bone] = track;
        a_bonesWritten.Set(bone);
        numWritten++;
    }
    // The bit behind the last bone tells that every bone was written.
    a_bonesWritten.Assign(a_numBones, numWritten == a_numBones);
}
