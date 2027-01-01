// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSkeleton, hkaAnimation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkaAnimationBinding: EXE_RTTI
// name, parentIndices, bones, lockTranslation, type, duration, numberOfTransformTracks, numberOfFloatTracks, originalSkeletonName, animation, transformTrackToBoneIndices, floatTrackToFloatSlotIndices, blendHint: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// Bone, TrackToBoneMap, Get, Find, HasTracks, kCountMask, a_track, a_bone, bone: GUESS(low)
// AppendCopy, CopyElements, a_array, a_element, a_to, a_from, a_count: GUESS(low)
// CreateBinding, MapTracksToBones, a_source, a_prefix, a_animation, a_map: GUESS(low); own names, after what the functions do
// hkReferencedObject, hkStringPtr, hkRefPtr, hkArray, hkBool, hkPointerMap: from hkReferencedObject_af3a50.h, labelled there
// Adapted bodies: CopyElements from the merged bshavok/ContainerArray.h; AppendCopy after the functions there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:682 resembles CopyElements (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:1129 resembles CopyElements (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/hkReferencedObject_af3a50.h"

// The frames of one animation; the members behind the track counts are left out.
class hkaAnimation : public hkReferencedObject
{
public:
    std::int32_t type;                     // 10
    float        duration;                 // 14
    std::int32_t numberOfTransformTracks;  // 18
    std::int32_t numberOfFloatTracks;      // 1C
};

// Tells which bone or float slot of a skeleton each track of an animation drives.
// Declared again: the merged hkaAnimationBinding.h has no constructor for a new binding and brings a second hkReferencedObject.
class hkaAnimationBinding : public hkReferencedObject
{
public:
    hkaAnimationBinding() :
        blendHint(0)
    {}

    hkStringPtr            originalSkeletonName;          // 10
    hkRefPtr<hkaAnimation> animation;                     // 18
    hkArray<std::int16_t>  transformTrackToBoneIndices;   // 20
    hkArray<std::int16_t>  floatTrackToFloatSlotIndices;  // 30
    std::int8_t            blendHint;                     // 40
};
static_assert(sizeof(hkaAnimationBinding) == 0x48, "hkaAnimationBinding size");

// The bone that each known track drives.
class TrackToBoneMap : public hkPointerMap
{
public:
    static constexpr std::uint32_t kCountMask = 0x7FFFFFFF;

    // Reads the bone of a track; zero when the track is known, else the bone is left alone.
    std::int32_t Get(std::uint64_t a_track, std::uint64_t* a_bone) const;  // callee at 0xaa6820

    // The same with the bone as a short number.
    bool Find(std::int32_t a_track, std::int16_t& a_bone) const
    {
        std::uint64_t bone;
        if (Get(static_cast<std::uint64_t>(a_track), &bone) != 0) {
            return false;
        }
        a_bone = static_cast<std::int16_t>(bone);
        return true;
    }

    bool HasTracks() const { return (unk08 & kCountMask) > 0; }
};

// Copies elements from the front of one range to another.
template <class T>
inline void CopyElements(T* a_to, const T* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_to[i] = a_from[i];
    }
}

// Adds a copy of an element; the array grows when it is full.
template <class T>
inline void AppendCopy(hkArray<T>& a_array, const T& a_element)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArray<T>::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    CopyElements(a_array._data + a_array._size, &a_element, 1);
    ++a_array._size;
}

// The bones of a character.
// Declared again: the merged views do not have these two functions.
class hkaSkeleton : public hkReferencedObject
{
public:
    // Its name, and whether its translation stays the same in animations.
    struct Bone
    {
        hkStringPtr name;             // 00
        hkBool      lockTranslation;  // 08
    };

    // Makes a binding that plays the animation of another binding on this skeleton.
    hkaAnimationBinding* CreateBinding(const hkaAnimationBinding* a_source, const char* a_prefix) const;  // compared: 0xbbc840

    // Notes the bone for each track that is named like the prefix followed by the name of the bone.
    void MapTracksToBones(const hkaAnimation* a_animation, const char* a_prefix, TrackToBoneMap* a_map) const;  // callee at 0xbbd390

    hkStringPtr           name;           // 10
    hkArray<std::int16_t> parentIndices;  // 18
    hkArray<Bone>         bones;          // 28
};
static_assert(offsetof(hkaSkeleton, bones) == 0x28, "hkaSkeleton::bones offset");
