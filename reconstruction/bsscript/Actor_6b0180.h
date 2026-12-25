// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, for resemblance only; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:116 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070f300.cpp:76 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_d_o2.cpp:328 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_o2.cpp:709 resembles BSTSmartPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTSmartPointer's members (community, RE/B/BSTSmartPointer.h)
// The lock and its guard come from the merged bscore/BSSpinLockGuard_199fa0.h, the table and its insert from the merged bscore/BSTScatterTable.h.
// TESForm, TESForm::~TESForm, TESForm::formFlags, TESForm::formID, TESForm::formType, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::~IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::PostCreateAnimationGraphManager, BSAnimationGraphEvent, BSAnimationGraphManager, TESObjectREFR, TESObjectREFR::parentCell, Actor, Actor::PostCreateAnimationGraphManager, Actor::GetResponseString, Actor::currentProcess, a_animGraphMgr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTSmartPointer, BSTSmartPointer::_ptr, a_rhs, BSIntrusiveRefCounted, AnimResponse, ResponseDefinitionMissPolicy, PreloadResponsesInitializationPolicy, BSTObjectDictionary, BSTObjectDictionary::definitionLock, BSTObjectDictionary::objectDefinitions, ResponseDictionary, ResponseDictionary::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::Acquire, BSTSmartPointer::Release, ObjectDefinitionTraits, ObjectDefinitionTable, ObjectDefinitionTable::GetAt, BSTObjectDictionary::GetObjectDefinition, BSTObjectDictionary::unk10, BSTObjectDictionary::unk18, ResponseDefinitionMissPolicy::Function7c7110, ActorProcess, ActorProcess::Function721780, g_responseDictionary3243330, AnimResponse::count, refCount, a_key, a_out, a_object, a_response, next, old, unk04, unk08, unk0C, unk10, unk18, unk40, unk68, unkA0: GUESS(low)
// Slot01 to Slot118, HolderSlot01 to HolderSlot0A: GUESS(low); named by slot
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTScatterTable.h"

class BSAnimationGraphManager;
struct BSAnimationGraphEvent;

class BSIntrusiveRefCounted
{
public:
    long          refCount;  // 00
    std::uint32_t unk04;     // 04
};

// The answers an actor has to animation events. Partial view: the handler map is not named.
class AnimResponse
{
public:
    virtual ~AnimResponse();  // 00

    BSIntrusiveRefCounted count;     // 08
    std::uint64_t         unk10[7];  // 10
};
static_assert(sizeof(AnimResponse) == 0x48, "AnimResponse size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Holds nothing yet.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Takes a reference of its own.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr) { Acquire(_ptr); }

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        Release(_ptr);
    }

    // Takes the other pointer's object, then gives the one held before back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const next = a_rhs._ptr;
        T* const old = _ptr;
        if (next != old) {
            Acquire(next);
            _ptr = next;
            Release(old);
        }
        return *this;
    }

    // Whether an object is held.
    explicit operator bool() const { return _ptr != nullptr; }

private:
    // Adds one reference to an object.
    static void Acquire(T* a_object)
    {
        if (a_object) {
            // the count is shared across threads
            _InterlockedIncrement(&a_object->count.refCount);
        }
    }

    // Drops one reference to an object.
    static void Release(T* a_object)
    {
        // the count is shared across threads
        if (a_object && _InterlockedDecrement(&a_object->count.refCount) == 0) {
            delete a_object;
        }
    }

    T* _ptr;  // 00
};

// The types of a dictionary's table: pooled strings to values.
template <class T>
struct ObjectDefinitionTraits
{
    typedef BSFixedString                                          KeyType;
    typedef T                                                      ValueType;
    typedef ScatterTableEntry<KeyType, ValueType>                  EntryType;
    typedef ScatterTableCRCHash<KeyType>                           HashPolicy;
    typedef ScatterTableHeapStorage<EntryType>                     StorageType;
};

// The dictionary's table with its lookup.
template <class T>
class ObjectDefinitionTable : public BSTScatterTable<ObjectDefinitionTraits<T>>
{
public:
    typedef typename ObjectDefinitionTraits<T>::EntryType EntryType;

    // Copies out the value stored under the key; tells whether there is one.
    bool GetAt(const BSFixedString& a_key, T& a_out) const
    {
        const std::uint32_t hash = this->HashOf(a_key);
        if (EntryType* const entries = this->kStorage.pTable) {
            EntryType* entry = &entries[hash & (this->uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (KeysEqual(entry->GetKey(), a_key)) {
                        a_out = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != this->pSentinel);
            }
        }
        return false;
    }
};

// Makes the value of a key the dictionary does not hold yet.
template <class T, class Key>
class ResponseDefinitionMissPolicy
{
public:
    virtual ~ResponseDefinitionMissPolicy();  // 00

    bool Function7c7110(const Key& a_key, T& a_out);  // callee at 0x7c7110
};

template <class T, class Key>
class PreloadResponsesInitializationPolicy
{
public:
    virtual ~PreloadResponsesInitializationPolicy();  // 00
};

// A dictionary that makes its values when they are first asked for.
template <class T>
class BSTObjectDictionary :
    public ResponseDefinitionMissPolicy<T, BSFixedString>,         // 00
    public PreloadResponsesInitializationPolicy<T, BSFixedString>  // 08
{
public:
    // Copies out the value of a key, made now if need be; tells whether there is one.
    bool GetObjectDefinition(const BSFixedString& a_key, T& a_out)
    {
        bool found = true;
        BSSpinLockGuard guard(definitionLock);
        if (!objectDefinitions.GetAt(a_key, a_out)) {
            if (this->Function7c7110(a_key, a_out)) {
                NoOpPreviousValueFunctor previous;
                objectDefinitions.SetAtImpl(a_key, a_out, previous);
            } else {
                found = false;
            }
        }
        return found;
    }

    std::uint64_t            unk10;              // 10
    std::uint64_t            unk18;              // 18
    ObjectDefinitionTable<T> objectDefinitions;  // 20
    BSSpinLock               definitionLock;     // 48
};

class ResponseDictionary : public BSTObjectDictionary<BSTSmartPointer<AnimResponse>>
{
public:
    // The game's one dictionary.
    static ResponseDictionary* GetSingleton();
};
static_assert(sizeof(ResponseDictionary) == 0x50, "ResponseDictionary size");
static_assert(offsetof(ResponseDictionary, definitionLock) == 0x48, "ResponseDictionary::definitionLock offset");

extern ResponseDictionary* g_responseDictionary3243330;  // rva: 0x3243330

inline ResponseDictionary* ResponseDictionary::GetSingleton()
{
    return g_responseDictionary3243330;
}

// No data members: partial view.
class ActorProcess
{
public:
    bool Function721780(BSTSmartPointer<AnimResponse>& a_response);  // callee at 0x721780
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    std::uint8_t  formType;   // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void HolderSlot01(); virtual void HolderSlot02(); virtual void HolderSlot03(); virtual void HolderSlot04(); virtual void HolderSlot05(); virtual void HolderSlot06();
    virtual void HolderSlot07(); virtual void HolderSlot08(); virtual void HolderSlot09(); virtual void HolderSlot0A();
    virtual void PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_animGraphMgr);  // 0B
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ~TESObjectREFR() override;  // 00

    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70();
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();
    virtual void SlotA1();

    std::uint64_t unk40[4];    // 40
    void*         parentCell;  // 60
    std::uint64_t unk68[7];    // 68
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    ~Actor() override;                                                                                             // 00
    void PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_animGraphMgr) override;  // compared: 0x6b0180

    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7();
    virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3();
    virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5();
    virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB();
    virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7();
    virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD();
    virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2(); virtual void SlotE3();
    virtual void SlotE4(); virtual void SlotE5(); virtual void SlotE6(); virtual void SlotE7(); virtual void SlotE8(); virtual void SlotE9();
    virtual void SlotEA(); virtual void SlotEB(); virtual void SlotEC(); virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF();
    virtual void SlotF0(); virtual void SlotF1(); virtual void SlotF2(); virtual void SlotF3(); virtual void SlotF4(); virtual void SlotF5();
    virtual void SlotF6(); virtual void SlotF7(); virtual void SlotF8(); virtual void SlotF9(); virtual void SlotFA(); virtual void SlotFB();
    virtual void SlotFC(); virtual void SlotFD(); virtual void SlotFE(); virtual void SlotFF(); virtual void Slot100(); virtual void Slot101();
    virtual void Slot102(); virtual void Slot103(); virtual void Slot104(); virtual void Slot105(); virtual void Slot106(); virtual void Slot107();
    virtual void Slot108(); virtual void Slot109(); virtual void Slot10A(); virtual void Slot10B(); virtual void Slot10C(); virtual void Slot10D();
    virtual void Slot10E(); virtual void Slot10F(); virtual void Slot110(); virtual void Slot111(); virtual void Slot112(); virtual void Slot113();
    virtual void Slot114(); virtual void Slot115(); virtual void Slot116(); virtual void Slot117(); virtual void Slot118();
    virtual const BSFixedString& GetResponseString() const;  // 119

    std::uint64_t unkA0[11];       // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
