// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSInputEventQueue, BSInputEventQueue::EnqueueThumbstickEvent, BSInputEventQueue::queueHead, BSInputEventQueue::queueTail: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedInputString, QueuedInputString::data, QueuedInputString::Assign, GetEmptyInputString, QueuedInputEvent, QueuedInputEvent::vtable, QueuedInputEvent::device, QueuedInputEvent::unk0C, QueuedInputEvent::next, QueuedThumbstickEvent, QueuedThumbstickEvent::userEvent, QueuedThumbstickEvent::idCode, QueuedThumbstickEvent::unk24, QueuedThumbstickEvent::xValue, QueuedThumbstickEvent::yValue, BSInputEventQueue::unk00, BSInputEventQueue::thumbstickEventCount, BSInputEventQueue::unk14, BSInputEventQueue::thumbstickEvents, BSInputEventQueue::unk338, a_idCode, a_x, a_y: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct QueuedInputString
{
    void Assign(const QueuedInputString& a_rhs);

    const char* data;  // 00
};
static_assert(sizeof(QueuedInputString) == 0x08, "QueuedInputString size");

const QueuedInputString& GetEmptyInputString();

struct QueuedInputEvent
{
    void* vtable;            // 00
    std::uint32_t device;    // 08
    std::uint32_t unk0C;     // 0C
    QueuedInputEvent* next;  // 10
};
static_assert(sizeof(QueuedInputEvent) == 0x18, "QueuedInputEvent size");

struct QueuedThumbstickEvent : QueuedInputEvent
{
    QueuedInputString userEvent;  // 18
    std::uint32_t idCode;         // 20
    std::uint32_t unk24;          // 24
    float xValue;                 // 28
    float yValue;                 // 2C
};
static_assert(offsetof(QueuedThumbstickEvent, userEvent) == 0x18, "QueuedThumbstickEvent::userEvent offset");
static_assert(offsetof(QueuedThumbstickEvent, idCode) == 0x20, "QueuedThumbstickEvent::idCode offset");
static_assert(offsetof(QueuedThumbstickEvent, xValue) == 0x28, "QueuedThumbstickEvent::xValue offset");
static_assert(offsetof(QueuedThumbstickEvent, yValue) == 0x2C, "QueuedThumbstickEvent::yValue offset");
static_assert(sizeof(QueuedThumbstickEvent) == 0x30, "QueuedThumbstickEvent size");

class BSInputEventQueue
{
public:
    void EnqueueThumbstickEvent(std::uint32_t a_idCode, float a_x, float a_y);

    std::uint8_t unk00[0x10];                 // 00
    std::uint32_t thumbstickEventCount;       // 10
    std::uint8_t unk14[0x2C4];                // 14
    QueuedThumbstickEvent thumbstickEvents[2]; // 2D8
    std::uint8_t unk338[0x220];               // 338
    QueuedInputEvent* queueHead;              // 558
    QueuedInputEvent* queueTail;              // 560
};
static_assert(offsetof(BSInputEventQueue, thumbstickEventCount) == 0x10, "BSInputEventQueue::thumbstickEventCount offset");
static_assert(offsetof(BSInputEventQueue, thumbstickEvents) == 0x2D8, "BSInputEventQueue::thumbstickEvents offset");
static_assert(offsetof(BSInputEventQueue, queueHead) == 0x558, "BSInputEventQueue::queueHead offset");
static_assert(offsetof(BSInputEventQueue, queueTail) == 0x560, "BSInputEventQueue::queueTail offset");
