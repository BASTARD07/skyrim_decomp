// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; symbol names of sibling builds; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: original declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// currentFade: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_actor31df300, kDetachMemoryContext, DetachVisitor, FadeOutVisitor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiNode_2b9750.h"
#include "TESObjectCELL_2d94b0.h"

// A node that fades in and out.
class BSFadeNode : public NiNode
{
public:
    float unk128;       // 128
    float unk12C;       // 12C
    float currentFade;  // 130
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");

extern TESObjectREFR* g_actor31df300;  // data at 0x31df300; presumably the player

// The allocation context for taking a cell apart.
constexpr std::uint32_t kDetachMemoryContext = 0x67;

// Calls slot 65 of each reference but the player.
class DetachVisitor
{
public:
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && a_ref != g_actor31df300) {
            a_ref->Slot65();
        }
        return BSContainer::ForEachResult::kContinue;
    }
};

// Makes the fade node of each reference but the player invisible.
class FadeOutVisitor
{
public:
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && a_ref != g_actor31df300) {
            NiAVObject* const object = a_ref->GetNiNode();
            BSFadeNode* const fadeNode = object ? object->AsFadeNode() : nullptr;
            if (fadeNode) {
                fadeNode->currentFade = 0.0f;
                fadeNode->flags &= ~NiAVObject::kTopFadeNode;
            }
            a_ref->Function17fcd0(0, false);
        }
        return BSContainer::ForEachResult::kContinue;
    }
};
