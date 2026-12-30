// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through the included headers, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEndOfStepCallbackUtil, hkpSimpleConstraintContactMgr, hkpConstraintInstance: EXE_RTTI STANDIN; only what this function needs is declared here; the merged views of the manager are over another hkReferencedObject
// PairOrder_b81280, getConstraintInstance, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F: GUESS(low)
// ConstraintInternal_b81280, getInternal, unk00, fireCallbacks, removeCollisions, removeAddedCollisions, mergeCollisions, g_timerEndOfStepCallbacks, kContactCallbacks, a_removed, a_added, a_collisions, a_info, a_source: GUESS(low)
// callbackRequest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpCollisionCallbackUtil_b5c5c0.h"
#include "bshavok/hkDefaultMemoryTracker_abde70.h"
#include "unmapped/support/hkbWorld_ad98a0.h"

// The name of the timer around the callbacks of the end of a step.
extern const char g_timerEndOfStepCallbacks[];  // 0x19f6418

// What the solver side of a constraint keeps about it.
struct ConstraintInternal_b81280
{
    std::uint8_t unk00[0x32];      // 00
    std::uint8_t callbackRequest;  // 32
};
static_assert(offsetof(ConstraintInternal_b81280, callbackRequest) == 0x32, "ConstraintInternal_b81280::callbackRequest offset");

class hkpConstraintInstance
{
public:
    ConstraintInternal_b81280* getInternal();  // callee at 0xb63a80
};

// The slots in front of getConstraintInstance are not used here.
class hkpSimpleConstraintContactMgr : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual hkpConstraintInstance* getConstraintInstance();  // 10

    void fireCallbacks(void* a_info, std::int32_t a_source);  // callee at 0xb81110
};

// The order of the added contacts; only the sort calls it.
struct PairOrder_b81280
{
    bool operator()(const Element20_b5c710& a_left, const Element20_b5c710& a_right) const;
};

// Takes the removed contacts out of the added ones, and out of the waiting ones.
void removeAddedCollisions(hkArray<Element18_b5c710>& a_removed, hkArray<Element20_b5c710>& a_added);       // callee at 0xb81930
void removeCollisions(hkArray<Element18_b5c710>& a_removed, hkArray<Element18_b5c710>& a_collisions);       // callee at 0xb81660
void mergeCollisions(hkArray<Element20_b5c710>& a_added, hkArray<Element18_b5c710>& a_collisions);          // callee at 0xb81c60
