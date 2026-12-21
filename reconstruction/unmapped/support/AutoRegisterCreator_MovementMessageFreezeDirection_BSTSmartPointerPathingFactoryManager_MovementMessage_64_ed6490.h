// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// AutoRegisterCreator_MovementMessageFreezeDirection_BSTSmartPointerPathingFactoryManager_MovementMessage_64, AutoRegisterCreator_MovementMessageFreezeDirection_BSTSmartPointerPathingFactoryManager_MovementMessage_64::Func1: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamSource_ed6490, StreamSource_ed6490::TransferAt, StreamState_ed6490, StreamState_ed6490::stateFlags, StreamState_ed6490::unk04, StreamState_ed6490::SyncState, StreamOwnerBase_ed6490, StreamOwnerBase_ed6490::state, StreamIoBase_ed6490, StreamIoBase_ed6490::totalSize, StreamIoBase_ed6490::unk10, StreamIoBase_ed6490::position, StreamIoBase_ed6490::source, a_buffer, a_offset, a_toTransfer, a_transferred: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class StreamSource_ed6490
{
public:
    std::uint32_t TransferAt(void* a_buffer, std::uint64_t a_offset, std::uint64_t a_toTransfer, std::uint64_t& a_transferred);  // 0xed7360
};

struct StreamState_ed6490
{
    std::uint32_t SyncState();  // 0xec0600

    std::uint32_t stateFlags;   // 00
    std::uint8_t  unk04[0x0C];  // 04
};
static_assert(sizeof(StreamState_ed6490) == 0x10, "StreamState_ed6490 size");

class StreamOwnerBase_ed6490
{
public:
    virtual ~StreamOwnerBase_ed6490();  // 00

    StreamState_ed6490 state;  // 08
};
static_assert(sizeof(StreamOwnerBase_ed6490) == 0x18, "StreamOwnerBase_ed6490 size");

class StreamIoBase_ed6490
{
public:
    virtual std::uint32_t Func1(void* a_buffer, std::uint64_t a_toTransfer, std::uint64_t& a_transferred);  // 00

    std::uint64_t        totalSize;    // 08
    std::uint8_t         unk10[0x10];  // 10
    std::uint64_t        position;     // 20
    StreamSource_ed6490* source;       // 28
};
static_assert(offsetof(StreamIoBase_ed6490, totalSize) == 0x08, "StreamIoBase_ed6490::totalSize offset");
static_assert(offsetof(StreamIoBase_ed6490, position) == 0x20, "StreamIoBase_ed6490::position offset");
static_assert(offsetof(StreamIoBase_ed6490, source) == 0x28, "StreamIoBase_ed6490::source offset");

// The PDB attaches the AutoRegisterCreator name to this offset; behavior is a stream I/O override.
class AutoRegisterCreator_MovementMessageFreezeDirection_BSTSmartPointerPathingFactoryManager_MovementMessage_64
    : public StreamOwnerBase_ed6490,
      public StreamIoBase_ed6490
{
public:
    std::uint32_t Func1(void* a_buffer, std::uint64_t a_toTransfer, std::uint64_t& a_transferred) override;  // 0xed6490
};
