// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0xac6f10.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/hkReferencedObject.h for
// hkReferencedObject.
// hkbRagdollDriver, hkbRagdollDriver::extractRagdollPose: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbRagdollDriver::~hkbRagdollDriver: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbRagdollDriver::extractRagdollPose: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown10, extractRagdollPoseImpl: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "generated/crashlogger_pdb/types/hkReferencedObject.h"

class hkbRagdollDriver : public hkReferencedObject
{
public:
    void extractRagdollPoseImpl(
        void* poseOut,
        void* context,
        float blend,
        float extraBlend,
        bool flag0,
        bool flag1,
        std::uint32_t param0,
        std::uint32_t param1,
        std::uint32_t param2);  // external: 0xaca440

    void extractRagdollPose(
        void* poseOut,
        void* context,
        bool flag1,
        std::uint32_t param0,
        std::uint32_t param1,
        std::uint32_t param2);  // compared: 0xac6f10

    std::uint8_t unknown10[0xC0];  // 10
};
static_assert(sizeof(hkbRagdollDriver) == 0xD0, "hkbRagdollDriver size");
