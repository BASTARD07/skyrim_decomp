// Source exposure: mixed (sibling sources; community declarations; solved units; the pinned image listing).
// Code origin: drafted from the pinned image listing; the time step overload has its name and same body from the sibling, the other bodies are named in the .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerHolder, NotifyAnimationGraph, GetAnimationGraphManagerImpl, SetAnimationGraphManagerImpl, PopulateGraphNodesToTarget, ConstructAnimationGraph, Unk_06, Unk_07, SetupAnimEventSinks, Unk_09, CreateAnimationChannels, PostCreateAnimationGraphManager, Unk_0C, PostChangeAnimationManager, Unk_0E, a_eventName, a_out, a_in, a_nodes, a_animGraph, a_animGraphMgr, a_arg1, a_arg2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Unk_0E answers with a bool here
// BSAnimationUpdateData, deltaTime, unkFunctionPtr, refr, optionalEyePosition, updateFunctor, flags, unk2A, unk2B, unk2C, unk2D, unk2E, unk2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, _ptr, BSIntrusiveRefCounted, _refCount, DecRef, BSScrapArray, BSAnimationGraphManager, BShkbAnimationGraph, BSAnimationGraphChannel, BSAnimationGraphEvent, NiAVObject, NiPoint3, TESObjectREFR, IPostAnimationChannelUpdateFunctor, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// UpdateAnimationGraphManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the overload that takes update data is in the community header too
// Update, updated, manager, object, BSAnimationUpdateData::BSAnimationUpdateData, a_deltaTime, a_channels, a_data, unk04: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14081ce90.cpp:124
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14081ce90.cpp:139
// BSTEventSink: declared and labelled in declarations/BSTEventSink.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "declarations/BSTEventSink.h"

struct BSAnimationGraphEvent;
class BSAnimationGraphChannel;
class BSFixedString;
class BShkbAnimationGraph;
class IPostAnimationChannelUpdateFunctor;
class NiAVObject;
class NiPoint3;
class TESObjectREFR;

template <class T>
class BSScrapArray;

// The counted part of a shared object.
struct BSIntrusiveRefCounted
{
    // Gives up one reference and returns how many are left.
    std::uint32_t DecRef() const
    {
        // the count is shared between threads
        return static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount));
    }

    // volatile: changed only through the interlocked intrinsics
    mutable volatile long _refCount;  // 00
};

// Shares ownership of a counted object.
template <class T>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    // The last owner deletes the object.
    ~BSTSmartPointer()
    {
        T* const object = _ptr;
        if (object && object->DecRef() == 0) {
            delete object;
        }
    }

    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// What one update of the animation graphs works with.
struct BSAnimationUpdateData
{
    // An update by a time step with nothing else set.
    explicit BSAnimationUpdateData(float a_deltaTime) :
        deltaTime(a_deltaTime),
        unkFunctionPtr(nullptr),
        refr(nullptr),
        optionalEyePosition(nullptr),
        updateFunctor(nullptr),
        flags(0),
        unk2A(false),
        unk2B(true),
        unk2C(true),
        unk2D(false),
        unk2E(true)
    {}

    float                               deltaTime;            // 00
    std::uint32_t                       unk04;                // 04
    void (*unkFunctionPtr)();                                 // 08; the parameters are not known
    TESObjectREFR*                      refr;                 // 10
    NiPoint3*                           optionalEyePosition;  // 18
    IPostAnimationChannelUpdateFunctor* updateFunctor;        // 20
    std::uint16_t                       flags;                // 28
    bool                                unk2A;                // 2A
    bool                                unk2B;                // 2B
    bool                                unk2C;                // 2C
    bool                                unk2D;                // 2D
    bool                                unk2E;                // 2E
    bool                                unk2F;                // 2F
};
static_assert(sizeof(BSAnimationUpdateData) == 0x30, "BSAnimationUpdateData size");

// Partial view: the members after the count are not declared.
class BSAnimationGraphManager :
    public BSTEventSink<BSAnimationGraphEvent>,  // 00
    public BSIntrusiveRefCounted                 // 08
{
public:
    ~BSAnimationGraphManager() override;  // 00

    void Update(const BSAnimationUpdateData& a_data);  // callee at 0xbc0680
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                                                                   // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);                                       // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const = 0;      // 02
    virtual bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) = 0;             // 03
    virtual bool PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& a_nodes);                               // 04
    virtual bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) = 0;                     // 05
    virtual void Unk_06();                                                                                     // 06
    virtual void Unk_07();                                                                                     // 07
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph);                 // 08
    virtual void Unk_09();                                                                                     // 09
    virtual bool CreateAnimationChannels(BSScrapArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels);  // 0A
    virtual void PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_animGraphMgr);    // 0B
    virtual void Unk_0C();                                                                                     // 0C
    virtual void PostChangeAnimationManager(const BSTSmartPointer<BShkbAnimationGraph>& a_arg1, const BSTSmartPointer<BShkbAnimationGraph>& a_arg2);  // 0D
    virtual bool Unk_0E();                                                                                     // 0E

    // Updates the graphs the holder has; the answer says whether that happened.
    bool UpdateAnimationGraphManager(const BSAnimationUpdateData& a_data)
    {
        bool updated = false;
        BSTSmartPointer<BSAnimationGraphManager> manager;
        // guess: the flag asks for an update without the holder's leave
        if ((a_data.unk2A || Unk_0E()) && GetAnimationGraphManagerImpl(manager)) {
            manager->Update(a_data);
            updated = true;
        }
        return updated;
    }

    // Updates the graphs by a time step; the answer says whether there was anything to update.
    bool UpdateAnimationGraphManager(float a_deltaTime);  // compared: 0x553f00, the time step overload
};
