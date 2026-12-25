// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the list iterator, which follows the community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Projectile, Projectile::impacts, TESForm, TESObjectREFR, ImpactData, ImpactData::desiredTargetLoc, ImpactData::negativeVelocity, ImpactData::collidee, NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the community header puts the impact list at 0xA0 for this version
// BSSimpleList, BSSimpleList::Node, BSSimpleList::_listHead, BSSimpleList::const_iterator, _cur, a_node, begin, item, next, empty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here the test for an empty list is a member of the node
// Projectile::Function7fc080, at_end, a_collidee, impact, it, result, hitRef, ImpactRefPointer, TESForm::unk08, Projectile::unk030: GUESS(low)
// Adapted bodies: BSSimpleList::const_iterator and BSSimpleList::Node::empty follow the CommonLibSSE-NG list declarations (include/RE/B/BSTList.h, b93280e, MIT); const_iterator::operator++ also resembles powerof3/CommonLibSSE@654e55f include/RE/B/BSTList.h:96 (GPL-3.0; not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// Partial view: the later members are not used here.
struct ImpactData
{
    NiPoint3                       desiredTargetLoc;  // 00
    NiPoint3                       negativeVelocity;  // 0C
    BSPointerHandle<TESObjectREFR> collidee;          // 18
};
static_assert(offsetof(ImpactData, collidee) == 0x18, "ImpactData::collidee offset");

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        // A list without items still has its head node, with both members null.
        bool empty() const { return !next && !item; }

        T     item;  // 00
        Node* next;  // 08
    };

    // Steps through the items; it is at the end after the last node, or on the head node of an empty list.
    class const_iterator
    {
    public:
        // Starts at the given node.
        explicit const_iterator(const Node* a_node) : _cur(a_node) {}

        // True when no item is left.
        bool at_end() const { return !_cur || _cur->empty(); }

        // Gives the current item.
        const T& operator*() const { return _cur->item; }

        // Moves to the next node.
        const_iterator& operator++()
        {
            _cur = _cur->next;
            return *this;
        }

    private:
        const Node* _cur;  // 00
    };

    // Starts at the head node, which an empty list has too.
    const_iterator begin() const { return const_iterator(&_listHead); }

    Node _listHead;  // 00
};

using ImpactRefPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class Projectile : public TESObjectREFR
{
public:
    ImpactData* Function7fc080(TESObjectREFR* a_collidee);  // compared: 0x7fc080

    std::uint8_t              unk030[0x70];  // 030
    BSSimpleList<ImpactData*> impacts;       // 0A0
};
static_assert(sizeof(Projectile) == 0xB0, "Projectile partial view size");
