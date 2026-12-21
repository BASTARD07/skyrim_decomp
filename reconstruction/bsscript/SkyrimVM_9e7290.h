// Source exposure: mixed (pinned image listing and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IObjectHandlePolicy, ConvertHandleToString, GetObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateSaveVisitor, UpdateSchedule, BufferedWriteState, SaveStorage, SaveHandleWriter, ScriptVM, HandleName, FormatDiagnostic: GUESS(low); g_updateOffsetWarning and their declarations
#pragma once

#include <cstddef>
#include <cstdint>
#include <cmath>
#include <intrin.h>


// The file's class: kept only so the file name matches a declared class. The code below
// belongs to a helper whose owner is not established.
class SkyrimVM
{
};

struct HandleName;
class IObjectHandlePolicy
{
public:
    virtual ~IObjectHandlePolicy();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void ConvertHandleToString(std::uint64_t a_handle, HandleName& a_name) const;
};
class ScriptVM
{
public:
    virtual ~ScriptVM();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Post(const char* a_message, int a_level);
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual IObjectHandlePolicy* GetObjectHandlePolicy();

    long refCount;  // 08
};
struct HandleName
{
    const char* text{};  // 00
    ~HandleName();
};

int FormatDiagnostic(char* a_buffer, std::size_t a_size, const char* a_format, ...);

extern const char g_updateOffsetWarning[];

struct BufferedWriteState
{
    char unk00[0x10];        // 00
    std::uint8_t* cursor;    // 10
};

class SaveStorage
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual int Write(std::uint32_t a_size, const void* a_data);
    int Reserve(std::uint32_t a_size);
    int WriteOffset(std::int32_t a_offset);
    int WriteInterval(std::uint32_t a_interval);

    bool WriteFlag(bool a_flag)
    {
        int error;
        if (buffered && buffer) {
            error = Reserve(1);
            if (error == 0) {
                auto* state = buffer;
                *state->cursor++ = a_flag;
            }
        } else {
            error = Write(1, &a_flag);
        }
        return error == 0;
    }

    char unk08[8];               // 08
    BufferedWriteState* buffer;  // 10
    bool buffered;               // 18
};

class SaveHandleWriter
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual bool WriteHandle(SaveStorage* a_storage, std::uint64_t a_handle);
};

struct UpdateSchedule
{
    char unk00[4];               // 00
    std::uint8_t single;         // 04
    std::uint32_t deadline;      // 08
    std::uint32_t interval;      // 0C
    std::uint64_t handle;        // 10
};

class UpdateSaveVisitor
{
public:
    std::uint32_t WriteUpdate(UpdateSchedule* const& a_update);

    std::uint8_t ok;                       // 00
    SaveStorage* storage;          // 08
    std::uint32_t currentTime;     // 10
    std::uint32_t maximumOffset;   // 14
    SaveHandleWriter* handles;     // 18
    ScriptVM* vm;                  // 20
};
