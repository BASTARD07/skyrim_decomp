// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ExtraActivateRef::GetData and CountSimpleListItems, from the cited CC0 sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_f4_mbsuntypedpointerhandle.cpp:172
// BSExtraData: from BSExtraData.h; TESForm: from skyrim_shared/forms/TESForm.h; the handle lookup and its smart pointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// ExtraActivateRef, ExtraActivateRef::IsNotEqual, ExtraActivateRef::parents, ExtraActivateRef::activateFlags, a_rhs, REF_ACTIVATE_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The CrashLogger names call this address ExtraActivateRef::IsEqual; the function returns true when the data differ, so the community name is used
// BSSimpleList, BSSimpleList::Node, BSSimpleList::item, BSSimpleList::next, BSSimpleList::_listHead: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the list
// TESObjectREFR, TESObjectREFR::GetHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only the bases and the callee at 0x2f60c0
// ExtraActivateRef::GetData, apRef, REF_ACTIVATE_DATA::hActivateRef, REF_ACTIVATE_DATA::fActivateDelay, CountSimpleListItems, arList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk21, unk22, unk24: GUESS(low)
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/extradata/BSExtraData.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        T item;      // 00
        Node* next;  // 08
    };

    Node _listHead;  // 00
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");

struct BSAnimationGraphEvent;

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Holds the animation graphs of an object. Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// A placed reference. Partial view: its bases and the callee named here.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    BSPointerHandle<TESObjectREFR> GetHandle();  // callee at 0x2f60c0
};

struct REF_ACTIVATE_DATA
{
    BSPointerHandle<TESObjectREFR> hActivateRef;  // 0
    float fActivateDelay;                         // 4
};
static_assert(sizeof(REF_ACTIVATE_DATA) == 0x8, "REF_ACTIVATE_DATA size");

// Counts the nodes of a list that hold an item.
template <class T>
inline std::uint32_t CountSimpleListItems(const BSSimpleList<T>& arList)
{
    std::uint32_t count = 0;
    for (const typename BSSimpleList<T>::Node* node = &arList._listHead; node; node = node->next) {
        if (node->item) {
            ++count;
        }
    }
    return count;
}

class ExtraActivateRef : public BSExtraData
{
public:
    bool IsNotEqual(const BSExtraData* a_rhs) const override;  // compared: 0x183090

    // Finds the entry of a reference, or nothing.
    const REF_ACTIVATE_DATA* GetData(TESObjectREFR* apRef) const
    {
        const REF_ACTIVATE_DATA* found = nullptr;
        if (apRef) {
            const BSPointerHandle<TESObjectREFR> handle = apRef->GetHandle();
            for (const BSSimpleList<REF_ACTIVATE_DATA*>::Node* node = &parents._listHead; node && (node->next || node->item); node = node->next) {
                const REF_ACTIVATE_DATA* data = node->item;
                if (data->hActivateRef.handle == handle.handle) {
                    found = data;
                    break;
                }
            }
        }
        return found;
    }

    BSSimpleList<REF_ACTIVATE_DATA*> parents;  // 10
    std::uint8_t activateFlags;                // 20
    std::uint8_t unk21;                        // 21
    std::uint16_t unk22;                       // 22
    std::uint32_t unk24;                       // 24
};
static_assert(sizeof(ExtraActivateRef) == 0x28, "ExtraActivateRef size");
static_assert(offsetof(ExtraActivateRef, parents) == 0x10, "ExtraActivateRef::parents position");
static_assert(offsetof(ExtraActivateRef, activateFlags) == 0x20, "ExtraActivateRef::activateFlags position");
