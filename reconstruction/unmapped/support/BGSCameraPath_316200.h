// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESForm, TESForm::CreateDuplicateForm, BGSCameraPath, BGSCameraPath::CreateDuplicateForm: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSCameraPathMap, BGSCameraPathEntry, BGSCameraPathShots, BGSCameraPathAllocate, BGSCameraPathRelease, BGSCameraPathFormSlot0, BGSCameraPathFormSlot1, BGSCameraPathFormSlot2, BGSCameraPathFormSlot3, BGSCameraPathFormSlot4, BGSCameraPathFormSlot5, BGSCameraPathFormSlot6, BGSCameraPathFormSlot7, BGSCameraPathFormSlot8, ~BGSCameraPathMap, Hash, Equal, Find, Compact, GetShots, Resize, Set, next, key, value, buckets, entries, capacity, length, used, shots, previousPath, nextPath, unknown08, unknown00: GUESS(low)
#pragma once

#include <cstddef>

struct BGSCameraPathMap;

class TESForm
{
public:
    virtual void BGSCameraPathFormSlot0();
    virtual void BGSCameraPathFormSlot1();
    virtual void BGSCameraPathFormSlot2();
    virtual void BGSCameraPathFormSlot3();
    virtual void BGSCameraPathFormSlot4();
    virtual void BGSCameraPathFormSlot5();
    virtual void BGSCameraPathFormSlot6();
    virtual void BGSCameraPathFormSlot7();
    virtual void BGSCameraPathFormSlot8();
    virtual TESForm* CreateDuplicateForm(bool createID, BGSCameraPathMap* map);
};

struct BGSCameraPathEntry
{
    BGSCameraPathEntry* next;
    TESForm* key;
    TESForm* value;
};

struct BGSCameraPathMap
{
    virtual ~BGSCameraPathMap();
    virtual unsigned Hash(TESForm*);
    virtual bool Equal(TESForm*, TESForm*);

    unsigned char unknown08[8];
    BGSCameraPathEntry** buckets;

// Look up a replacement without changing the output on a miss.
    bool Find(TESForm* key, TESForm*& value)
    {
        unsigned bucket = Hash(key);
        for (auto* entry = buckets[bucket]; entry; entry = entry->next) {
            if (Equal(key, entry->key)) {
                value = entry->value;
                return true;
            }
        }
        return false;
    }
};

struct BGSCameraPathShots
{
    void Compact();
    void Resize(unsigned count);
    void Set(unsigned index, TESForm* shot);

    unsigned char unknown00[8];
    TESForm** entries;
    unsigned capacity;
    unsigned length;
    unsigned used;
};

class BGSCameraPath : public TESForm
{
public:
    TESForm* CreateDuplicateForm(bool createID, BGSCameraPathMap* map) override;
    BGSCameraPathShots* GetShots();

    unsigned char unknown08[0x38];

    BGSCameraPathShots* shots;
    TESForm* previousPath;
    TESForm* nextPath;
};

extern TESForm** BGSCameraPathAllocate(std::size_t size);
extern void BGSCameraPathRelease(TESForm** entries);

// Preserve retained shots and clear unused slots when capacity changes.
inline void BGSCameraPathShots::Resize(unsigned count)
{
    if (count == capacity) {
        return;
    }
    if (count < length) {
        for (unsigned i = count; i < length; ++i) {
            if (entries[i]) {
                entries[i] = nullptr;
                --used;
            }
        }
        length = count;
    }

    auto** old = entries;
    capacity = count;
    if (count) {
        entries = BGSCameraPathAllocate(count * sizeof(*entries));
        for (unsigned i = 0; i < length; ++i) {
            entries[i] = old[i];
        }
        for (unsigned i = length; i < capacity; ++i) {
            entries[i] = nullptr;
        }
    } else {
        entries = nullptr;
    }
    BGSCameraPathRelease(old);
}

// Keep the occupied count current when storing a duplicated shot.
inline void BGSCameraPathShots::Set(unsigned index, TESForm* shot)
{
    if (index >= length) {
        length = index + 1;
        if (shot) {
            ++used;
        }
    } else {
        if (shot) {
            if (!entries[index]) {
                ++used;
            }
        } else if (entries[index]) {
            --used;
        }
    }
    entries[index] = shot;
}
