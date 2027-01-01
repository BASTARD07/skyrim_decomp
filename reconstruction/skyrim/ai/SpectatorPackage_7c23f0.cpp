// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below; offsets and constants checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7c23f0 SpectatorPackage::ComputeCenterPoint
// CI hash: 0x7c23f0 ?ComputeCenterPoint@SpectatorPackage@@QEAAXXZ
// Adapted bodies: SpectatorPackage::ComputeCenterPoint from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_a_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_a_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:52
#include "SpectatorPackage_7c23f0.h"

// Finds the middle and the size of the event from the known places of the fighters. Does nothing without pairs, and marks the
// package as completed when no pair has a known place.
void SpectatorPackage::ComputeCenterPoint()
{
    const int threatCount = static_cast<int>(threatInfoList.QSize());
    if (threatCount == 0) {
        return;
    }

    int placeCount = 0;
    NiPoint3 high = g_zeroPoint331c458;
    NiPoint3 low = g_zeroPoint331c458;

    // The box starts with the first pair that has a known place.
    int index;
    for (index = 0; index < threatCount; ++index) {
        const SpectatorThreatInfo& threat = threatInfoList[index];
        if (threat.hasSource) {
            if (!threat.hasTarget) {
                high = threat.sourcePosition;
                low = high;
                placeCount = 1;
                break;
            }
            high.x = Max(threat.sourcePosition.x, threat.targetPosition.x);
            high.y = Max(threat.sourcePosition.y, threat.targetPosition.y);
            high.z = Max(threat.sourcePosition.z, threat.targetPosition.z);
            low.x = Min(threat.sourcePosition.x, threat.targetPosition.x);
            low.y = Min(threat.sourcePosition.y, threat.targetPosition.y);
            low.z = Min(threat.sourcePosition.z, threat.targetPosition.z);
            placeCount = 2;
            break;
        }
        if (threat.hasTarget) {
            high = threat.targetPosition;
            low = high;
            placeCount = 1;
            break;
        }
    }

    // The later pairs widen the box by their places with the radius around them.
    for (++index; index < threatCount; ++index) {
        const SpectatorThreatInfo& threat = threatInfoList[index];
        if (threat.hasSource) {
            RaiseTo(high, NiPoint3(threat.radius + threat.sourcePosition.x, threat.radius + threat.sourcePosition.y, threat.radius + threat.sourcePosition.z));
            LowerTo(low, NiPoint3(threat.sourcePosition.x - threat.radius, threat.sourcePosition.y - threat.radius, threat.sourcePosition.z - threat.radius));
            ++placeCount;
        }
        if (threat.hasTarget) {
            RaiseTo(high, NiPoint3(threat.radius + threat.targetPosition.x, threat.radius + threat.targetPosition.y, threat.radius + threat.targetPosition.z));
            LowerTo(low, NiPoint3(threat.targetPosition.x - threat.radius, threat.targetPosition.y - threat.radius, threat.targetPosition.z - threat.radius));
            ++placeCount;
        }
    }

    if (placeCount == 0) {
        completed = true;
        return;
    }

    // The event reaches from the middle of the box to the farthest place, plus the radius of that place.
    const NiPoint3 center = (low + high) * 0.5f;
    float farthestSquared = 0.0f;
    float farthestRadius = 0.0f;
    for (index = 0; index < threatCount; ++index) {
        const SpectatorThreatInfo& threat = threatInfoList[index];
        if (threat.hasSource || threat.hasTarget) {
            if (threat.hasSource) {
                const float distanceSquared = (center - threat.sourcePosition).SqrLength();
                if (distanceSquared >= farthestSquared) {
                    farthestRadius = threat.radius;
                    farthestSquared = distanceSquared;
                }
            }
            if (threat.hasTarget) {
                const float distanceSquared = (center - threat.targetPosition).SqrLength();
                if (distanceSquared >= farthestSquared) {
                    farthestRadius = threat.radius;
                    farthestSquared = distanceSquared;
                }
            }
        }
    }
    eventCenter = center;
    eventRadius = std::sqrt(farthestSquared) + farthestRadius;
}
