// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e0970 BeamProjectile::RegisterProceduralGeomSinks
// CI hash: 0x7e0970 ?RegisterProceduralGeomSinks@BeamProjectile@@SA?AW4VisitControl@@PEAVNiAVObject@@PEAUBeamSinkContext@@@Z
// Adapted bodies: none
#include "BeamProjectile_7e0970.h"

// Recursively traverses a scene node hierarchy and registers the beam projectile on any procedural geometry event sources.
// The walk can end early on kStop; this visitor always answers kContinue, so it sees every node.
VisitControl BeamProjectile::RegisterProceduralGeomSinks(NiAVObject* a_object, BeamSinkContext* a_ctx)
{
    const auto visit = [a_ctx](NiNode* a_node) {
        BeamGeomExtraData* const extra = a_node->GetExtraData(g_proceduralGeomExtraName);
        if (extra != nullptr)
        {
            BeamProjectile* const beam = a_ctx->beam;
            BeamEventSink* const  sink = (beam != nullptr) ? &beam->sink1E0 : nullptr;
            extra->eventSource48.AddEventSink(sink);
        }
        return VisitControl::kContinue;
    };
    const auto descend = [a_ctx](NiAVObject* a_child) { return RegisterProceduralGeomSinks(a_child, a_ctx); };
    return TraverseScenegraphNodes(a_object, visit, descend);
}
