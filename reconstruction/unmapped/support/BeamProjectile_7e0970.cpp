// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e0970 BeamProjectile::RegisterProceduralGeomSinks
// CI hash: 0x7e0970 ?RegisterProceduralGeomSinks@BeamProjectile@@SA?AW4VisitControl@@PEAVNiAVObject@@PEAUBeamSinkContext@@@Z
// Adapted bodies: none
#include "BeamProjectile_7e0970.h"

// Recursively traverses a scene node hierarchy and registers the beam projectile on any procedural geometry event sources.
VisitControl BeamProjectile::RegisterProceduralGeomSinks(NiAVObject* a_object, BeamSinkContext* a_ctx)
{
    VisitControl result = VisitControl::kContinue;
    if (a_object != nullptr)
    {
        NiNode* const node = a_object->AsNode();
        if (node != nullptr)
        {
            BeamGeomExtraData* const extra = node->GetExtraData(g_proceduralGeomExtraName);
            if (extra != nullptr)
            {
                BeamProjectile* const beam = a_ctx->beam;
                BeamEventSink* const  sink = (beam != nullptr) ? &beam->sink1E0 : nullptr;
                extra->eventSource48.AddEventSink(sink);
            }

            const std::uint32_t count = node->childCount122;
            // NOTE: original ends the walk on kStop, which this visitor never answers: it registers on every node.
            // The test is the common shape of a scene graph visitor, whose other users can stop early.
            for (std::uint32_t i = 0u; i < count && result != VisitControl::kStop; ++i)
            {
                NiAVObject* const child = node->children118[i];
                if (child != nullptr)
                {
                    result = RegisterProceduralGeomSinks(child, a_ctx);
                }
            }
        }
    }
    return result;
}
