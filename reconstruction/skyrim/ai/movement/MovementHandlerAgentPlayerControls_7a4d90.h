// Source exposure: mixed (community declarations; the executable's RTTI; the contributor-owned pack).
// Code origin: original; the listing, the executable's RTTI and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementHandlerAgentPlayerControls, MovementHandlerAgent, MovementAgent, BSIntrusiveRefCounted, IMovementHandlerAgent, IPipelineStageInterface, IMovementSetPlayerControls: EXE_RTTI
// IMovementInterface, IMovementInterface::~IMovementInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// MovementHandlerAgentPlayerControls::~MovementHandlerAgentPlayerControls: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIntrusiveRefCounted::refCount, MovementAgent::~MovementAgent, MovementAgent::unk0C, MovementAgent::unk10, IPipelineStageInterface::~IPipelineStageInterface, MovementHandlerAgent::~MovementHandlerAgent: GUESS(low)
// MovementHandlerAgentPlayerControls::unk28, MovementHandlerAgentPlayerControls::unk30, MovementHandlerAgentPlayerControls::unk40, MovementHandlerAgentPlayerControls::unk48: GUESS(low)
// Handle28, Handle28::Slot00, Handle28::Slot01, Handle28::Slot02, Handle28::Slot03, Handle28::Release, Block40, Block40::data, Unk324fd88, g_unk324fd88, a_owner, block, bytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void* block, std::size_t bytes) noexcept;

// Unk324fd88: GUESS(low) STANDIN; the object whose address is passed when the handle at 0x28 is let go
struct Unk324fd88;
extern Unk324fd88 g_unk324fd88;

// Handle28: GUESS(low) STANDIN; the polymorphic object the handler holds at 0x28
class Handle28
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    // 04
    virtual void Release(Unk324fd88* a_owner);
};

// Block40: GUESS(low) STANDIN; a trivially destructible 0x218-byte block owned through the pointer at 0x40
struct Block40
{
    std::uint8_t data[0x218];  // 000
};

struct BSIntrusiveRefCounted
{
    // volatile: a reference count shared across threads
    volatile std::uint32_t refCount;  // 00
};

class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();  // out of line

    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

struct IPipelineStageInterface
{
    virtual ~IPipelineStageInterface();  // out of line
};

struct IMovementHandlerAgent : public IPipelineStageInterface
{
};

class MovementHandlerAgent : public MovementAgent, public IMovementHandlerAgent
{
public:
    ~MovementHandlerAgent() override;  // out of line
};
static_assert(sizeof(MovementHandlerAgent) == 0x20, "MovementHandlerAgent size");

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // out of line
};
static_assert(sizeof(IMovementInterface) == 0x8, "IMovementInterface size");

struct IMovementSetPlayerControls : public IMovementInterface
{
};

class MovementHandlerAgentPlayerControls : public MovementHandlerAgent, public IMovementSetPlayerControls
{
public:
    ~MovementHandlerAgentPlayerControls() override;

    Handle28* unk28;          // 28
    std::uint8_t unk30[0x10];  // 30
    Block40* unk40;           // 40
    std::uint8_t unk48[0x8];   // 48
};
static_assert(sizeof(MovementHandlerAgentPlayerControls) == 0x50, "MovementHandlerAgentPlayerControls size");
