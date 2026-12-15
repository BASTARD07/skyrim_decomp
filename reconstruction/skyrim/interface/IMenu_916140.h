// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, IMenu::~IMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// FxDelegate, FxDelegate::Function117a990: CRASHLOGGER_PDB(59818@2026.10.24)
// UIBlurManager916140, UIBlurManager916140::DecrementBlurCount: CRASHLOGGER_PDB(59818@2026.10.24)
// SendHUDMessage, SendHUDMessage::PopHUDMode: CRASHLOGGER_PDB(59818@2026.10.24); name taken from the callee at 0x9350a0
// Menu916140, Menu916140::~Menu916140, handler, fxDelegate, unk08, Handler916140, Handler916140::Release, GPtr916140, Global916140, Global916140::Functioncefb50, g_global31a5690, g_uiBlurManager3230018, kModeName196f478: GUESS(low); stand-in names from the offsets and callees in the listing
#pragma once

#include <cstddef>
#include <cstdint>

class FxDelegate
{
public:
    void Function117a990(void* a_handler);
};

class Handler916140
{
public:
    void Release();
};

template <class T>
class GPtr916140
{
public:
    ~GPtr916140()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    T* ptr;  // 00
};

class Global916140
{
public:
    void Functioncefb50();
};

class UIBlurManager916140
{
public:
    void DecrementBlurCount();
};

extern Global916140* g_global31a5690;
extern UIBlurManager916140* g_uiBlurManager3230018;
extern const char kModeName196f478[];

namespace SendHUDMessage
{
    void PopHUDMode(const char* a_modeName);
}

class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint8_t unk08[0x20];  // 08
    FxDelegate* fxDelegate;    // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");
static_assert(offsetof(IMenu, fxDelegate) == 0x28, "fxDelegate offset");

class Menu916140 : public IMenu
{
public:
    ~Menu916140() override;

    GPtr916140<Handler916140> handler;  // 30
};
static_assert(sizeof(Menu916140) == 0x38, "Menu916140 size");
static_assert(offsetof(Menu916140, handler) == 0x30, "handler offset");
