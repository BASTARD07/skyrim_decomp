// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xba3ee0 hkpTriggerVolume::Functionba3ee0
// Adapted bodies: none
#include "hkpTriggerVolume_ba3ee0.h"

// Notes the event for the body that is not the volume's own.
void hkpTriggerVolume::Functionba3ee0(const CollisionEvent_ba3ee0& a_event)
{
    Functionba4900(a_event.bodies[1 - a_event.source], 1);
}
