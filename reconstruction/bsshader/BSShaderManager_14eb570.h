// Source exposure: mixed (community declarations; sibling source f3_decomp and fnv_decomp, through an included header; the pinned image listing).
// Code origin: reconstruction from the pinned image with the shared pointer destructor and reference release.
// Adapted bodies: the destructor in gamebryo/nimain/NiPointer.h calls the release in gamebryo/nimain/NiRefObject.h.
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through gamebryo/nimain/NiPointer.h
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through gamebryo/nimain/NiPointer.h
// NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiRefObject.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderManager, BSShaderManager::State, ShadowSceneNode, NiColorA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kTotal, BSShaderTimerMode, shadowSceneNode, timerValues, loadedRange, interior, liteBrite, characterLightEnabled, unk90, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); plain pointers there, counted pointers here because this destructor releases them
// BSShaderManager::State::~State: GUESS(low); the only caller passes the object at 0x20d68b0, where bsmain/TES_1a9df0.h declares the first shadow scene node pointer
// unk47, unk98: GUESS(low); the members from 0x98 on are not split up here
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiRefObject.h
#pragma once

#include "../gamebryo/nimain/NiColorA.h"

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class ShadowSceneNode;

class BSShaderManager
{
public:
    enum BSShaderTimerMode
    {
        kTotal = 5
    };

    // The shared state of the shaders.
    class State
    {
    public:
        // Lets go of the nine objects the state holds.
        ~State();  // compared: 0x14eb570

        ShadowSceneNode*       shadowSceneNode[4];     // 000
        float                  timerValues[kTotal];    // 020
        NiColorA               loadedRange;            // 034
        bool                   interior;               // 044
        bool                   liteBrite;              // 045
        bool                   characterLightEnabled;  // 046
        std::uint8_t           unk47;                  // 047
        NiPointer<NiRefObject> unk48;                  // 048
        NiPointer<NiRefObject> unk50;                  // 050
        NiPointer<NiRefObject> unk58;                  // 058
        NiPointer<NiRefObject> unk60;                  // 060
        NiPointer<NiRefObject> unk68;                  // 068
        NiPointer<NiRefObject> unk70;                  // 070
        NiPointer<NiRefObject> unk78;                  // 078
        NiPointer<NiRefObject> unk80;                  // 080
        NiPointer<NiRefObject> unk88;                  // 088
        std::uint64_t          unk90;                  // 090
        std::uint8_t           unk98[0xB0];            // 098
    };
    static_assert(sizeof(State) == 0x148, "BSShaderManager::State size");
};
static_assert(offsetof(BSShaderManager::State, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(BSShaderManager::State, unk88) == 0x88, "unk88 offset");
