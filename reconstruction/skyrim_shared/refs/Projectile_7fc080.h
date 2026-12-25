// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the list iterator, which follows the community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Projectile, Projectile::impacts, TESForm, TESObjectREFR, ImpactData, ImpactData::desiredTargetLoc, ImpactData::negativeVelocity, ImpactData::collidee, NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the community header puts the impact list at 0xA0 for this version
// BSSimpleList, BSSimpleList::Node, BSSimpleList::_listHead, BSSimpleList::const_iterator, _cur, a_node, begin, item, next, empty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here the test for an empty list is a member of the node
// Projectile::Function7fc080, at_end, a_collidee, impact, it, result, hitRef, ImpactRefPointer: GUESS(low)
// OBJ_REFR, objectReference, angle, location, BSReadWriteLock, _writerThread, BSReadWriteLock::_lock, BaseExtraList, BaseExtraList::data, presence, PresenceBitfield, BSExtraData, ExtraDataList, _extraData, ExtraDataList::_lock, IAnimationGraphManagerHolder, BSAnimationGraphEvent, LOADED_REF_DATA, TESObjectCELL, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm::sourceFiles, formFlags, formID, inGameFormFlags, formType, TESObjectREFR::data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members after the extra data list are 8 higher in this build
// TESForm::unk1B, TESForm::unk1C, TESObjectREFR::unk90, TESObjectREFR::unk9C: GUESS(low)
// BSTEventSink: declared and labelled in declarations/BSTEventSink.h
// Adapted bodies: BSSimpleList::const_iterator and BSSimpleList::Node::empty follow the CommonLibSSE-NG list declarations (include/RE/B/BSTList.h, b93280e, MIT); const_iterator::operator++ also resembles powerof3/CommonLibSSE@654e55f include/RE/B/BSTList.h:96 (GPL-3.0; not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BSTEventSink.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESBoundObject;
class BSExtraData;
class TESObjectCELL;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// What a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class BSReadWriteLock
{
public:
    std::uint32_t _writerThread;  // 00
    std::uint32_t _lock;          // 04
};

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

class ExtraDataList
{
public:
    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Partial view: only the destructor is declared.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// A placed reference.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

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

// Partial view: the members after the list are not declared.
class Projectile : public TESObjectREFR
{
public:
    ImpactData* Function7fc080(TESObjectREFR* a_collidee);  // compared: 0x7fc080

    BSSimpleList<ImpactData*> impacts;  // 0A0
};
static_assert(offsetof(Projectile, impacts) == 0xA0, "Projectile::impacts offset");
