// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; CrashLogger PDB names and sibling symbol map through the included header).
// Code origin: drafted from the pinned image listing; BSTArray::ForEach is adapted from the cited sibling, BSTArray::begin and end follow CommonLibSSE-NG and the functor follows the merged unit SceneActionEmotion3a9c70_3a9c70.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_2_o2.cpp:1467
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f4.cpp:248 (BGSScene::AllowFaceTarget, the same shape as GetActorEmotion but another question; read after drafting, nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140410000_b_o2.cpp:1035 resembles BSTArray::ForEach (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_0_o2.cpp:296 (a functor of the same shape that asks another question; read after drafting, nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views of BGSScene, BGSSceneAction and BSTArray: only the members the compared function uses are declared.
// BGSScene, BGSScene::actions, BGSScene::parentQuest, BGSSceneAction, BGSSceneAction::actorID, BGSSceneAction::GetEmotionType, BGSSceneAction::GetEmotionValue, EmotionType, EmotionType::kNeutral: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::begin, BSTArray::end, BSTArray::data, BSTArray::capacity, BSTArray::size, BSContainer::ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::ForEach: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SceneActionEmotion3a9c70, SceneActionEmotion3a9c70::scene, SceneActionEmotion3a9c70::refr, SceneActionEmotion3a9c70::emotionType, SceneActionEmotion3a9c70::emotionValue, a_action: GUESS(low); the names of the merged unit
// ReferencePointer: STANDIN GUESS(low); a local name for the shared smart pointer
// BGSScene::GetActorEmotion, a_functor, a_reference, a_emotionValue, unk20, Unk01..Unk0D: GUESS(low)
// BSTArray::unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/quest/TESQuest_3d8790.h"

enum class EmotionType : std::uint32_t
{
    kNeutral = 0
};

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

template <class T>
class BSTArray
{
public:
    // The first element, or null when there is none.
    T* begin() const { return size != 0 ? data : nullptr; }
    // One past the last element, or null when there is none.
    T* end() const { return size != 0 ? data + size : nullptr; }

    // Hands every element to the functor until it asks to stop.
    template <class F>
    BSContainer::ForEachResult ForEach(F& a_functor) const
    {
        T*                         current = begin();
        T* const                   last = end();
        BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
        for (; current != last; ++current) {
            result = a_functor(*current);
            if (result != BSContainer::ForEachResult::kContinue) {
                break;
            }
        }
        return result;
    }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();                      // 00
    virtual void Unk01();                           // 01
    virtual void Unk02();                           // 02
    virtual void Unk03();                           // 03
    virtual void Unk04();                           // 04
    virtual void Unk05();                           // 05
    virtual void Unk06();                           // 06
    virtual void Unk07();                           // 07
    virtual void Unk08();                           // 08
    virtual void Unk09();                           // 09
    virtual void Unk0A();                           // 0A
    virtual void Unk0B();                           // 0B
    virtual void Unk0C();                           // 0C
    virtual void Unk0D();                           // 0D
    virtual EmotionType GetEmotionType() const;     // 0E
    virtual std::uint32_t GetEmotionValue() const;  // 0F

    std::uint32_t actorID;  // 08
};

class BGSScene : public TESForm
{
public:
    EmotionType GetActorEmotion(TESObjectREFR* a_reference, std::uint32_t& a_emotionValue) const;  // compared: 0x3a8aa0

    std::uint8_t              unk20[0x60];  // 20
    BSTArray<BGSSceneAction*> actions;      // 80
    TESQuest*                 parentQuest;  // 98
};
static_assert(offsetof(BGSScene, actions) == 0x80, "BGSScene::actions offset");
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene::parentQuest offset");

using ReferencePointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Records the emotion of the last action whose alias holds the wanted reference. The image also has a copy
// of its call operator at 0x3a9c70, which the merged unit SceneActionEmotion3a9c70_3a9c70.h covers.
struct SceneActionEmotion3a9c70
{
    // Looks at one action and always asks for the next.
    BSContainer::ForEachResult operator()(BGSSceneAction* a_action)
    {
        if (a_action) {
            const ReferencePointer reference(scene->parentQuest->GetAliasedRef(a_action->actorID));
            if (reference.get() == refr) {
                emotionType = a_action->GetEmotionType();
                emotionValue = a_action->GetEmotionValue();
            }
        }
        return BSContainer::ForEachResult::kContinue;
    }

    const BGSScene* scene;         // 00
    TESObjectREFR*  refr;          // 08
    EmotionType     emotionType;   // 10
    std::uint32_t   emotionValue;  // 14
};
static_assert(sizeof(SceneActionEmotion3a9c70) == 0x18, "SceneActionEmotion3a9c70 size");
