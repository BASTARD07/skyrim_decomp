// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// NiObject, NiObject::NiObject, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectArrayStorage, NiObjectArrayHeader, NiObjectArrayA, NiObjectArrayB, NiObjectData, Copy, unk08, data, storage, header, name, listA, listB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject
{
public:
    NiObject();
    virtual ~NiObject();

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

struct BSFixedString
{
    BSFixedString()
        : data(nullptr)
    {
    }

    ~BSFixedString();

    void Copy(const BSFixedString* source);

    const char* data;
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

struct NiObjectArrayStorage
{
    NiObjectArrayStorage();
    ~NiObjectArrayStorage();

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(NiObjectArrayStorage) == 0x10, "NiObjectArrayStorage size");

struct NiObjectArrayHeader
{
    NiObjectArrayHeader();

    std::uint8_t unk00[0x08];
};
static_assert(sizeof(NiObjectArrayHeader) == 0x08, "NiObjectArrayHeader size");

struct NiObjectArrayA
{
    NiObjectArrayA()
        : storage()
        , header()
    {
    }

    ~NiObjectArrayA();

    NiObjectArrayStorage storage;
    NiObjectArrayHeader header;
};
static_assert(sizeof(NiObjectArrayA) == 0x18, "NiObjectArrayA size");

struct NiObjectArrayB
{
    NiObjectArrayB()
        : storage()
        , header()
    {
    }

    ~NiObjectArrayB();

    NiObjectArrayStorage storage;
    NiObjectArrayHeader header;
};
static_assert(sizeof(NiObjectArrayB) == 0x18, "NiObjectArrayB size");

class NiObjectData : public NiObject
{
public:
    NiObjectData(const BSFixedString* sourceName, std::uint32_t flags);  // compared: 0x109ccd0
    ~NiObjectData() override;

    BSFixedString name;
    NiObjectArrayA listA;
    NiObjectArrayB listB;
};
static_assert(offsetof(NiObjectData, name) == 0x10, "NiObjectData::name offset");
static_assert(offsetof(NiObjectData, listA) == 0x18, "NiObjectData::listA offset");
static_assert(offsetof(NiObjectData, listB) == 0x30, "NiObjectData::listB offset");
static_assert(sizeof(NiObjectData) == 0x48, "NiObjectData size");
