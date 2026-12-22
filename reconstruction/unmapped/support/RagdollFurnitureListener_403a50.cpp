// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x403a50 RagdollFurnitureListener::OnContactAdded
// Adapted bodies: none
#include "RagdollFurnitureListener_403a50.h"

// Checks the non-listener contact body's state and velocities and sets contact flag bit 0x08 when both are near zero.
void RagdollFurnitureListener::OnContactAdded(RagdollContactEvent* a_event)
{
    RagdollBody* bodyA = a_event->body08;
    if (bodyA == nullptr)
    {
        return;
    }

    RagdollBody* bodyB = a_event->body10;
    if (bodyB == nullptr || a_event->data30 == nullptr)
    {
        return;
    }

    RagdollListenerBase08* selfBase = static_cast<RagdollListenerBase08*>(this);
    RagdollListenerArray*  listeners = bodyA->GetBodyListeners();
    std::int32_t           foundIndex = listeners->IndexOf(selfBase);

    RagdollBody* otherBody = (foundIndex == -1) ? bodyA : bodyB;
    std::uint8_t stateTemp;
    if (*otherBody->QueryBodyState(&stateTemp) != 0u)
    {
        // Subtract zero reference vector from linear velocity.
        __m128 linDelta = _mm_sub_ps(otherBody->linVel230, g_ragdollZeroVec);
        // Clear sign bits to obtain absolute linear velocity components.
        __m128 linDiff = _mm_and_ps(linDelta, g_ragdollAbsMask);
        // Compare absolute linear velocity against the threshold vector.
        __m128 linCmp = _mm_cmple_ps(linDiff, g_ragdollLinVelEps);
        // Extract comparison mask across the three XYZ vector lanes.
        if ((_mm_movemask_ps(linCmp) & 7) != 7)
        {
            return;
        }

        // Subtract zero reference vector from angular velocity.
        __m128 angDelta = _mm_sub_ps(otherBody->angVel240, g_ragdollZeroVec);
        // Clear sign bits to obtain absolute angular velocity components.
        __m128 angDiff = _mm_and_ps(angDelta, g_ragdollAbsMask);
        // Compare absolute angular velocity against the threshold vector.
        __m128 angCmp = _mm_cmple_ps(angDiff, g_ragdollAngVelEps);
        // Extract comparison mask across the three XYZ vector lanes.
        if ((_mm_movemask_ps(angCmp) & 7) != 7)
        {
            return;
        }
    }

    a_event->data30->flags13 |= 0x08u;
}
