// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15fa350 Function15fa350
// Adapted bodies: none
#include "FreeFunction_15fa350.h"

// Computes the metric span from the active source with flag-controlled inset adjustments, or falls back to max minus min.
float Function15fa350(MetricContext15fa350* ctx)
{
    if (!ctx->source) {
        return ctx->maxValue - ctx->minValue;
    }

    float value = ctx->source->GetBaseMetric();
    if (ctx->HasBothEdges()) {
        value += static_cast<float>(ctx->edgeInset) * gEdgeInsetScale15fa350;
    } else {
        if (ctx->HasLeadingEdge()) {
            value += static_cast<float>(ctx->edgeInset);
        }
        if (ctx->HasTrailingEdge()) {
            value += static_cast<float>(ctx->edgeInset);
        }
    }
    return value;
}
