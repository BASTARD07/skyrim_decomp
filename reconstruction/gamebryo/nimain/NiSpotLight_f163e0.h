// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSpotLight, NiPointLight: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPointLight::unk10, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiSpotLight::unk150, ::unk154, ::unk158, ::unk15C, ::unk160, ::unk164: GUESS(low); members the constructor sets, named for their offsets
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiPointLight : public NiObject
{
public:
    NiPointLight();

    std::uint8_t unk10[0x140];  // 10
};

class NiSpotLight : public NiPointLight
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiSpotLight()
    {
        unk154 = 0.0f;
        unk150 = 1.0f;
        unk158 = 0;
        unk15C = 0;
        unk164 = 1.0f;
        unk160 = 0x0;
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    float unk150;  // 150
    float unk154;  // 154
    std::uint32_t unk158;  // 158
    std::uint32_t unk15C;  // 15C
    std::uint32_t unk160;  // 160
    float unk164;  // 164
};
static_assert(sizeof(NiSpotLight) == 0x168, "the allocation size the factory requests");
