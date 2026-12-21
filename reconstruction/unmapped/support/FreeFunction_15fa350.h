// Source exposure: binary-analysis (compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Function15fa350, MetricSource15fa350, MetricContext15fa350, GetBaseMetric, HasBothEdges, HasLeadingEdge, HasTrailingEdge, gEdgeInsetScale15fa350, source, flags, edgeInset, minValue, maxValue, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, unk0C, unk14, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float gEdgeInsetScale15fa350;

class MetricSource15fa350
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual float GetBaseMetric();  // 0x60
};

struct MetricContext15fa350
{
    bool HasBothEdges() const { return (flags & 1u) != 0; }
    bool HasLeadingEdge() const { return (flags & 4u) != 0; }
    bool HasTrailingEdge() const { return (flags & 8u) != 0; }

    MetricSource15fa350* source;
    std::uint32_t flags;
    std::uint32_t unk0C;
    std::int32_t edgeInset;
    std::uint32_t unk14;
    float minValue;
    std::uint32_t unk1C;
    float maxValue;
};
static_assert(offsetof(MetricContext15fa350, flags) == 0x08, "MetricContext15fa350::flags offset");
static_assert(offsetof(MetricContext15fa350, edgeInset) == 0x10, "MetricContext15fa350::edgeInset offset");
static_assert(offsetof(MetricContext15fa350, minValue) == 0x18, "MetricContext15fa350::minValue offset");
static_assert(offsetof(MetricContext15fa350, maxValue) == 0x20, "MetricContext15fa350::maxValue offset");

float Function15fa350(MetricContext15fa350* ctx);  // compared: 0x15fa350
