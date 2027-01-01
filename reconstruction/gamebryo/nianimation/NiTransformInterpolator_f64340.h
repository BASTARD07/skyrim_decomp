// Source exposure: mixed (CrashLogger layout and sibling declaration through the quaternion header; community headers; compared functions from the pinned image; sibling decompilation code; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransformInterpolator: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); class name only, the class is the placeholder owner
// NiInterpolator: STANDIN SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence); minimal stand-in, layout from the listing
// NiQuatTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name only, layout from the listing
// translate, rotate, transformValue, transformData, unk40, unk44, unk46, pad00: GUESS(low); minimal stand-ins, layout from the listing
// g_defaultTranslation, g_defaultRotation: GUESS(low); the two globals the constructor copies from
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// Adapted bodies: none; the layout follows the matched unit NiTransformInterpolator_f637d0 in this folder.
// NiQuaternion: CRASHLOGGER_PDB(59818@2026.10.24); through gamebryo/nimain/NiQuaternion_ef8d30.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_fe54f0.h
#pragma once

#include "../nimain/NiQuaternion_ef8d30.h"
#include "../nimain/NiPoint3_fe54f0.h"

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class NiQuatTransform
{
public:
    NiPoint3 translate;
    NiQuaternion rotate;
    float scale;
};

extern const NiPoint3 g_defaultTranslation;
extern const NiQuaternion g_defaultRotation;

class NiInterpolator
{
public:
    NiInterpolator();  // 0xf6e9c0
    virtual ~NiInterpolator();

    std::uint8_t pad00[0x10];
};

class NiTransformInterpolator : public NiInterpolator
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiTransformInterpolator()
    {
        transformValue.translate.x = g_defaultTranslation.x;
        transformValue.translate.y = g_defaultTranslation.y;
        transformValue.translate.z = g_defaultTranslation.z;
        transformValue.rotate = g_defaultRotation;
        transformData = nullptr;
        unk40 = 0;
        unk44 = 0;
        unk46 = 0;
        transformValue.translate.x = -3.4028234663852886e+38f;
        transformValue.rotate.x = -3.4028234663852886e+38f;
        transformValue.scale = -3.4028234663852886e+38f;
    }

    static NiTransformInterpolator* CreateObject();  // compared: 0xf64340

    NiQuatTransform transformValue;  // 18
    void* transformData;             // 38
    std::uint32_t unk40;             // 40
    std::uint16_t unk44;             // 44
    std::uint8_t unk46;              // 46
};
static_assert(sizeof(NiTransformInterpolator) == 0x48, "NiTransformInterpolator size");
static_assert(offsetof(NiTransformInterpolator, transformValue) == 0x18, "transformValue offset");
