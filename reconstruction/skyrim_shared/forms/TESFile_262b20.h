// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol map; sibling sources; merged units; the pinned image listing).
// Code origin: declarations; the byte swap of a read value is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140567b40.cpp:5 (the names of most tags; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_f_f4.cpp:258 (the name CHUNK_LFSP; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_7_o2.cpp:854 (the name CHUNK_FULL; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_e_o2.cpp:406 (the name CHUNK_ICON; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_b_o2.cpp:868 (the name CHUNK_CNAM; CC0-1.0)
// TESFile, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData, TESFile::GetFormType, TESFile::actualChunkSize, TESFile::isBigEndian, a_buf, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetFormType gives the enumeration there, a plain number here
// CHUNK_CNAM, CHUNK_DATA, CHUNK_DNAM, CHUNK_EDID, CHUNK_FULL, CHUNK_ICON, CHUNK_LFSP, CHUNK_MODT, CHUNK_OBND, CHUNK_VMAD: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the values are the letters
// kEditorIDReadLimit, kFormTextContext, TESFile::unk000, ::unk2A4, TESFile::ReadValue, SwapEndian, a_value, bits: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

// Turns the bytes of a four-byte value of any type around.
template <class T>
inline void SwapEndian(T& a_value)
{
    static_assert(sizeof(T) == sizeof(unsigned long), "only four-byte values are swapped");
    unsigned long& bits = reinterpret_cast<unsigned long&>(a_value);
    bits = _byteswap_ulong(bits);  // swaps the four bytes
}

// The tag at the start of each part of a record. The file stores the first letter in the lowest byte.
enum : std::int32_t
{
    CHUNK_CNAM = 'MANC',
    CHUNK_DATA = 'ATAD',
    CHUNK_DNAM = 'MAND',
    CHUNK_EDID = 'DIDE',
    CHUNK_FULL = 'LLUF',
    CHUNK_ICON = 'NOCI',
    CHUNK_LFSP = 'PSFL',
    CHUNK_MODT = 'TDOM',
    CHUNK_OBND = 'DNBO',
    CHUNK_VMAD = 'DAMV'
};

// The most bytes read for an editor ID; the buffer itself has the size of the chunk.
constexpr std::uint32_t kEditorIDReadLimit = 0x200;

// guess: the allocation context while form text is read.
constexpr std::uint32_t kFormTextContext = 0x65;

// Partial view of a data file: what reading a record needs.
class TESFile
{
public:
    std::uint32_t GetFormType();                                // callee at 0x1cd7d0; the number of a FormType
    std::int32_t  GetCurrentSubRecordType();                    // callee at 0x1cdc10
    bool          SeekNextSubrecord();                          // callee at 0x1cdc60
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // callee at 0x1cdd10

    // Reads one value of the current subrecord and puts its bytes in the machine's order.
    template <class T>
    void ReadValue(T& a_value)
    {
        ReadData(&a_value, sizeof(a_value));
        if (isBigEndian) {
            SwapEndian(a_value);
        }
    }

    std::uint8_t  unk000[0x2A0];    // 000
    std::uint32_t actualChunkSize;  // 2A0
    std::uint8_t  unk2A4[0x45];     // 2A4
    bool          isBigEndian;      // 2E9
};
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "TESFile::actualChunkSize offset");
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "TESFile::isBigEndian offset");
