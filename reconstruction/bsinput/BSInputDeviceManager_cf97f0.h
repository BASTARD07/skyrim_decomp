// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// BSInputDeviceManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource: STANDIN GUESS(low)
// InputDevice, BSWin32SystemUtility::Function1598ef0, UtilView: GUESS(low); shapes read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

class BSTEventSource
{
public:
    virtual ~BSTEventSource() = default;
};

// InputDevice: the object stored at BSInputDeviceManager+0x70; only vtable slot 0x38
// (a bool-returning check) is exercised by the compared body.
class InputDevice
{
public:
    virtual void Method00();
    virtual void Method08();
    virtual void Method10();
    virtual void Method18();
    virtual void Method20();
    virtual void Method28();
    virtual void Method30();
    virtual bool IsAvailable();  // 38
};

// UtilView: the object returned by BSWin32SystemUtility::Function1598ef0; the body only
// reads the byte at 0x208.
struct UtilView
{
    std::uint8_t unk00[0x208];
    std::uint8_t unk208;  // 208
};

namespace BSWin32SystemUtility
{
    // Callee named by the pack's reference entry; the prototype is read from the listing
    // (this in RCX, pointer result in RAX).
    UtilView* Function1598ef0(void* a_self);
}

class BSInputDeviceManager : public BSTEventSource
{
public:
    bool Functioncf97f0();  // compared: 0xcf97f0

    std::uint8_t unknown08[0x68];  // 08
    InputDevice* device;           // 70
    std::uint8_t unknown78[0x78];   // 78
};
static_assert(sizeof(BSInputDeviceManager) == 0xF0, "BSInputDeviceManager size");
static_assert(offsetof(BSInputDeviceManager, device) == 0x70, "device offset");
