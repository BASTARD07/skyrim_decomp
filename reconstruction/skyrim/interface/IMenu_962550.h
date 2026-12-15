// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MessageBoxMenu, IMenu: EXE_RTTI
// MessageBoxMenu::~MessageBoxMenu: GUESS(low); the vtable store and the base destructor tail identify it
// IMenu::~IMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedMessageData, QueuedMessageArray, FreeFactions, g_queuedMessages3258408, g_messageBoxMenu32583f8: GUESS(low); the array fields and the cleanup callee are read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView;

template <class T>
class GPtr
{
public:
    T* object;
};

class IMenu
{
public:
    virtual ~IMenu();

    std::uint64_t menuGap08;
    // 10
    GPtr<GFxMovieView> uiMovie;
    std::uint8_t menuGap18[0x18];
};
static_assert(sizeof(IMenu) == 0x30, "menu base size");

class QueuedMessageData
{
public:
    virtual ~QueuedMessageData();
};

struct QueuedMessageArray;
void FreeFactions(QueuedMessageArray* a_array);

struct QueuedMessageArray
{
    // Releases the queued storage when there is any and empties the queue.
    void Clear()
    {
        if (_data) {
            FreeFactions(this);
            _size = 0;
        }
    }

    QueuedMessageData** _data;  // 00
    std::uint32_t        _capacity;  // 08
    std::uint32_t        _pad0C;
    std::uint32_t        _size;  // 10
    std::uint32_t        _pad14;
};
static_assert(sizeof(QueuedMessageArray) == 0x18, "queued message array size");
static_assert(offsetof(QueuedMessageArray, _size) == 0x10, "queued message count offset");

extern QueuedMessageArray g_queuedMessages3258408;

class MessageBoxMenu;

extern MessageBoxMenu* g_messageBoxMenu32583f8;

class MessageBoxMenu : public IMenu
{
public:
    ~MessageBoxMenu() override;

    // 30
    bool           unk30;
    std::uint8_t   gap31;
    std::uint16_t  gap32;
    std::uint32_t  gap34;
};
static_assert(sizeof(MessageBoxMenu) == 0x38, "message box menu size");
