// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxFontData, GFxFontData::GetCharValue: CRASHLOGGER_PDB(59818@2026.10.24)
// FontCodeEntry, FontCodeTable, FontCodeHash, FontCodeMap, ConstIterator, codeTable, fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FontCodeEntry
{
    bool IsEmpty() const
    {
        return nextInChain == -2;
    }

    std::int64_t  nextInChain;  // 00
    std::uint16_t charCode;     // 08
    std::uint16_t glyphIndex;   // 0A
    std::uint32_t unk0C;        // 0C
};
static_assert(sizeof(FontCodeEntry) == 0x10, "FontCodeEntry size");
static_assert(offsetof(FontCodeEntry, charCode) == 0x08, "charCode offset");
static_assert(offsetof(FontCodeEntry, glyphIndex) == 0x0A, "glyphIndex offset");

struct FontCodeTable
{
    std::uint64_t entryCount;  // 00
    std::uint64_t sizeMask;    // 08
    FontCodeEntry entries[1];  // 10
};
static_assert(offsetof(FontCodeTable, sizeMask) == 0x08, "sizeMask offset");
static_assert(offsetof(FontCodeTable, entries) == 0x10, "entries offset");

struct FontCodeHash
{
    struct ConstIterator
    {
        ConstIterator()
            : hash(nullptr)
            , index(0)
        {}

        ConstIterator(const FontCodeHash* a_hash, std::int64_t a_index)
            : hash(a_hash)
            , index(a_index)
        {}

        bool IsEnd() const
        {
            return hash == nullptr || hash->table == nullptr ||
                   index > static_cast<std::int64_t>(hash->table->sizeMask);
        }

        const FontCodeEntry& operator*() const
        {
            return hash->table->entries[index];
        }

        const FontCodeEntry* operator->() const
        {
            return &hash->table->entries[index];
        }

        void operator++()
        {
            if (index <= static_cast<std::int64_t>(hash->table->sizeMask))
            {
                ++index;
                while (static_cast<std::uint64_t>(index) <= hash->table->sizeMask &&
                       hash->table->entries[index].IsEmpty())
                {
                    ++index;
                }
            }
        }

        const FontCodeHash* hash;   // 00
        std::int64_t        index;  // 08
    };

    ConstIterator Begin() const
    {
        if (table == nullptr)
        {
            return ConstIterator();
        }

        std::uint64_t idx = 0;
        while (idx <= table->sizeMask && table->entries[idx].IsEmpty())
        {
            ++idx;
        }
        return ConstIterator(this, static_cast<std::int64_t>(idx));
    }

    FontCodeTable* table;  // 00
};
static_assert(sizeof(FontCodeHash::ConstIterator) == 0x10, "ConstIterator size");

struct FontCodeMap
{
    struct ConstIterator : public FontCodeHash::ConstIterator
    {
        ConstIterator() = default;
        ConstIterator(const FontCodeHash::ConstIterator& a_other)
            : FontCodeHash::ConstIterator(a_other)
        {}
    };

    ConstIterator Begin() const
    {
        return ConstIterator(hash.Begin());
    }

    FontCodeHash hash;  // 00
};

class GFxFontData
{
public:
    std::int32_t GetCharValue(std::uint32_t a_glyphIndex) const;  // compared: 0xe1a190

    std::uint8_t unk00[0x48];  // 00
    FontCodeMap  codeTable;    // 48
};
static_assert(offsetof(GFxFontData, codeTable) == 0x48, "codeTable offset");
