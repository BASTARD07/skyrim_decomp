// Source exposure: mixed (binary-analysis of the pinned image listing; community headers; sibling sources; sibling symbol map).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below.
// Adapted bodies: NiDefaultAVObjectPalette::SaveBinary, PaletteTable::Begin, PaletteTable::End and the Iterator members from the sibling files below (CC0-1.0; the second and third were read after the body matched, their begin and Advance are the same); NiBinaryStream::binary_write and write from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h:70 and src/RE/N/NiBinaryStream.cpp:33 (MIT), as in the merged bssystem/NiStream.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_0_f4.cpp:108
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_o2.cpp:599
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_4_o2.cpp:273
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// NiDefaultAVObjectPalette, NiAVObjectPalette, paletteMap, scene, a_stream: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial views
// NiStream, Load1, Load2, Load3, Save1, Save2, Save3, Unk_07, RegisterFixedString, RegisterSaveObject, ChangeObject, GetLinkIDFromObject, SaveLinkID, oStr, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// NiBinaryStream, good, seek, tell, get_info, set_endian_swap, binary_write, write, WriteFn, _writeFn, _absoluteCurrentPos, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiStream::SaveCString: SYMBOLS(tesv-2013-map)
// uiCount, end: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Iterator, Advance, Begin, End, it, current, limit, key, value, next, capacity, freeCount, entries: GUESS(low); spelled as in the hash map of the first sibling file, whose classes have other names
// PaletteEntry, PaletteTable, PaletteMap, Size, GetItem, table, found, first, bytesWritten, a_key, a_value, a_string, unk00, unk008, unk0C, unk10, unk18, lastFree, sentinel: GUESS(low); the table has the layout of the merged NiDefaultAVObjectPalette.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "NiObject.h"

class BufferInfo;

class NiAVObject : public NiObject
{
};

// Partial view of the stream bytes are written to.
class NiBinaryStream
{
public:
    using WriteFn = std::uint32_t(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();                    // 00
    virtual bool good() const;                    // 01
    virtual void seek(std::int32_t a_numBytes);   // 02
    virtual std::uint32_t tell() const;           // 03
    virtual void get_info(BufferInfo& a_info);    // 04
    virtual void set_endian_swap(bool a_doSwap);  // 05

    // Writes a block and moves the position by the bytes written.
    std::uint32_t binary_write(const void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents)
    {
        const std::uint32_t bytesWritten = _writeFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        _absoluteCurrentPos += bytesWritten;
        return bytesWritten;
    }

    // Writes one value.
    template <class T>
    std::uint32_t write(const T* a_value)
    {
        std::uint32_t size = sizeof(T);
        return binary_write(a_value, sizeof(T), &size, 1);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    void*         unk10;                // 10
    WriteFn*      _writeFn;             // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

// Partial view of the stream objects are saved to.
class NiStream
{
public:
    virtual ~NiStream();                                                            // 00
    virtual bool          Load1(NiBinaryStream* a_stream);                          // 01
    virtual bool          Load2(char* a_buffer, std::uint64_t a_len);               // 02
    virtual bool          Load3(const char* a_path);                                // 03
    virtual bool          Save1(NiBinaryStream* a_stream);                          // 04
    virtual bool          Save2(char*& a_path, std::uint64_t& a_len);               // 05
    virtual bool          Save3(const char* a_path);                                // 06
    virtual void          Unk_07();                                                 // 07
    virtual bool          RegisterFixedString(const BSFixedString& a_fixedString);  // 08
    virtual bool          RegisterSaveObject(NiObject* a_object);                   // 09
    virtual bool          ChangeObject(NiObject* a_object);                         // 0A
    virtual std::uint32_t GetLinkIDFromObject(const NiObject* a_object);            // 0B
    virtual void          SaveLinkID(const NiObject* a_object);                     // 0C

    void SaveCString(const char* a_string);  // callee at 0xee48e0

    std::uint64_t   unk008[83];  // 008
    NiBinaryStream* oStr;        // 2A0
};
static_assert(offsetof(NiStream, oStr) == 0x2A0, "NiStream::oStr offset");

// One slot of the table; it is free while the chain pointer is null.
struct PaletteEntry
{
    BSFixedString key;    // 00
    NiAVObject*   value;  // 08
    PaletteEntry* next;   // 10
};
static_assert(sizeof(PaletteEntry) == 0x18, "PaletteEntry size");

// The hash table from names to objects.
class PaletteTable
{
public:
    // A walk over the slots in use.
    class Iterator
    {
    public:
        // Goes to the next slot in use, or to the limit.
        void Advance()
        {
            do {
                ++current;
            } while (current < limit && !current->next);
        }

        // Copies the name and the object of the slot, if there is one.
        void GetItem(BSFixedString& a_key, NiAVObject*& a_value) const
        {
            if (current) {
                a_key = current->key;
                a_value = current->value;
            }
        }

        PaletteEntry* current;  // 00
        PaletteEntry* limit;    // 08
    };

    // The number of slots in use.
    std::uint32_t Size() const { return capacity - freeCount; }

    // The first slot in use.
    Iterator Begin() const
    {
        Iterator it = { nullptr, nullptr };
        if (entries) {
            PaletteEntry* const limit = entries + capacity;
            bool                found = false;
            PaletteEntry*       current = entries;
            while (!found && current < limit) {
                if (current->next) {
                    found = true;
                } else {
                    ++current;
                }
            }
            it.current = current;
            it.limit = limit;
        }
        return it;
    }

    // The place after the last slot.
    PaletteEntry* End() const
    {
        PaletteEntry* const first = entries;
        return first ? first + capacity : nullptr;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    PaletteEntry* sentinel;   // 10
    std::uint64_t unk18;      // 18
    PaletteEntry* entries;    // 20
};
static_assert(sizeof(PaletteTable) == 0x28, "PaletteTable size");

// The map around the table.
struct PaletteMap
{
    std::uint64_t unk00;  // 00
    PaletteTable  table;  // 08
};
static_assert(sizeof(PaletteMap) == 0x30, "PaletteMap size");

// Partial view: only the function of this unit is declared.
class NiAVObjectPalette : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B, callee at 0xf0a940
};

// Partial view: only the function of this unit is declared.
class NiDefaultAVObjectPalette : public NiAVObjectPalette
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B, compared: 0xeffcf0

    PaletteMap  paletteMap;  // 10
    NiAVObject* scene;       // 40
};
static_assert(sizeof(NiDefaultAVObjectPalette) == 0x48, "NiDefaultAVObjectPalette size");
