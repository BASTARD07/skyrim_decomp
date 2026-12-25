// Source exposure: mixed (sibling sources; community headers; sibling symbol data and 2013 map names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; the table comes from the merged bscore/BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FadeInSPG, StartFade, the constructor, BSTempEffectSPG::operator new (operatornew in the origin check), GetValue, FindImpl and SetAt, from the cited f4_decomp files (CC0-1.0); HashKey follows the merged overloads.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_7_f4.cpp:366
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409e0000_b_f4_mbstarray.cpp:221 (GetValue)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_f_o2.cpp:818 (the lookup loop)
// FadeInSPG, StartFade, apData, afFadeInTime, afTime, abFadeIn, fTotalFadeTime, fFadeTime, bFadeIn, peffect, BSTScatterTableBase::GetValue, BSTScatterTableBase::FindImpl, kKey, rValue, auiSize, uiHash: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTempEffectSPG, data, spg3D, BGSShaderParticleGeometryData, NiAVObject, BSTHashMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetAt, AllEffectsMap, CreateGeometry: SYMBOLS(tesv-2013-map)
// ProcessLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLists::Function784ad0, g_processLists219e570: GUESS(low); as in the merged unit bsscript/ConsoleFunctions_379f60.h
// kValue, pEntry, kFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_effect, PointerMapTraits_4b4f20, KeyType, ValueType, HashPolicy, StorageType, HashKey, a_crc, a_key, K, V: GUESS(low)
// EntryType: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (through the included table header)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTScatterTable.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/tempeffects/BSTempEffect.h"

class BGSShaderParticleGeometryData;

// Hashes the address, not the record.
inline void HashKey(std::uint32_t& a_crc, BGSShaderParticleGeometryData* const& a_key)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<std::uint64_t>(a_key));
}

// The types of a table from one pointer to another, with entries from the process allocator.
template <class K, class V>
struct PointerMapTraits_4b4f20
{
    typedef K                                  KeyType;
    typedef V                                  ValueType;
    typedef ScatterTableEntry<K, V>            EntryType;
    typedef ScatterTableCRCHash<K>             HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// The hash map from its scatter table on, with the lookup and the plain insert. The whole map has eight bytes before the
// table, as in quest/TESQuest_3d90a0.h; the merged BSTempEffectSPG.h names the static at the table, so this view starts there.
template <class K, class V>
class BSTHashMap : public BSTScatterTable<PointerMapTraits_4b4f20<K, V>>
{
public:
    typedef ScatterTableEntry<K, V> EntryType;

    // Reads the value stored under the key; false when the key is absent.
    bool GetValue(const K& kKey, V& rValue) const
    {
        EntryType* pEntry = FindImpl(kKey, this->HashOf(kKey));
        if (pEntry) {
            rValue = pEntry->Value;
            return true;
        }
        return false;
    }

    // Stores the value under the key.
    void SetAt(const K& kKey, const V& kValue)
    {
        NoOpPreviousValueFunctor kFunctor;
        this->SetAtImpl(kKey, kValue, kFunctor);
    }

private:
    // Finds the place that holds the key; null when there is none.
    EntryType* FindImpl(const K& kKey, std::uint32_t uiHash) const
    {
        if (this->kStorage.pTable) {
            EntryType* pEntry = &this->kStorage.pTable[uiHash & (this->uiSize - 1)];
            if (pEntry->pNext) {
                do {
                    if (pEntry->Key == kKey) {
                        return pEntry;
                    }
                    pEntry = pEntry->pNext;
                } while (pEntry != this->pSentinel);
            }
        }
        return nullptr;
    }
};

// The effect that shows the particle geometry of a weather or a similar record.
class BSTempEffectSPG : public BSTempEffect
{
public:
    // Starts without a record and without geometry.
    BSTempEffectSPG() :
        BSTempEffect(nullptr, 0.0f), data(nullptr), spg3D(nullptr), fTotalFadeTime(0.0f), fFadeTime(0.0f), bFadeIn(false) {}
    ~BSTempEffectSPG() override;  // 00

    // Allocates from the process allocator.
    static void* operator new(std::size_t auiSize) { return MemoryManager::Instance().Allocate(auiSize, 0, false); }

    static void FadeInSPG(BGSShaderParticleGeometryData* apData, float afFadeInTime);  // compared: 0x4b4f20

    // Restarts the fade with a new length and direction.
    void StartFade(float afTime, bool abFadeIn)
    {
        fTotalFadeTime = afTime;
        fFadeTime = 0.0f;
        bFadeIn = abFadeIn;
    }

    void CreateGeometry();  // callee at 0x4b5290

    static BSTHashMap<BGSShaderParticleGeometryData*, BSTempEffectSPG*> AllEffectsMap;  // the table at 0x20b2f28

    BGSShaderParticleGeometryData* data;            // 30
    NiAVObject*                    spg3D;           // 38
    float                          fTotalFadeTime;  // 40
    float                          fFadeTime;       // 44
    bool                           bFadeIn;         // 48
};
static_assert(sizeof(BSTempEffectSPG) == 0x50, "BSTempEffectSPG size");
static_assert(offsetof(BSTempEffectSPG, bFadeIn) == 0x48, "bFadeIn offset");

// Partial view of ProcessLists, which also keeps the running temporary effects; no data member is used here.
class ProcessLists
{
public:
    // guess: adds an effect to the running ones
    void Function784ad0(BSTempEffect* a_effect);  // callee at 0x784ad0
};

extern ProcessLists* g_processLists219e570;  // data at 0x219e570
