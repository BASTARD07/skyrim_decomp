// Source exposure: mixed (pinned image listing, community types, CrashLogger PDB layouts and FNV and Fallout 3 sibling sources through project headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldRayCastInput, filterInfo, enableShapeCollectionFilter, hkpWorld, hkpCollidable, hkTransform, shape, motion, quad, CastRayImpl, collisionFilter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through hkpAabbPhantom_b4e4d0.h
// hkpShapeRayCastInput, collisionFilterInfo, rayShapeCollectionFilter, from, to: CRASHLOGGER_PDB(59818@2026.10.24); through hkpWorld_b598c0.h
// hkpShapeRayCastOutput, normal, hitFraction, Reset: from hkpShapeRayCastOutput_b45db0.h, labelled there
// TransformedInversePosition: GUESS(low); named by hkpAabbPhantom_b4e4d0.h, where its body credits the FNV sibling
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpaabbphantom.cpp:499 (through project header only)
// hkBool: CRASHLOGGER_PDB(59818@2026.10.24); through hkBool.h
// hkBool: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through hkBool.h
// hkBool: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through hkBool.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkBool.h:4 (through project header only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/havok/hkBase_decl_hkclassenum.h:15 (through project header only)
// hkTimerCommandAdd, g_timerEnd: GUESS(low); through hkbWorld_ad98a0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1096bd0 Obj1096bd0::Function1096bd0
// Adapted bodies: none
// CI hash: 0x1096bd0 ?Function1096bd0@Obj1096bd0@@QEAAXAEBUhkpWorldRayCastInput@@AEAUHit1096bd0@@@Z
#include "Obj1096bd0.h"

// Cast in each body's local frame and turn the nearest hit normal back into world space.
void Obj1096bd0::Function1096bd0(const hkpWorldRayCastInput& ray, Hit1096bd0& result)
{
    hkTimerCommandAdd(g_timer1096bd0);
    hkpShapeRayCastInput input;
    hkpShapeRayCastOutput hit;
    input.collisionFilterInfo = ray.filterInfo;
    input.rayShapeCollectionFilter = ray.enableShapeCollectionFilter ? world->collisionFilter : nullptr;
    methods->sort(this);
    bool found = false;
    for (int i = count - 1; i >= 0; --i) {
        auto* body = pairs[i].body;
        auto* shape = body->shape;
        if (!shape || !g_filter1096bd0->Function107c870(ray.filterInfo, body->filter)) {
            continue;
        }
        const hkTransform& frame = *body->motion;
        // Transform all four packed lanes of each endpoint.
        _mm_store_ps(input.from.quad, frame.TransformedInversePosition(_mm_load_ps(ray.from.quad)));
        // The inverse transform also takes a packed endpoint.
        _mm_store_ps(input.to.quad, frame.TransformedInversePosition(_mm_load_ps(ray.to.quad)));
        // CastRayImpl can shorten the ray. Each shape gets the full interval.
        hit.Reset();
        hkBool success = shape->CastRayImpl(input, hit);
        if (success && !(found && hit.hitFraction >= result.hitFraction)) {
            result.hitFraction = hit.hitFraction;
            found = true;
            result.normal = hit.normal;
            result.body = body;
        }
    }
    if (result.body) {
        Functionaa7180(result.normal, *result.body->motion, result.normal);
    }
    hkTimerCommandAdd(g_timerEnd);
}
