// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; names in the 2013 symbol map; through the included headers, sibling declarations and the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xad8860 MapRagdollPoseToPose
// CI hash: 0xad8860 ?MapRagdollPoseToPose@@YAXPEBUhkQsTransform@@AEAVhkbGeneratorOutput@@AEBVhkaSkeletonMapper@@PEAU1@@Z
// Adapted bodies: hkLifoAllocator::Allocate, hkLifoAllocator::Free and GetMemoryRouter, from the merged bshavok/hkSerializeUtil_c2ab70.h; hkLocalBuffer after the one there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:14123 resembles GetMemoryRouter (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a60000_o2_2.cpp:2115 resembles GetMemoryRouter (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// kMapMode, tracks, numPoses, pose, skeleton, isWritten, fullPose: GUESS(low)
#include "FreeFunction_ad8860.h"

namespace
{
    // The last argument of the mapper; what it selects is not known.
    constexpr std::int32_t kMapMode = 2;
}

// guess: carries a ragdoll pose over to the animation skeleton, taking what the mapper does not set from the output.
void MapRagdollPoseToPose(const hkQsTransform* a_poseModel, hkbGeneratorOutput& a_output, const hkaSkeletonMapper& a_mapper, hkQsTransform* a_poseMapped)
{
    hkbGeneratorOutput::Tracks* const tracks = a_output.tracks;
    const std::int32_t numPoses = tracks->numTracks > hkbGeneratorOutput::kPose ? tracks->headers[hkbGeneratorOutput::kPose].numData : 0;
    hkQsTransform* const pose =
        reinterpret_cast<hkQsTransform*>(reinterpret_cast<char*>(tracks) + tracks->headers[hkbGeneratorOutput::kPose].dataOffset);
    const hkaSkeleton_bf2d40* const skeleton = a_mapper.mapping.skeletonB;

    // The bits behind the poses: one for each, and one more at the end. guess: the last one says that every pose was written.
    hkBitField isWritten(reinterpret_cast<std::uint32_t*>(pose + numPoses), numPoses + 1);
    if (skeleton->bones._size == numPoses && isWritten.Get(numPoses)) {
        a_mapper.MapPose(a_poseModel, pose, a_poseMapped, kMapMode);
    } else {
        // guess: the mapper needs a pose for every bone of its second skeleton.
        hkLocalBuffer<hkQsTransform> fullPose(skeleton->bones._size);
        hkbPoseUtil::ExpandPose(pose, numPoses, *skeleton, &isWritten, fullPose.data);
        a_mapper.MapPose(a_poseModel, fullPose.data, a_poseMapped, kMapMode);
    }
}
