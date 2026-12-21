// Source exposure: mixed (community headers; compared functions from the pinned image; sibling decompilation code; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xf64340 (gamebryo/nianimation/NiTransformInterpolator_f64340): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiQuatTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name only, layout from the listing
// translate, rotate: GUESS(low); minimal stand-ins, layout from the listing
// g_defaultTranslation: GUESS(low); the two globals the constructor copies from
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// Adapted bodies: none; the layout follows the matched unit NiTransformInterpolator_f637d0 in this folder.
// Functionf63620, Ownerf63620: GUESS(low) STANDIN
// NiInterpolator, transformValue, transformData, unk40, unk44, unk46, g_defaultRotation: GUESS(low) STANDIN
#pragma once
#include "NiTransformInterpolator_f64340.h"

class Ownerf63620 : public NiInterpolator
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Copies the default bind pose and clears the override data, then writes the negative FLT_MAX sentinel into translate.x, rotate.x and scale.
    Ownerf63620()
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

    static Ownerf63620* Functionf63620();

    NiQuatTransform transformValue;  // 18
    void* transformData;             // 38
    std::uint32_t unk40;             // 40
    std::uint16_t unk44;             // 44
    std::uint8_t unk46;              // 46
};
static_assert(sizeof(Ownerf63620) == 0x48, "Ownerf63620 size");
static_assert(offsetof(Ownerf63620, transformValue) == 0x18, "transformValue offset");
