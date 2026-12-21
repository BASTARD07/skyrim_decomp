// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementHandlerAgentPlayerControls, MovementHandlerAgentPlayerControls::~MovementHandlerAgentPlayerControls: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementAgentBase_7a3c00, MovementSubInterface_7a3c00, MovementSubObject_7a3c00, ControlNotifier_7a3c00, ControlState_7a3c00, g_controlEventTag_7a3c00, Vfunc0, Vfunc1, Vfunc2, Vfunc3, UnregisterTag, notifier, state, unk08, unk30, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ControlNotifier_7a3c00
{
    virtual void Vfunc0();
    virtual void Vfunc1();
    virtual void Vfunc2();
    virtual void Vfunc3();
    virtual void UnregisterTag(void* a_tag);  // 20
};

struct ControlState_7a3c00
{
    std::uint8_t unk00[0x218];  // 00
};
static_assert(sizeof(ControlState_7a3c00) == 0x218, "ControlState_7a3c00 size");

extern std::uint64_t g_controlEventTag_7a3c00;

class MovementAgentBase_7a3c00
{
public:
    virtual ~MovementAgentBase_7a3c00();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MovementAgentBase_7a3c00) == 0x18, "MovementAgentBase_7a3c00 size");

class MovementSubInterface_7a3c00
{
public:
    virtual void Vfunc0();
};
static_assert(sizeof(MovementSubInterface_7a3c00) == 0x08, "MovementSubInterface_7a3c00 size");

class MovementSubObject_7a3c00
{
public:
    virtual ~MovementSubObject_7a3c00();
};
static_assert(sizeof(MovementSubObject_7a3c00) == 0x08, "MovementSubObject_7a3c00 size");

class MovementHandlerAgentPlayerControls :
    public MovementAgentBase_7a3c00,
    public MovementSubInterface_7a3c00,
    public MovementSubObject_7a3c00
{
public:
    ~MovementHandlerAgentPlayerControls() override;  // compared: 0x7a3c00

    ControlNotifier_7a3c00* notifier;  // 28
    std::uint8_t unk30[0x10];          // 30
    ControlState_7a3c00* state;        // 40
};
static_assert(offsetof(MovementHandlerAgentPlayerControls, notifier) == 0x28, "MovementHandlerAgentPlayerControls::notifier offset");
static_assert(offsetof(MovementHandlerAgentPlayerControls, state) == 0x40, "MovementHandlerAgentPlayerControls::state offset");
