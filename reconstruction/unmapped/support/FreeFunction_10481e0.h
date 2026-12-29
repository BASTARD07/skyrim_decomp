// Source exposure: mixed (community headers; symbol file names of a sibling build; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPropertyValue, hkpProperty, hkpProperty::key, hkpProperty::value, hkpWorldObject, bhkWorld, ahkpWorld, hkpPropertyValue::data, hkpWorldObject::world, properties: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, the merged ones lack the property members
// bhkWorld::LockForWrite, bhkWorld::UnlockForWrite: SYMBOLS(tesv-2013-map)
// userData, ahkpWorld::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// hasProperty, AddProperty, removeProperty, PropertyArray, getSize, size, capacityAndFlags, lockCount, unk04, unk000, unk018: GUESS(low)
// BhkWorldWriteLock10481e0, a_index, a_pointer, a_world, a_key, a_value, a_body, SetProperty10481e0, kDefaultPropertyKey: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkWorld
{
public:
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

class ahkpWorld
{
public:
    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    userData;       // 430
};

struct hkpPropertyValue
{
    hkpPropertyValue(void* a_pointer) : data(reinterpret_cast<std::uint64_t>(a_pointer)) {}

    std::uint64_t data;  // 00
};

struct hkpProperty
{
    std::uint32_t    key;    // 00
    std::uint32_t    unk04;  // 04
    hkpPropertyValue value;  // 08
};

struct PropertyArray
{
    // The number of entries.
    std::int32_t getSize() const { return size; }
    // The entry at a place.
    const hkpProperty& operator[](std::int32_t a_index) const { return data[a_index]; }

    hkpProperty* data;             // 00
    std::int32_t size;             // 08
    std::int32_t capacityAndFlags; // 0C
};

// Partial view of hkpWorldObject: the world and the properties.
class hkpWorldObject
{
public:
    // Whether a property is stored under the key.
    bool hasProperty(std::uint32_t a_key) const
    {
        for (std::int32_t i = 0; i < properties.getSize(); ++i) {
            if (properties[i].key == a_key) {
                return true;
            }
        }
        return false;
    }

    void             AddProperty(std::uint32_t a_key, hkpPropertyValue a_value);  // callee at 0xb5d6d0
    hkpPropertyValue removeProperty(std::uint32_t a_key);                         // callee at 0xb5d770

    std::uint8_t  unk000[0x10];  // 000
    ahkpWorld*    world;       // 010
    std::uint8_t  unk018[0xA0];  // 018
    PropertyArray properties;  // 0B8
};
static_assert(offsetof(hkpWorldObject, properties) == 0xB8, "hkpWorldObject::properties offset");

// Holds the write lock of the world that an object is in for the length of a scope.
struct BhkWorldWriteLock10481e0
{
    explicit BhkWorldWriteLock10481e0(ahkpWorld* a_world) : world(a_world), lockCount(1)
    {
        if (world && world->userData) {
            world->userData->LockForWrite();
        }
    }

    ~BhkWorldWriteLock10481e0()
    {
        if (world && world->userData) {
            world->userData->UnlockForWrite();
        }
    }

    ahkpWorld*    world;      // 00
    std::uint32_t lockCount;  // 08
};

constexpr std::uint32_t kDefaultPropertyKey = 1;

void SetProperty10481e0(hkpWorldObject* a_body, void* a_value, std::uint32_t a_key);  // compared: 0x10481e0
