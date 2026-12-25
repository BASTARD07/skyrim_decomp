// Source exposure: mixed (community headers; sibling sources; sibling symbol map; merged units; the pinned image listing).
// Code origin: declarations follow the community headers and the merged units named under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_c_f4.cpp:609
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_c_f4.cpp:698
// ExtraFollower, ExtraFollower::actorFollowers, ExtraFollower::FollowerInfo, FollowerInfo::actor, FollowerInfo::intendedFollowDistance, BSExtraData, BSExtraData::next, TESForm, TESObjectREFR, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraFollower::RemoveNonFollowers: SYMBOLS(tesv-2013-map)
// Actor::IsFollowing, pTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, a_handle, a_out, ActorPointer18ff80: STANDIN GUESS(low); as in the merged skyrim/magic/CommandEffect_5c4d80.h
// ArraySize180a90, Move, count, a_items, a_to, a_from, a_count, a_itemSize, FollowerArray, Iterator, item, a_item, a_other, items, capacity, unk0C, sizeInfo, IndexOf, FollowerArray::data, FollowerArray::size, Clear, Erase, a_where, index, Begin, End: GUESS(low) STANDIN; mostly as in the merged bscore/ErasableArray190370.h
// unk1B, unk1C, unk14, kFollowerContext, a_leader, it, last, follower: GUESS(low)
// Adapted bodies: FollowerArray follows the merged bscore/ErasableArray190370.h (the cited sibling file has begin, end and Erase of the same form); HandleManager18ff80 follows the merged skyrim/magic/CommandEffect_5c4d80.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140604520.cpp:43 resembles Iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectCELL, LOADED_REF_DATA, parentCell, loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk30, unk70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL;
struct LOADED_REF_DATA;

// Partial view.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t     unk30[0x30];  // 30
    TESObjectCELL*   parentCell;   // 60
    LOADED_REF_DATA* loadedData;   // 68
    std::uint8_t     unk70[0x30];  // 70
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    // Tells whether the actor's package makes it follow the target.
    bool IsFollowing(Actor* pTarget);  // callee at 0x69ff80
};

using ActorHandle = BSPointerHandle<Actor>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

// The element count of an engine array and the element move all arrays share.
class ArraySize180a90
{
public:
    // Moves a_count elements of a_items from index a_from to index a_to.
    void Move(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t count;  // 00
};

// Partial view: only the virtual destructor is declared; other slots are left out.
class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next;  // 08
};

class ExtraFollower : public BSExtraData
{
public:
    // One actor that follows the owner of the list.
    struct FollowerInfo
    {
        ActorHandle actor;                   // 00
        float       intendedFollowDistance;  // 04
    };
    static_assert(sizeof(FollowerInfo) == 0x8, "FollowerInfo size");

    // The growable array of followers.
    class FollowerArray
    {
    public:
        // A position in the array.
        class Iterator
        {
        public:
            explicit Iterator(FollowerInfo* a_item) : item(a_item) {}
            Iterator(const Iterator& a_other) : item(a_other.item) {}
            ~Iterator() {}

            bool          operator!=(Iterator a_other) const { return item != a_other.item; }
            FollowerInfo* operator->() const { return item; }

            // Steps to the next element.
            Iterator& operator++()
            {
                ++item;
                return *this;
            }

            FollowerInfo* item;  // 00
        };

        // The first element's place.
        FollowerInfo* data() const { return items; }

        // The number of elements.
        std::uint32_t size() const { return sizeInfo.count; }

        // The first element, or a null position in an empty array.
        Iterator Begin() const { return Iterator(size() == 0 ? nullptr : data()); }

        // The position after the last element, or a null position in an empty array.
        Iterator End() const { return Iterator(size() == 0 ? nullptr : data() + size()); }

        // The index of the element at a position.
        std::uint32_t IndexOf(Iterator a_where) const { return static_cast<std::uint32_t>(a_where.item - items); }

        // Empties the array and keeps its block.
        void Clear()
        {
            if (items) {
                sizeInfo.count = 0;
            }
        }

        // Removes the element at a_where, closes the gap and returns the position of the element that followed.
        Iterator Erase(const Iterator& a_where)
        {
            const std::uint32_t index = IndexOf(a_where);
            if (sizeInfo.count == 1) {
                Clear();
            } else {
                sizeInfo.Move(items, index, index + 1, sizeInfo.count - index - 1, sizeof(FollowerInfo));
                --sizeInfo.count;
            }
            if (sizeInfo.count == 0) {
                return Iterator(nullptr);
            }
            return Iterator(items + index);
        }

        FollowerInfo*   items;     // 00
        std::uint32_t   capacity;  // 08
        std::uint32_t   unk0C;     // 0C
        ArraySize180a90 sizeInfo;  // 10
        std::uint32_t   unk14;     // 14
    };
    static_assert(sizeof(FollowerArray) == 0x18, "FollowerArray size");

    void RemoveNonFollowers(Actor* a_leader);  // compared: 0x180a90

    FollowerArray actorFollowers;  // 10

private:
    static constexpr std::uint32_t kFollowerContext = 0x61;  // the memory context of the change
};
static_assert(sizeof(ExtraFollower) == 0x28, "ExtraFollower size");
