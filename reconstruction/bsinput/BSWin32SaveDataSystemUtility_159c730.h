// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// Adapted bodies: SaveFileText::Length, ::At and ::LastIndexOf, from the sibling line below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140830000_3_o2.cpp:60 (the search for the last character; CC0-1.0)
// BSWin32SaveDataSystemUtility, BSSaveDataSystemUtility, BSSaveDataEvent, BSSaveDataSystemUtilityFile, Win32FileType: EXE_RTTI STANDIN; partial views
// Unk_03 to Unk_0B, a_fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Unk_0B with the result and the parameters the image uses
// SaveFileText, Set, QString, its members and constants, kFolderSeparator, g_emptyText1b58020: GUESS(low) STANDIN; the string class of bscore/BSStaticStringT_2fc9e0.h, whose length is private there
// uncompressedSize, dataOffset, compressionType, isDecompressed: GUESS(low); as in bssystem/BSSaveDataSystemUtilityFile_159b530.h
// buffer, committedEnd, position, started, kBufferCapacity, kPageReadWrite: GUESS(low); as in bssystem/Win32FileType_159d8c0.h, _159d770.h and _159d9d0.h
// Request, file, request, unk20, unk22, a_request, a_unk20, a_unk22, a_file: GUESS(low); as in bssystem/BSSaveDataEvent_159b480.h
// Part, saveName, kMemoryReserve, unk fields, Unk_01, Unk_02, a_unk0C, a_unk0E, a_unk00, a_name, a_mode, a_size, a_text, a_maxLength, a_index, a_character: GUESS(low)
// _access, DeleteFileA, VirtualAlloc, a_path, a_accessMode, a_address, a_type, a_protect: OBSERVED; functions of Windows and of the C runtime in the import table of the image
// BSFile, NiFile, BSTEventSource, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <memory>

#include "bscore/BSTEventSource_cf2b60.h"
#include "bscore/MemoryManager.h"
#include "bssystem/BSFile_ebe730.h"

extern "C" __declspec(dllimport) int __cdecl     _access(const char* a_path, int a_accessMode);  // external: 0x17c8d08
extern "C" __declspec(dllimport) int __stdcall   DeleteFileA(const char* a_path);  // external: 0x17c8160
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void* a_address, std::size_t a_size, unsigned long a_type, unsigned long a_protect);  // external: 0x17c8500

// Stands between the folders of a path.
constexpr char kFolderSeparator = 0x5C;

constexpr unsigned long kMemoryReserve = 0x2000;
constexpr unsigned long kPageReadWrite = 4;

// The address range reserved for one file.
constexpr std::size_t kBufferCapacity = 0x4000000;

extern const char g_emptyText1b58020[];  // data at 0x1b58020

// A text that keeps up to N - 1 characters in itself.
template <std::uint32_t N>
class SaveFileText
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // Starts empty.
    SaveFileText() : text(nullptr), length(0), capacity(0) {}
    // Starts with a text.
    explicit SaveFileText(const char* a_text) : text(nullptr), length(0), capacity(0) { Set(a_text, 0); }

    // noexcept: the exception data of 0x159c730 has no entry for these calls, although an owner of a file is alive there; the bodies cannot throw
    bool Set(const char* a_text, std::uint32_t a_maxLength) noexcept;  // callee at 0x19ebc0 for 260 and at 0x630430 for 256 characters

    // The text, never null.
    const char* QString() const { return text ? text : g_emptyText1b58020; }

    // The number of characters, counted when it does not fit the member.
    std::uint32_t Length() const { return length == 0xFFFF ? static_cast<std::uint32_t>(std::strlen(text)) : length; }

    // One character; the place counts only when there is a text.
    char At(std::uint32_t a_index) const { return text[text ? a_index : 0]; }

    // The place of the last such character, or kNotFound.
    std::uint32_t LastIndexOf(char a_character) const
    {
        std::uint32_t found = kNotFound;
        for (std::uint32_t i = Length() - 1; i < kNotFound && found == kNotFound; --i) {
            if (At(i) == a_character) {
                found = i;
            }
        }
        return found;
    }

private:
    char          buffer[N];
    char*         text;
    std::uint16_t length;
    std::uint16_t capacity;
};
static_assert(sizeof(SaveFileText<256>) == 0x110, "SaveFileText size");

// The file of a saved game, held in memory as a whole. Partial view: its virtual functions after the destructor are left out.
class BSSaveDataSystemUtilityFile : public BSFile
{
public:
    // Starts without data; the name and the mode go to the base.
    BSSaveDataSystemUtilityFile(const char* a_name, OpenMode a_mode) :
        BSFile(a_name, a_mode, 0, false),
        unkA90(0),
        unkA98(0),
        unkAA0(0),
        unkAA8(false),
        unkAA9(true),
        unkAAA(false),
        uncompressedSize(0),
        compressionType(0),
        isDecompressed(false)
    {
    }
    ~BSSaveDataSystemUtilityFile() override;  // 00

    // A pointer with a count, a second pointer and a text.
    struct Part
    {
        // Starts empty.
        Part() : unk00(0), unk08(0), unk10(0) {}

        std::uint64_t     unk00;  // 000
        std::uint32_t     unk08;  // 008
        std::uint64_t     unk10;  // 010
        SaveFileText<256> unk18;  // 018
    };

    SaveFileText<256>  unk180;             // 180
    SaveFileText<128>  unk290;             // 290
    SaveFileText<1024> unk320;             // 320
    SaveFileText<256>  unk730;             // 730
    Part               unk840;             // 840
    Part               unk968;             // 968
    std::uint64_t      unkA90;             // A90
    std::uint32_t      unkA98;             // A98
    std::uint64_t      unkAA0;             // AA0
    bool               unkAA8;             // AA8
    bool               unkAA9;             // AA9
    bool               unkAAA;             // AAA
    SaveFileText<256>  saveName;           // AB0
    std::uint32_t      uncompressedSize;   // BC0
    std::uint32_t      dataOffset;         // BC4
    std::uint16_t      compressionType;    // BC8
    bool               isDecompressed;     // BCA
};
static_assert(offsetof(BSSaveDataSystemUtilityFile, saveName) == 0xAB0, "BSSaveDataSystemUtilityFile::saveName offset");
static_assert(sizeof(BSSaveDataSystemUtilityFile) == 0xBD0, "BSSaveDataSystemUtilityFile size");

namespace
{
    // The save file of this platform: its data stands in a reserved range of addresses.
    class Win32FileType : public BSSaveDataSystemUtilityFile
    {
    public:
        // Reserves the range.
        Win32FileType(const char* a_name, OpenMode a_mode) :
            BSSaveDataSystemUtilityFile(a_name, a_mode),
            buffer(nullptr),
            committedEnd(nullptr),
            position(0),
            started(false)
        {
            buffer = static_cast<char*>(VirtualAlloc(nullptr, kBufferCapacity, kMemoryReserve, kPageReadWrite));
            committedEnd = buffer;
        }
        ~Win32FileType() override;  // 00

        // Takes the memory from the engine heap.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        char*        buffer;        // BD0
        char*        committedEnd;  // BD8
        std::int32_t position;      // BE0
        bool         started;       // BE4
    };
    static_assert(sizeof(Win32FileType) == 0xBE8, "Win32FileType size");
}

// Tells the listeners what became of a request for a save file.
class BSSaveDataEvent
{
public:
    // What was asked for.
    struct Request
    {
        Request(std::uint16_t a_unk0C, std::uint16_t a_unk0E, std::uint64_t a_unk00);  // callee at 0x159b3b0

        std::uint64_t unk00;  // 00
        std::uint32_t unk08;  // 08
        std::uint16_t unk0C;  // 0C
        std::uint16_t unk0E;  // 0E
        std::uint8_t  unk10;  // 10
    };

    BSSaveDataEvent(const Request& a_request, std::uint16_t a_unk20, std::uint16_t a_unk22, std::unique_ptr<BSSaveDataSystemUtilityFile>&& a_file);  // callee at 0x159b480
    ~BSSaveDataEvent();  // callee at 0x159b4c0

    std::unique_ptr<BSSaveDataSystemUtilityFile> file;     // 00
    Request                                      request;  // 08
    std::uint16_t                                unk20;    // 20
    std::uint16_t                                unk22;    // 22
};
static_assert(sizeof(BSSaveDataEvent) == 0x28, "BSSaveDataEvent size");

// Partial view: the members and the virtual functions after 0B are left out.
class BSSaveDataSystemUtility : public BSTEventSource<BSSaveDataEvent>
{
public:
    virtual ~BSSaveDataSystemUtility();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A();
    virtual std::unique_ptr<BSSaveDataSystemUtilityFile> Unk_0B(const char* a_fileName, NiFile::OpenMode a_mode);  // 0B
};

class BSWin32SaveDataSystemUtility : public BSSaveDataSystemUtility
{
public:
    std::unique_ptr<BSSaveDataSystemUtilityFile> Unk_0B(const char* a_fileName, NiFile::OpenMode a_mode) override;  // 0B; compared: 0x159c730
};
