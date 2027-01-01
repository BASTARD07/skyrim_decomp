// Source exposure: mixed (the pinned image listing; the community-generated CrashLogger PDB layout of the class).
// Code origin: original reconstruction from the pinned image listing; member names from the CrashLogger PDB layout.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb35320 hkpCollisionDispatcher::InitCollisionQualityInfo
// CI hash: 0xb35320 ?InitCollisionQualityInfo@hkpCollisionDispatcher@@QEAAXAEBUQualitySettings@1@@Z
// Adapted bodies: none
#include "hkpCollisionDispatcher_b35320.h"

#include <cmath>

// Computes the limits of every collision quality except kQualityNone and says which quality each pair of motion qualities gets.
void hkpCollisionDispatcher::InitCollisionQualityInfo(const QualitySettings& a_settings)
{
    expectedMinPsiDeltaTime = a_settings.minDeltaTime;
    expectedMaxLinearVelocity = a_settings.maxLinearVelocity;

    // The distance a resting body falls in one step.
    const float gravityDistance = a_settings.gravityLength * 0.5f * a_settings.minDeltaTime * a_settings.minDeltaTime;

    {
        hkpCollisionQualityInfo& info = collisionQualityInfo[kQualityPsi];
        info.enableToiWeldRejection = a_settings.enableToiWeldRejection;
        info.keepContact = a_settings.collisionTolerance;
        info.create4dContact = a_settings.collisionTolerance;
        info.manifoldTimDistance = a_settings.collisionTolerance;
        if (a_settings.looseManifold) {
            info.manifoldTimDistance = -2.0f * gravityDistance;
        }
        info.createContact = a_settings.collisionTolerance;
        if (a_settings.looseContact) {
            info.createContact = -1.0f * gravityDistance;
        }
        info.maxContraintViolation = 3.40282e+38f;
        info.useContinuousPhysics = 0;
        info.useSimpleToiHandling = false;
        info.constraintPriority = a_settings.psiPriority;
        info.minSeparation = -5e19f;
        info.minExtraSeparation = -5e19f;
        info.toiSeparation = -1e19f;
        info.toiExtraSeparation = -1e19f;
        info.minSafeDeltaTime = 1.0f;
        info.minAbsoluteSafeDeltaTime = 1.0f;
        info.minToiDeltaTime = 1.0f;
        info.toiAccuracy = std::fabs(0.5f * info.toiSeparation);
    }

    CopyQualityInfo(collisionQualityInfo[kQualityLast], collisionQualityInfo[kQualityPsi]);
    CopyQualityInfo(collisionQualityInfo[kQualityToi], collisionQualityInfo[kQualityPsi]);
    CopyQualityInfo(collisionQualityInfo[kQualityToiHigher], collisionQualityInfo[kQualityPsi]);
    CopyQualityInfo(collisionQualityInfo[kQualityToiHighest], collisionQualityInfo[kQualityPsi]);
    CopyQualityInfo(collisionQualityInfo[kQualityCharacter], collisionQualityInfo[kQualityPsi]);

    {
        hkpCollisionQualityInfo& info = collisionQualityInfo[kQualityLast];
        info.manifoldTimDistance = a_settings.collisionTolerance;
        info.create4dContact = a_settings.collisionTolerance;
        info.createContact = a_settings.collisionTolerance;
    }

    {
        hkpCollisionQualityInfo& info = collisionQualityInfo[kQualityToi];
        if (a_settings.continuous) {
            info.minSeparation = -0.5f;
            info.minExtraSeparation = -0.5f / (a_settings.toiSeparationSteps[0] - 1.0f);
            info.toiSeparation = -0.25f;
            info.toiExtraSeparation = -0.35f / (a_settings.toiSeparationSteps[0] - 1.0f);
            info.toiAccuracy = -0.3f * info.toiExtraSeparation;
            info.maxContraintViolation = -1.0f * info.minExtraSeparation;
            info.minSafeDeltaTime = 5.0f / a_settings.maxLinearVelocity;
            info.minAbsoluteSafeDeltaTime = 0.005f / a_settings.maxLinearVelocity;
            info.minToiDeltaTime = -2.0f * info.minExtraSeparation / a_settings.maxLinearVelocity;
            info.constraintPriority = a_settings.toiPriority;
            info.useContinuousPhysics = 1;
            info.useSimpleToiHandling = true;
        }
    }

    {
        hkpCollisionQualityInfo& info = collisionQualityInfo[kQualityToiHigher];
        if (a_settings.continuous) {
            info.minSeparation = -0.5f;
            info.minExtraSeparation = -0.5f / (a_settings.toiSeparationSteps[1] - 1.0f);
            info.toiSeparation = -0.25f;
            info.toiExtraSeparation = -0.35f / (a_settings.toiSeparationSteps[1] - 1.0f);
            info.toiAccuracy = -0.3f * info.toiExtraSeparation;
            info.maxContraintViolation = -1.0f * info.minExtraSeparation;
            info.minSafeDeltaTime = 5.0f / a_settings.maxLinearVelocity;
            info.minAbsoluteSafeDeltaTime = 0.005f / a_settings.maxLinearVelocity;
            info.minToiDeltaTime = -2.0f * info.minExtraSeparation / a_settings.maxLinearVelocity;
            info.constraintPriority = a_settings.toiPriority;
            info.useContinuousPhysics = 1;
        }
    }

    {
        hkpCollisionQualityInfo& info = collisionQualityInfo[kQualityToiHighest];
        if (a_settings.continuous) {
            info.minSeparation = -0.5f;
            info.minExtraSeparation = -0.5f / (a_settings.toiSeparationSteps[2] - 1.0f);
            info.toiSeparation = -0.25f;
            info.toiExtraSeparation = -0.35f / (a_settings.toiSeparationSteps[2] - 1.0f);
            info.toiAccuracy = -0.3f * info.toiExtraSeparation;
            info.maxContraintViolation = -1.0f * info.minExtraSeparation;
            info.minSafeDeltaTime = 5.0f / a_settings.maxLinearVelocity;
            info.minAbsoluteSafeDeltaTime = 0.005f / a_settings.maxLinearVelocity;
            info.minToiDeltaTime = -1.0f * info.minExtraSeparation / a_settings.maxLinearVelocity;
            info.constraintPriority = a_settings.toiHighestPriority;
            info.useContinuousPhysics = 1;
        }
    }

    {
        hkpCollisionQualityInfo& info = collisionQualityInfo[kQualityCharacter];
        info.keepContact = a_settings.collisionTolerance;
        if (a_settings.continuous) {
            info.minSeparation = -0.4f;
            info.minExtraSeparation = -0.6f / (a_settings.characterSeparationSteps - 1.0f);
            info.toiSeparation = -0.2f;
            info.toiExtraSeparation = -0.42f / (a_settings.characterSeparationSteps - 1.0f);
            info.toiAccuracy = -0.3f * info.toiExtraSeparation;
            info.maxContraintViolation = -1.0f * info.minExtraSeparation;
            info.minSafeDeltaTime = 5.0f / a_settings.maxLinearVelocity;
            info.minAbsoluteSafeDeltaTime = 0.005f / a_settings.maxLinearVelocity;
            info.minToiDeltaTime = -1.0f * info.minExtraSeparation / a_settings.maxLinearVelocity;
            info.constraintPriority = a_settings.characterPriority;
            info.useContinuousPhysics = 1;
        }
    }

    {
        hkpCollisionQualityInfo& info = collisionQualityInfo[kQualityContactOnly];
        CopyQualityInfo(info, collisionQualityInfo[kQualityCharacter]);
        info.manifoldTimDistance = a_settings.collisionTolerance;
        info.createContact = a_settings.collisionTolerance;
    }

    // Column and row 7 keep this value.
    for (std::int32_t i = 0; i < kNumMotionQualities; i++) {
        for (std::int32_t j = 0; j < kNumMotionQualities; j++) {
            collisionQualityTable[i][j] = kQualityPsi;
        }
    }
    SetQualities(0, kQualityNone, kQualityNone, kQualityPsi, kQualityToi,
        kQualityToiHighest, kQualityCharacter, kQualityToiHighest, kQualityContactOnly, kQualityToiHigher);
    SetQualities(1, kQualityNone, kQualityNone, kQualityPsi, kQualityPsi,
        kQualityToiHigher, kQualityToiHigher, kQualityToiHigher, kQualityToiHigher, kQualityToiHigher);
    SetQualities(9, kQualityToiHigher, kQualityToiHigher, kQualityPsi, kQualityPsi,
        kQualityToiHigher, kQualityToiHigher, kQualityToiHigher, kQualityToiHigher, kQualityToiHigher);
    SetQualities(2, kQualityPsi, kQualityPsi, kQualityPsi, kQualityPsi,
        kQualityPsi, kQualityPsi, kQualityToiHigher, kQualityPsi, kQualityPsi);
    SetQualities(3, kQualityToi, kQualityPsi, kQualityPsi, kQualityPsi,
        kQualityPsi, kQualityPsi, kQualityToiHigher, kQualityPsi, kQualityPsi);
    SetQualities(4, kQualityToiHighest, kQualityToiHigher, kQualityPsi, kQualityPsi,
        kQualityPsi, kQualityToiHigher, kQualityToiHigher, kQualityToiHigher, kQualityToiHigher);
    SetQualities(5, kQualityCharacter, kQualityToiHigher, kQualityPsi, kQualityPsi,
        kQualityToiHigher, kQualityToiHigher, kQualityToiHigher, kQualityToiHigher, kQualityToiHigher);
    SetQualities(6, kQualityToiHighest, kQualityToiHigher, kQualityToiHigher, kQualityToiHigher,
        kQualityToiHigher, kQualityToiHigher, kQualityToiHigher, kQualityToiHigher, kQualityToiHigher);
    SetQualities(8, kQualityContactOnly, kQualityToiHigher, kQualityPsi, kQualityPsi,
        kQualityToiHigher, kQualityToiHigher, kQualityToiHigher, kQualityToiHigher, kQualityToiHigher);
}
