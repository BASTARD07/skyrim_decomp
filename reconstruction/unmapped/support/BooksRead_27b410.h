// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BooksRead, BooksMemoryPool, BooksFormBase, BooksModelSwapBase, BooksFixedStringCI, BooksFormEntry, gBooksMemoryPool, gBooksPoolInitState, GetDefaultBookString, CreateEntry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BooksMemoryPool
{
public:
    void InitPool(std::uint32_t* initState);
    void* ReserveBytes(std::size_t size, std::uint32_t alignment, bool aligned);
};

extern BooksMemoryPool gBooksMemoryPool;
extern std::uint32_t gBooksPoolInitState;

class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}
    explicit BSFixedString(const char* text);
    BSFixedString(const BSFixedString& other);
    ~BSFixedString();
    BSFixedString& operator=(const BSFixedString& other);

    const char* data;
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

const BSFixedString& GetDefaultBookString();

class BooksFixedStringCI : public BSFixedString
{
public:
    using BSFixedString::operator=;

    BooksFixedStringCI() : BSFixedString(GetDefaultBookString()) {}

    explicit BooksFixedStringCI(const char* text) : BSFixedString(text)
    {
        BSFixedString::operator=(GetDefaultBookString());
    }

    ~BooksFixedStringCI() {}
};
static_assert(sizeof(BooksFixedStringCI) == 0x08, "BooksFixedStringCI size");

class BooksFormBase
{
public:
    BooksFormBase();
    virtual ~BooksFormBase();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;
    std::uint8_t unk1B[0x05];
};
static_assert(offsetof(BooksFormBase, formType) == 0x1A, "formType offset");
static_assert(sizeof(BooksFormBase) == 0x20, "BooksFormBase size");

class BooksModelSwapBase
{
public:
    BooksModelSwapBase();
    virtual ~BooksModelSwapBase();

    std::uint8_t unk08[0x30];
};
static_assert(sizeof(BooksModelSwapBase) == 0x38, "BooksModelSwapBase size");

class BooksFormEntry : public BooksFormBase, public BooksModelSwapBase
{
public:
    BooksFormEntry() : str58(), str60()
    {
        formType = 0x53;
        str60 = BooksFixedStringCI(nullptr);
    }

    ~BooksFormEntry() override;

    static void* operator new(std::size_t size)
    {
        if (gBooksPoolInitState != 2)
        {
            gBooksMemoryPool.InitPool(&gBooksPoolInitState);
        }
        return gBooksMemoryPool.ReserveBytes(size, 0, false);
    }

    BSFixedString str58;
    BooksFixedStringCI str60;
};
static_assert(offsetof(BooksFormEntry, str58) == 0x58, "str58 offset");
static_assert(offsetof(BooksFormEntry, str60) == 0x60, "str60 offset");
static_assert(sizeof(BooksFormEntry) == 0x68, "BooksFormEntry size");

class BooksRead
{
public:
    BooksFormEntry* CreateEntry();
};
