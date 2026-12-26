// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkpTriggerVolume: EXE_RTTI
// CollisionEvent_ba3ee0, ReferencedObject_ba3ee0, TriggerListener_ba3ee0, Body_ba3ee0, Functionba3ee0, Functionba4900, source, bodies, unk08, Slot00, Slot01: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Body_ba3ee0;

// Two bodies touch or part; the listener that is told belongs to one of them.
struct CollisionEvent_ba3ee0
{
    std::int32_t source;     // 00; which of the two bodies the listener belongs to
    Body_ba3ee0* bodies[2];  // 08
};

class ReferencedObject_ba3ee0
{
public:
    virtual ~ReferencedObject_ba3ee0();

    std::uint64_t unk08;  // 08
};

class TriggerListener_ba3ee0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Functionba3ee0(const CollisionEvent_ba3ee0& a_event);  // 02
};

class hkpTriggerVolume : public ReferencedObject_ba3ee0, public TriggerListener_ba3ee0
{
public:
    void Functionba3ee0(const CollisionEvent_ba3ee0& a_event) override;  // compared: 0xba3ee0
    void Functionba4900(Body_ba3ee0* a_body, std::int32_t a_kind);       // callee at 0xba4900
};
