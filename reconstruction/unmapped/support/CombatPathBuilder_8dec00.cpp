// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8dec00 CombatPathBuilder::ctor
// CI hash: 0x8dec00 ??0CombatPathBuilder@@QEAA@AEBUPathRequestPtr@@AEBUPathControllerPtr@@@Z
// Adapted bodies: none
#include "CombatPathBuilder_8dec00.h"

// Constructs the combat path builder, resolves the start triangle with water filtering, and stores the start location.
CombatPathBuilder::CombatPathBuilder(const PathRequestPtr& a_request, const PathControllerPtr& a_controller) :
    request(a_request),
    controller(a_controller),
    currentLocation(),
    unk48(0),
    unk4C(0)
{
    PathWaterQuery& query = *g_pathingManager;
    CombatPathRequest* const req = request.ptr;
    FindTriangleForLocationWaterFilter filter(query.GetWaterHeight(req->startPoint));
    request.ptr->startPoint.FindTriangle(&filter);
    currentLocation.SetFromPoint(&request.ptr->startPoint);
}
