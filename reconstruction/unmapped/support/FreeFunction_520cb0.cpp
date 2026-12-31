// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through bscore/LockFreeRing_78bc10.h; FO4 symbol and sibling hints through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; LockFreeRing and AutoMemContext reused from included headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x520cb0 AutoWater_520cb0::AutoWater_520cb0
// Adapted bodies: none
#include "FreeFunction_520cb0.h"

// Constructs the auto-water singleton, seeds its free entry ring, and loads the default procedural water and ripple meshes.
AutoWater_520cb0::AutoWater_520cb0()
{
    AutoMemContext memContext(0x24);
    WaterPtr_520cb0<NiNode_520cb0> model;
    char path[0x104];

    FormatString_520cb0(path, sizeof(path), g_waterNifFmt_520cb0, g_meshesDir_520cb0);
    DemandModel_520cb0(path, model, ModelArgs_520cb0());
    defaultWater = (model && model->childCount != 0) ? model->children[0] : nullptr;

    FormatString_520cb0(path, sizeof(path), g_ripplesNifFmt_520cb0, g_meshesDir_520cb0);
    DemandModel_520cb0(path, model, ModelArgs_520cb0());
    defaultRipples = model.get();
}
