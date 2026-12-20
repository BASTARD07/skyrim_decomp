// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC, MovementControllerNPC::Function798b40: GUESS(low); the PDB names the callee, the compared method name is the queue's
// ClassTypeLeaf7a2b00, ClassTypeLeaf7a2b00::QClassType: GUESS(low); placeholder owner of a type-name accessor
// MovementHandlerAgentDirectControl, MovementHandlerAgentDirectControl::ClearForcedMovement: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, NiPointer::_ptr, NiPointer::~NiPointer, NiPointer::NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _refCount, unk0C: GUESS(low); the counted release reads the count at 0x08
// flag8E, kOwnerOffset, Function12155c0: GUESS(low); offsets and call shapes measured from the listing
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class BSFixedString;

class ClassTypeLeaf7a2b00
{
public:
    static const BSFixedString& QClassType();
};

class MovementHandlerAgentDirectControl
{
public:
    virtual ~MovementHandlerAgentDirectControl();  // 00
    void ClearForcedMovement();

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer()
    {
        if (T* const object = _ptr) {
            // the count is shared between threads, so it drops atomically
            if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&object->_refCount), -1) == 1) {
                delete object;
            }
        }
    }

    T* _ptr;  // 00
};

// The controller subobject this method belongs to; the enclosing object is
// recovered by subtracting the measured offset kOwnerOffset.
class MovementControllerNPC
{
public:
    void Function798b40();
    void Function7980c0();  // compared: 0x7980c0

    std::uint8_t unk00[0x8E];  // 00
    bool flag8E;              // 8E
};
static_assert(offsetof(MovementControllerNPC, flag8E) == 0x8E, "flag8E offset");

constexpr std::uintptr_t kOwnerOffset = 0x138;

bool Function12155c0(MovementControllerNPC* a_owner, const BSFixedString& a_name,
    NiPointer<MovementHandlerAgentDirectControl>* a_result);
