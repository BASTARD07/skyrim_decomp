// Source exposure: mixed (the pinned image listing; solved units; sibling sources; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing before the cited New Vegas body was read, except LoadScriptData, which follows the solved unit bssystem/Win32FileType_61c130.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: LoadScriptData follows Win32FileType::Function61c130, the saving side.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140cde9f0.cpp:299
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/saveload/bgssaveloadglobaldata.cpp:335
// BGSSaveLoadGlobalData, BGSSaveLoadGlobalData::LoadGlobalData, apFile, auiCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveLoadGlobalData::LoadGlobalData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the overload that takes a type and a buffer. The CrashLogger PDB calls 0x61c1a0 LoadFile of the file class, which fits neither the parameters nor the work
// Win32FileType, BGSLoadGameBuffer::BGSLoadGameBuffer, SkyrimVM, SkyrimVM::LoadPapyrus, LogLoadGameError: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer: EXE_RTTI
// BGSLoadGameBuffer::~BGSLoadGameBuffer, BGSLoadGameBuffer::GetVersion, BGSLoadGameBuffer::buffer, BGSLoadGameBuffer::bufferPosition, NiFile::seek, NiFile::a_offset, NiFile::a_from, LoadStorageWrapper, BSMemStorage, BSStorage, BSStorage::~BSStorage, BSIntrusiveRefCounted, _refCount, swapBytes, file: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStorage::buffer, BSStorage::bWriteToBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::size: GUESS(low); as in the merged unit BGSLoadGameBuffer_6378a0.h
// startingPosition, BGSLoadGameBuffer::FillFromSaveFile, Function614170, Function61e980, g_seekOrigin1a41400, g_skyrimVM, kLoadGameErrorFormat, LoadScriptData, kScriptData, globalType, dataSize, dataStart, dataEnd, storage, a_destination, a_byteCount, a_saveFile, a_type, a_buffer, a_format, a_file, a_storage, Unk01, Unk02, Unk03, Unk04, Unk05, unk2C: GUESS(low)
// BGSLoadGameBuffer::unk10, BGSLoadGameBuffer::unk18, BGSLoadGameBuffer::unk1C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of the open save file.
class Win32FileType
{
public:
    virtual ~Win32FileType();                                         // 00
    virtual void Unk01();                                             // 01
    virtual void Unk02();                                             // 02
    virtual void Unk03();                                             // 03
    virtual void Unk04();                                             // 04
    virtual void Unk05();                                             // 05
    virtual void seek(std::int32_t a_offset, std::int32_t a_from);    // 06

    // callee at 0x614170, declared only; reads bytes at the current position
    std::uint32_t Function614170(void* a_destination, std::uint32_t a_byteCount);
    // callee at 0x61e980, declared only; returns the position in the file
    std::int32_t Function61e980();
};

// The buffer one block of the save is read into.
class BGSLoadGameBuffer
{
public:
    BGSLoadGameBuffer();  // callee at 0x637820
    virtual ~BGSLoadGameBuffer();        // 00, callee at 0x637850
    virtual std::uint8_t GetVersion();   // 01

    // callee at 0x6378a0, declared only; reads one block, its size first
    void FillFromSaveFile(Win32FileType* a_saveFile);

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t size;            // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

struct BSIntrusiveRefCounted
{
    std::uint32_t _refCount;  // 00
};

class BSStorage : public BSIntrusiveRefCounted
{
public:
    virtual ~BSStorage();  // callee at 0xec1680

    bool  swapBytes;       // 0C
    void* buffer;          // 10
    bool  bWriteToBuffer;  // 18
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

class BSMemStorage : public BSStorage
{
public:
    Win32FileType* file;              // 20
    std::uint32_t  startingPosition;  // 28
    std::uint32_t  unk2C;             // 2C
};
static_assert(sizeof(BSMemStorage) == 0x30, "BSMemStorage size");

// Lets the script system read straight from the save file.
class LoadStorageWrapper : public BSMemStorage
{
public:
    explicit LoadStorageWrapper(Win32FileType* a_file);  // callee at 0x63a5f0
};
static_assert(sizeof(LoadStorageWrapper) == 0x30, "LoadStorageWrapper size");

class SkyrimVM
{
public:
    void LoadPapyrus(LoadStorageWrapper* a_storage);  // callee at 0x9e1c00
};

extern SkyrimVM*          g_skyrimVM;              // rva: 0x21a36e0
extern const std::int32_t g_seekOrigin1a41400;     // rva: 0x1a41400
extern const char         kLoadGameErrorFormat[];  // rva: 0x1908ce0

void LogLoadGameError(const char* a_format, ...);  // callee at 0x614100

class BGSSaveLoadGlobalData
{
public:
    // Reads a number of global data blocks from the save file.
    static void LoadGlobalData(Win32FileType* apFile, std::uint32_t auiCount);  // compared: 0x61c1a0

    // callee at 0x61c2f0, declared only; hands a filled buffer to the system the type names
    static bool LoadGlobalData(std::uint32_t a_type, BGSLoadGameBuffer* a_buffer);

    // The type of the script system's block, which is too large for a buffer.
    static constexpr std::uint32_t kScriptData = 0x3E9;

    // Loads the script system's block straight from the file; any other type is an error.
    // NOTE: original: this step tests the type itself, as the saving side does, although its caller has sorted the types already.
    static bool LoadScriptData(std::uint32_t a_type, Win32FileType* a_file)
    {
        LoadStorageWrapper storage(a_file);
        if (a_type != kScriptData) {
            LogLoadGameError(kLoadGameErrorFormat, a_type);
            return false;
        }
        g_skyrimVM->LoadPapyrus(&storage);
        return true;
    }
};
