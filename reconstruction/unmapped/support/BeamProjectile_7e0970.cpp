// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7e0970 BeamProjectile::RegisterProceduralGeomSinks
// CI hash: 0x7e0970 ??$RegisterProceduralGeomSinks@UBeamSinkContext@@@BeamProjectile@@SA?AW4VisitControl@@PEAVNiAVObject@@AEAUBeamSinkContext@@@Z
// Adapted bodies: none
#include "BeamProjectile_7e0970.h"

// Walks the scene graph under a_object depth first.
template <class Visitor>
VisitControl BeamProjectile::RegisterProceduralGeomSinks(NiAVObject* a_object, Visitor& a_visitor)
{
    VisitControl result = VisitControl::kContinue;
    if (a_object != nullptr) {
        NiNode* const node = a_object->AsNode();
        if (node != nullptr) {
            result = a_visitor(node);
            const std::uint32_t count = node->childCount122;
            for (std::uint32_t i = 0; i < count && result != VisitControl::kStop; ++i) {
                NiAVObject* const child = node->children118[i];
                if (child != nullptr) {
                    result = RegisterProceduralGeomSinks(child, a_visitor);
                }
            }
        }
    }
    return result;
}

template VisitControl BeamProjectile::RegisterProceduralGeomSinks<BeamSinkContext>(NiAVObject*, BeamSinkContext&);
