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
// Body1096bd0, unk20, filter, Hit1096bd0, body, Pair1096bd0: GUESS(low) STANDIN
// unk00, Filter1096bd0, Function107c870, query, g_filter1096bd0, g_timer1096bd0, Obj1096bd0: GUESS(low) STANDIN
// Dispatch1096bd0, unknown, sort, methods, unk08, world, unk18: GUESS(low) STANDIN
// pairs, count, Functionaa7180, out, frame, local, Function1096bd0: GUESS(low) STANDIN
// ray, result, input, hit, found, i, success: GUESS(low) STANDIN
#pragma once

#include "bshavok/hkpAabbPhantom_b4e4d0.h"

#include "hkpShapeRayCastOutput_b45db0.h"

struct Body1096bd0 : hkpCollidable
{
    std::uint8_t unk20[0xC];
    unsigned filter;
};

struct Hit1096bd0 : hkpShapeRayCastOutput
{
    Body1096bd0* body;
};

struct Pair1096bd0
{
    std::uint8_t unk00[8];
    Body1096bd0* body;
};

struct Filter1096bd0
{
    bool Function107c870(unsigned query, unsigned body);
};

extern Filter1096bd0* g_filter1096bd0;
extern const char g_timer1096bd0[];

struct Obj1096bd0;
struct Dispatch1096bd0
{
    void (*unknown[11])();
    void (*sort)(Obj1096bd0*);
};

struct Obj1096bd0
{
    Dispatch1096bd0* methods;
    std::uint8_t unk08[8];
    hkpWorld* world;
    std::uint8_t unk18[0x188];
    Pair1096bd0* pairs;
    int count;
    static void Functionaa7180(hkVector4& out, const hkTransform& frame, const hkVector4& local);
    void Function1096bd0(const hkpWorldRayCastInput& ray, Hit1096bd0& result);
};
