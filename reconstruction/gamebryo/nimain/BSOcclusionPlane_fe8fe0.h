// Source exposure: mixed (FNV sibling; Fallout 3 sibling; local pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: NiPoint3::operator- (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp, MIT; notice in the SPDX line below); NiPoint3::operator= (sibling similarity noted below). NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 (NiPoint3::operator-). NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 (NiPoint3::operator-). NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator=, component-wise copy). NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOcclusionPlane, BSOcclusionShape, InsidePlanes, UpdateCorners, QuadIntersectsPlanes, NiFrustumPlanes, NiPlane, translation, rotation, visibilityState, updateFacesOrVertices, size, frustumPlanes, corners, edgeFlags, twoSided, unkF8: CRASHLOGGER_PDB(59818@2026.10.24)
// normal, constant, cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_frustumPlanes: GUESS(low)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiPoint2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiMatrix3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiMatrix3_ede280.h
#pragma once

#include <cstdint>
#include "NiMatrix3_ede280.h"
#include "NiObject.h"
#include "NiPoint3_2dfa60.h"

struct NiPlane
{
    NiPoint3 normal;
    float constant;
};

struct NiFrustumPlanes
{
    bool QuadIntersectsPlanes(const NiPoint3* corners, std::uint8_t* edgeFlags) const;

    NiPlane cullingPlanes[6];
    std::uint32_t activePlanes;
    std::uint32_t basePlaneStates;
    std::uint32_t unk68;
    std::uint32_t unk6C;
};

extern NiFrustumPlanes g_frustumPlanes;

class BSOcclusionShape : public NiObject
{
public:
    NiPoint3 translation;
    NiMatrix3 rotation;
    std::uint32_t visibilityState;
    bool updateFacesOrVertices;
};

class BSOcclusionPlane : public BSOcclusionShape
{
public:
    bool InsidePlanes(const NiPoint3& origin);
    void UpdateCorners();

    NiPoint2 size;
    NiFrustumPlanes frustumPlanes;
    NiPoint3 corners[4];
    std::uint8_t edgeFlags[4];
    bool twoSided;
    std::uint64_t unkF8[4];
};
static_assert(sizeof(BSOcclusionPlane) == 0x118, "BSOcclusionPlane size");
