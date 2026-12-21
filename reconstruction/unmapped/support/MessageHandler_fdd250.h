// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// MessageHandler, MessageHandler::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// MessageHandlerBase, MessageHandlerArrayStorage, MessageHandlerArrayBase, MessageHandlerArray, ReleaseBuffer, gPrimaryMessageHandler, gSecondaryMessageHandler, data, capacity, size, entries, unk0C, unk14, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MessageHandler;

extern MessageHandler* gPrimaryMessageHandler;
extern MessageHandler* gSecondaryMessageHandler;

class MessageHandlerBase
{
public:
    virtual ~MessageHandlerBase();
};
static_assert(sizeof(MessageHandlerBase) == 0x08, "MessageHandlerBase size");

struct MessageHandlerArrayStorage
{
    ~MessageHandlerArrayStorage();

    void ReleaseBuffer();

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};
static_assert(sizeof(MessageHandlerArrayStorage) == 0x10, "MessageHandlerArrayStorage size");

struct MessageHandlerArrayBase
{
    ~MessageHandlerArrayBase();

    std::uint32_t size;
};
static_assert(sizeof(MessageHandlerArrayBase) == 0x04, "MessageHandlerArrayBase size");

struct MessageHandlerArray : MessageHandlerArrayStorage, MessageHandlerArrayBase
{
    ~MessageHandlerArray()
    {
        if (data) {
            ReleaseBuffer();
            size = 0;
        }
    }

    std::uint32_t unk14;
};
static_assert(sizeof(MessageHandlerArray) == 0x18, "MessageHandlerArray size");

class MessageHandler : public MessageHandlerBase
{
public:
    ~MessageHandler() override;  // deleting dtor compared: 0xfdd250

    MessageHandlerArray entries;
    std::uint64_t unk20;
};
static_assert(offsetof(MessageHandler, entries) == 0x08, "MessageHandler::entries offset");
static_assert(sizeof(MessageHandler) == 0x28, "MessageHandler size");
