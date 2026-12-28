// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; scrap-array allocator/base structure follows bscore/BSScrapArray.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1241b70 Function1241b70
// Adapted bodies: none
#include "FreeFunction_1241b70.h"

// Computes the unit direction between two nodes, queries intermediate path points, and validates the resulting path.
bool Function1241b70(QueryContext_1241b70* a_ctx, PointNode_1241b70* a_start, PointNode_1241b70* a_end)
{
    const Vec3_1241b70& endPos = a_end->pos;
    Vec3_1241b70 dir = endPos - a_start->pos;
    dir.Unitize();

    float param1C = a_ctx->param1C;
    float param18 = a_ctx->param18;
    void* unk08 = a_ctx->unk08;

    PathCollector_1241b70 collector(a_start, a_end, &dir, param18, param1C, unk08);

    Query_1241b70 query{ a_start, &endPos };
    Params_1241b70 params;
    bool outFlag;
    query.FindPath(&outFlag, &collector, &params);

    return collector.Finalize();
}
