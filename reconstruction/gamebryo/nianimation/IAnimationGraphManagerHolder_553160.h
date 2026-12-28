// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::~IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::NotifyAnimationGraph, IAnimationGraphManagerHolder::GetAnimationGraphManagerImpl, IAnimationGraphManagerHolder::SetAnimationGraphManagerImpl, IAnimationGraphManagerHolder::PopulateGraphNodesToTarget, IAnimationGraphManagerHolder::ConstructAnimationGraph, IAnimationGraphManagerHolder::Unk_06, IAnimationGraphManagerHolder::Unk_07, IAnimationGraphManagerHolder::SetupAnimEventSinks, IAnimationGraphManagerHolder::Unk_09, IAnimationGraphManagerHolder::CreateAnimationChannels, IAnimationGraphManagerHolder::PostCreateAnimationGraphManager, IAnimationGraphManagerHolder::Unk_0C, IAnimationGraphManagerHolder::PostChangeAnimationManager, IAnimationGraphManagerHolder::Unk_0E, IAnimationGraphManagerHolder::GetGraphVariableCacheSize, IAnimationGraphManagerHolder::GetGraphVariableImpl1, IAnimationGraphManagerHolder::GetGraphVariableImpl2, IAnimationGraphManagerHolder::GetGraphVariableImpl3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function553160, a_stream: GUESS(low)
// BSAnimationGraphManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members and methods this unit uses
// IAnimationStreamRead, IAnimationStreamRead::ReadFlag: EXE_RTTI; from AnimationStreamLoadGame_5d84e0.h, labelled there
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, BSTSmartPointerIntrusiveRefCount::Release, BSIntrusiveRefCounted, BSIntrusiveRefCounted::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bscore/BSTSmartPointer_8f9eb0.h
// BSFixedString, NiAVObject, BSScrapArray, BShkbAnimationGraph, BSAnimationGraphChannel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../bscore/BSTSmartPointer_8f9eb0.h"
#include "AnimationStreamLoadGame_5d84e0.h"

class BSFixedString;
class NiAVObject;
class BShkbAnimationGraph;
class BSAnimationGraphChannel;

template <class T>
class BSScrapArray;

// Runs the behavior graphs of an object; partial view with the full base list.
class BSAnimationGraphManager : public BSIntrusiveRefCounted
{
public:
    BSAnimationGraphManager();
    virtual ~BSAnimationGraphManager();

    // Reads the manager's saved state from the stream.
    void Restore(IAnimationStreamRead* a_stream);

    std::uint32_t unk0C;             // 0C
    std::uint8_t  unknown10[0xA8];   // 10
};
static_assert(offsetof(BSAnimationGraphManager, unk0C) == 0x0C, "BSAnimationGraphManager::unk0C offset");
static_assert(sizeof(BSAnimationGraphManager) == 0xB8, "BSAnimationGraphManager size");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);  // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const = 0;  // 02
    virtual bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) = 0;  // 03
    virtual bool PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& a_nodes);  // 04
    virtual bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) = 0;  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph);  // 08
    virtual void Unk_09();  // 09
    virtual bool CreateAnimationChannels(BSScrapArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels);  // 0A
    virtual void PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_animGraphMgr);  // 0B
    virtual void Unk_0C();  // 0C
    virtual void PostChangeAnimationManager(const BSTSmartPointer<BShkbAnimationGraph>& a_arg1, const BSTSmartPointer<BShkbAnimationGraph>& a_arg2);  // 0D
    virtual bool Unk_0E();  // 0E
    virtual std::uint32_t GetGraphVariableCacheSize() const;  // 0F
    virtual bool GetGraphVariableImpl1(const BSFixedString& a_variableName, float& a_out) const;  // 10
    virtual bool GetGraphVariableImpl2(const BSFixedString& a_variableName, std::int32_t& a_out) const;  // 11
    virtual bool GetGraphVariableImpl3(const BSFixedString& a_variableName, bool& a_out) const;  // 12

    // Reads whether the holder's manager is present and restores its state from the stream.
    bool Function553160(IAnimationStreamRead& a_stream);  // compared: 0x553160
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x8, "IAnimationGraphManagerHolder size");
