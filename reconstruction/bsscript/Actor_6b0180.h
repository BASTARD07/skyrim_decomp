// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, for resemblance only; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the shared headers name those of their helpers
// The lock and its guard come from the merged bscore/BSSpinLockGuard_199fa0.h, the table and its insert from the merged bscore/BSTScatterTable.h.
// a_animGraphMgr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ResponseDefinitionMissPolicy, PreloadResponsesInitializationPolicy, BSTObjectDictionary, BSTObjectDictionary::definitionLock, BSTObjectDictionary::objectDefinitions, ResponseDictionary, ResponseDictionary::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectDefinitionTraits, KeyType, ValueType, EntryType, HashPolicy, StorageType, ObjectDefinitionTable, ObjectDefinitionTable::GetAt, BSTObjectDictionary::GetObjectDefinition, BSTObjectDictionary::unk10, BSTObjectDictionary::unk18, ResponseDefinitionMissPolicy::Function7c7110, g_responseDictionary3243330, a_key, a_out, unk10, unk18: GUESS(low)
// TESObjectREFR, IAnimationGraphManagerHolder, AIProcess, Actor, AnimResponse: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTScatterTable.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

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
