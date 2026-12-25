// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Listenerf12ed0, ListenerArrayf12ed0, ListenerPointerf12ed0, a_unused, ptr, Unregister, RemoveAt, a_index, a_section, data, g_listeners20cf180, i, size, unk00, unk10, unk14: GUESS(low)
// g_lock331db00: GUESS(low); the name in the merged Ownerf13000_f13000.h
// CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: OBSERVED; the two Windows imports this function calls
// NiRefObject: from NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../gamebryo/nimain/NiPointer.h"

struct CRITICAL_SECTION;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

class Listenerf12ed0 : public NiRefObject
{
public:
    // Takes the listener out of the list of all listeners. The place of the returned pointer on the stack shows that there is
    // a second parameter, which is not used.
    void Unregister(void* a_unused);  // compared: 0xf12ed0
};

// Shares a listener. The merged NiPointer reads the count another way.
class ListenerPointerf12ed0
{
public:
    ~ListenerPointerf12ed0()
    {
        // the count is shared across threads
        if (ptr && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ptr->_refCount), -1) == 1) {
            ptr->DeleteThis();
        }
    }

    Listenerf12ed0* ptr;  // 00
};

class ListenerArrayf12ed0
{
public:
    // Takes one listener out and gives it back.
    ListenerPointerf12ed0 RemoveAt(std::uint32_t a_index);  // callee at 0xf133d0

    std::uint64_t              unk00;  // 00
    ListenerPointerf12ed0* data;   // 08
    std::uint16_t              unk10;  // 10
    std::uint16_t              size;   // 12
    std::uint32_t              unk14;  // 14
};
static_assert(offsetof(ListenerArrayf12ed0, size) == 0x12, "ListenerArrayf12ed0::size offset");

extern ListenerArrayf12ed0 g_listeners20cf180;  // data at 0x20cf180
extern CRITICAL_SECTION    g_lock331db00;       // data at 0x331db00
