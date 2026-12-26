// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing, using BSWin32SaveDataSystemUtility from bsinput/BSWin32SaveDataSystemUtility.h, SaveFilePtr_614ac0 from BGSSaveLoadManager_622390.h, BSFile from bssystem/BSFile_ebe8d0.h, and Host159b480 from unmapped/wrappers/FreeFunction_159b480.h (this project, CC0-1.0 / MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SaveFile_159cb90, SaveFilePtr_159cb90, BSFile_159cb90, EventHost_159cb90, SendEvent_159cb90, eventSource08, BSWin32SaveDataSystemUtility_159cb90, Unk_11: GUESS(low) STANDIN; names follow the included headers
// BSWin32SaveDataSystemUtility::Unk_11: CRASHLOGGER_PDB(59818@2026.10.24)
// Host159b480, Payload159b480, Function159b480: declared and labelled in unmapped/wrappers/FreeFunction_159b480.h
// Adapted bodies: SaveFilePtr_159cb90 follows SaveFilePtr_614ac0 in skyrim_shared/saveload/BGSSaveLoadManager_622390.h (this project, MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/FreeFunction_159b480.h"
#include "Obj159b4c0.h"

// Save file opened by BSWin32SaveDataSystemUtility::Function159aad0.
class SaveFile_159cb90
{
public:
    virtual ~SaveFile_159cb90();               // 00
    virtual void Slot01();                     // 01
    virtual void Slot02();                     // 02
    virtual void Slot03();                     // 03
    virtual void Slot04();                     // 04
    virtual void Slot05();                     // 05
    virtual void Slot06();                     // 06
    virtual void Slot07();                     // 07
    virtual void Slot08();                     // 08
    virtual void Slot09();                     // 09
    virtual void Slot0A();                     // 0A
    virtual void Slot0B();                     // 0B
    virtual void Slot0C();                     // 0C
    virtual void Slot0D();                     // 0D
    virtual void Slot0E();                     // 0E
    virtual void Slot0F();                     // 0F
    virtual void Slot10();                     // 10
    virtual void Slot11();                     // 11
    virtual void Slot12();                     // 12
    virtual void AllocateBuffer(std::uint32_t a_size);  // 13 (0x98)
    virtual void* GetBuffer();                          // 14 (0xA0)

    // Returns the file name stored at offset 0x64.
    const char* GetName() const { return name64; }

    std::uint8_t unk08[0x5C];   // 08
    char         name64[0x100]; // 64
};
static_assert(offsetof(SaveFile_159cb90, name64) == 0x64, "SaveFile_159cb90::name64 offset");

// Smart pointer owning a SaveFile_159cb90.
class SaveFilePtr_159cb90
{
public:
    ~SaveFilePtr_159cb90()
    {
        if (file) {
            delete file;
        }
    }

    SaveFile_159cb90* file;  // 00
};

// Local BSFile view used to open and read the save file.
class BSFile_159cb90
{
public:
    using ReadFn = std::uint32_t (*)(BSFile_159cb90*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    BSFile_159cb90(const char* a_path, std::uint32_t a_mode, std::uint32_t a_bufferSize, bool a_flag);  // callee at 0xebe730, declared only
    virtual ~BSFile_159cb90();                                                                          // 00, callee at 0xebeb50

    bool Open(std::uint64_t a_unk1, bool a_unk2);  // callee at 0xebece0, declared only
    std::uint32_t UpdateFileSize();                // callee at 0xebe8d0, declared only

    std::uint32_t unk08;           // 08
    std::uint32_t unk0C;           // 0C
    ReadFn        readFn;          // 10
    std::uint8_t  unk18[0x168];    // 18
};
static_assert(sizeof(BSFile_159cb90) == 0x180, "BSFile_159cb90 size");

extern const char g_defaultName_159cb90[];  // 0x141909270

// Event payload wrapper constructed via 0x159b480 and destroyed via 0x159b4c0.
struct EventHost_159cb90 : public Host159b480
{
    EventHost_159cb90(const Payload159b480* a_payload, void** a_filePtr)
    {
        Function159b480(this, a_payload, 0, 0, a_filePtr);
    }
    ~EventHost_159cb90();  // callee at 0x159b4c0, declared only
};

// Dispatches a save-data event to the event source subobject at offset 0x08.
void SendEvent_159cb90(void* a_source, const Host159b480* a_event);  // callee at 0x159d450, declared only

// Windows save data utility implementing Unk_11 at 0x159cb90.
class BSWin32SaveDataSystemUtility_159cb90
{
public:
    virtual ~BSWin32SaveDataSystemUtility_159cb90();  // 00
    virtual void Slot01();                            // 01
    virtual void Slot02();                            // 02
    virtual void Slot03();                            // 03
    virtual void Slot04();                            // 04
    virtual void Slot05();                            // 05
    virtual void Slot06();                            // 06
    virtual void Slot07();                            // 07
    virtual void Slot08();                            // 08
    virtual void Slot09();                            // 09
    virtual void Slot0A();                            // 0A
    virtual void Slot0B();                            // 0B
    virtual void Slot0C();                            // 0C
    virtual void Slot0D();                            // 0D
    virtual void Slot0E();                            // 0E
    virtual void Slot0F();                            // 0F
    virtual void Slot10();                            // 10
    virtual void Unk_11(const char* a_path, const Payload159b480* a_payload);  // 11, compared: 0x159cb90

    SaveFilePtr_159cb90 Function159aad0(const char* a_path, bool a_write);  // callee at 0x159aad0, declared only

    std::uint8_t eventSource08[0x58];  // 08
};
