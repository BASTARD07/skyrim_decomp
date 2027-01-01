// Near miss: 93.4% | layout-unknown
// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbbc840 hkaSkeleton::CreateBinding
// CI hash: 0xbbc840 ?CreateBinding@hkaSkeleton@@QEBAPEAVhkaAnimationBinding@@PEBV2@PEBD@Z
// Adapted bodies: none here; see the header
// binding, boneOfTrack, numTracks, noBone, track, bone: GUESS(low)
#include "include/bbc840/hkaSkeleton_bbc840.h"

// Makes a binding that plays the animation of another binding on this skeleton.
hkaAnimationBinding* hkaSkeleton::CreateBinding(const hkaAnimationBinding* a_source, const char* a_prefix) const
{
    hkaAnimationBinding* const binding = new hkaAnimationBinding();
    binding->animation = a_source->animation;

    TrackToBoneMap boneOfTrack;
    MapTracksToBones(a_source->animation._ptr, a_prefix, &boneOfTrack);
    if (boneOfTrack.HasTracks()) {
        const std::int32_t numMapped = a_source->transformTrackToBoneIndices._size;
        const std::int32_t numInAnimation = a_source->animation._ptr->numberOfTransformTracks;
        const std::uint32_t numTracks = numMapped > numInAnimation ? numMapped : numInAnimation;
        // guess: a number past the last bone, for tracks that drive none.
        const std::int16_t noBone = static_cast<std::int16_t>(bones._size + 1);

        binding->transformTrackToBoneIndices.reserve(numTracks);
        binding->floatTrackToFloatSlotIndices.clear();
        for (std::uint32_t track = 0; track < numTracks; ++track) {
            std::int16_t bone;
            if (boneOfTrack.Find(track, bone)) {
                AppendCopy(binding->transformTrackToBoneIndices, bone);
            } else {
                AppendCopy(binding->transformTrackToBoneIndices, noBone);
            }
        }
    }
    return binding;
}
