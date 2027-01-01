// Source exposure: mixed (the pinned image listing, its strings and its class descriptions; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the error reports follow bshavok/FreeFunction_b2f5d0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for the stream objects.
// 0x10ce250 lockTranslationsAutomatically
// CI hash: 0x10ce250 ?lockTranslationsAutomatically@@YA?AW4hkResult@@AEBUhkaSkeletonMapperData@@@Z
// Adapted bodies: the error reports, from bshavok/FreeFunction_b2f5d0.cpp (MIT).
// kMessageReport, kMessageWarning, kNoId, kInvalidMappingId, kSectionId, kPairOutsideLine, kNoPairLine, kLockingALine, kLockingBLine, kBufferSize: GUESS(low)
// skeletonA, skeletonB, rootA, rootB, mapping, buffer, stream, i: GUESS(low)
#include "FreeFunction_10ce250.h"

namespace
{
    constexpr std::int32_t kMessageReport = 0;
    constexpr std::int32_t kMessageWarning = 1;
    constexpr std::int32_t kNoId = -1;
    constexpr std::int32_t kInvalidMappingId = static_cast<std::int32_t>(0xABBA782A);
    constexpr std::int32_t kSectionId = static_cast<std::int32_t>(0x87E5654E);
    constexpr std::int32_t kPairOutsideLine = 775;
    constexpr std::int32_t kNoPairLine = 784;
    constexpr std::int32_t kLockingALine = 792;
    constexpr std::int32_t kLockingBLine = 801;
    constexpr std::int32_t kBufferSize = 512;
}

// Takes the first mapped pair of bones as the roots. All bones after a root keep their translation, the root and those before it do not.
hkResult lockTranslationsAutomatically(const hkaSkeletonMapperData& a_mapping)
{
    hkaSkeleton* const skeletonA = a_mapping.skeletonA;
    hkaSkeleton* const skeletonB = a_mapping.skeletonB;

    std::int32_t rootA = skeletonA->bones._size;
    std::int32_t rootB = skeletonB->bones._size;
    for (std::int32_t i = 0; i < a_mapping.simpleMappings._size; ++i) {
        const hkaSkeletonMapperData::SimpleMapping& mapping = a_mapping.simpleMappings[i];
        if (mapping.boneA < rootA) {
            if (mapping.boneB < rootB) {
                rootA = mapping.boneA;
                rootB = mapping.boneB;
                break;
            } else {
                char        buffer[kBufferSize];
                hkErrStream stream(buffer, sizeof(buffer));
                stream << g_shortMappingText1a92f48;
                g_hkError->Message(kMessageWarning, kInvalidMappingId, buffer, g_file1a92e00, kPairOutsideLine);
                return hkResult::kFailure;
            }
        }
    }

    if (rootA == skeletonA->bones._size) {
        char        buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        stream << g_shortMappingText1a92f80;
        g_hkError->Message(kMessageWarning, kInvalidMappingId, buffer, g_file1a92e00, kNoPairLine);
        return hkResult::kFailure;
    }

    g_hkError->BeginSection(kSectionId, g_sectionName1a92fb8);

    {
        char        buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        stream << g_lockingText1a92fd8 << skeletonA->name << g_fromBoneText1a93000 << skeletonA->bones[rootA].name;
        g_hkError->Message(kMessageReport, kNoId, buffer, g_file1a92e00, kLockingALine);
    }
    std::int32_t i;
    for (i = 0; i < skeletonA->bones._size; ++i) {
        skeletonA->bones[i].lockTranslation = i > rootA;
    }

    {
        char        buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        stream << g_lockingText1a92fd8 << skeletonB->name << g_fromBoneText1a93000 << skeletonB->bones[rootB].name;
        g_hkError->Message(kMessageReport, kNoId, buffer, g_file1a92e00, kLockingBLine);
    }
    for (i = 0; i < skeletonB->bones._size; ++i) {
        skeletonB->bones[i].lockTranslation = i > rootB;
    }

    g_hkError->EndSection();
    return hkResult::kSuccess;
}
