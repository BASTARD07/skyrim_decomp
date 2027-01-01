// Source exposure: mixed (the pinned image listing; the community-generated CrashLogger PDB layout of the class).
// Code origin: original reconstruction from the pinned image listing; member names from the CrashLogger PDB layout.
// SPDX-License-Identifier: CC0-1.0
// hkpCollisionQualityInfo and its members, collisionQualityTable, collisionQualityInfo, expectedMaxLinearVelocity, expectedMinPsiDeltaTime: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollisionDispatcher::InitCollisionQualityInfo, a_settings, CollisionQuality and its values, kNumMotionQualities, QualitySettings and its members, unk0000, unk2950: GUESS(low)
// hkpCollisionDispatcher::CopyQualityInfo, hkpCollisionDispatcher::SetQualities, a_to, a_from, a_row, a_with0 to a_with9, info, gravityDistance: GUESS(low)
// hkpCollisionDispatcher: EXE_RTTI STANDIN; only what this function needs is declared; the merged hkpCollisionDispatcher_b35a30.h has this part as an unknown block
#pragma once

#include <cstddef>
#include <cstdint>

// How the collision code treats a pair of bodies of one quality.
struct alignas(16) hkpCollisionQualityInfo
{
    float         keepContact;               // 00
    float         create4dContact;           // 04
    float         createContact;             // 08
    float         manifoldTimDistance;       // 0C
    std::int32_t  useContinuousPhysics;      // 10
    bool          useSimpleToiHandling;      // 14
    float         minSeparation;             // 18
    float         minExtraSeparation;        // 1C
    float         minSafeDeltaTime;          // 20
    float         minAbsoluteSafeDeltaTime;  // 24
    float         toiSeparation;             // 28
    float         toiExtraSeparation;        // 2C
    float         toiAccuracy;               // 30
    float         maxContraintViolation;     // 34
    float         minToiDeltaTime;           // 38
    std::uint16_t constraintPriority;        // 3C
    bool          enableToiWeldRejection;    // 3E
};
static_assert(sizeof(hkpCollisionQualityInfo) == 0x40, "hkpCollisionQualityInfo size");

class hkpCollisionDispatcher
{
public:
    // The rows of collisionQualityInfo.
    enum CollisionQuality
    {
        kQualityNone,
        kQualityPsi,
        kQualityToi,
        kQualityToiHigher,
        kQualityToiHighest,
        kQualityCharacter,
        kQualityContactOnly,
        kQualityLast,
        kNumQualities
    };

    static constexpr std::int32_t kNumMotionQualities = 10;

    // What the collision qualities are computed from.
    struct QualitySettings
    {
        float         gravityLength;             // 00
        float         collisionTolerance;        // 04
        float         minDeltaTime;              // 08
        float         maxLinearVelocity;         // 0C
        float         toiSeparationSteps[3];     // 10
        float         characterSeparationSteps;  // 1C
        std::uint16_t psiPriority;               // 20
        std::uint16_t toiPriority;               // 22
        std::uint16_t toiHighestPriority;        // 24
        std::uint16_t characterPriority;         // 26
        bool          continuous;                // 28
        bool          looseManifold;             // 29
        bool          looseContact;              // 2A
        bool          enableToiWeldRejection;    // 2B
    };

    void InitCollisionQualityInfo(const QualitySettings& a_settings);

    std::uint8_t            unk0000[0x26E0];                                              // 0000
    std::uint8_t            collisionQualityTable[kNumMotionQualities][kNumMotionQualities];  // 26E0
    hkpCollisionQualityInfo collisionQualityInfo[kNumQualities];                          // 2750
    std::uint8_t            unk2950[0x38];                                                // 2950
    float                   expectedMaxLinearVelocity;                                    // 2988
    float                   expectedMinPsiDeltaTime;                                      // 298C

private:
    // Makes one row equal to another.
    static void CopyQualityInfo(hkpCollisionQualityInfo& a_to, const hkpCollisionQualityInfo& a_from)
    {
        a_to = a_from;
    }

    // Says which quality a motion quality gets with each of the others, as a CollisionQuality; column 7 keeps its value.
    void SetQualities(std::int32_t a_row, std::uint8_t a_with0, std::uint8_t a_with1, std::uint8_t a_with2, std::uint8_t a_with3, std::uint8_t a_with4,
        std::uint8_t a_with5, std::uint8_t a_with6, std::uint8_t a_with8, std::uint8_t a_with9)
    {
        collisionQualityTable[a_row][0] = a_with0;
        collisionQualityTable[a_row][1] = a_with1;
        collisionQualityTable[a_row][9] = a_with9;
        collisionQualityTable[a_row][2] = a_with2;
        collisionQualityTable[a_row][3] = a_with3;
        collisionQualityTable[a_row][4] = a_with4;
        collisionQualityTable[a_row][5] = a_with5;
        collisionQualityTable[a_row][6] = a_with6;
        collisionQualityTable[a_row][8] = a_with8;
    }
};
static_assert(offsetof(hkpCollisionDispatcher, collisionQualityInfo) == 0x2750, "hkpCollisionDispatcher::collisionQualityInfo offset");
static_assert(offsetof(hkpCollisionDispatcher, expectedMaxLinearVelocity) == 0x2988, "hkpCollisionDispatcher::expectedMaxLinearVelocity offset");
