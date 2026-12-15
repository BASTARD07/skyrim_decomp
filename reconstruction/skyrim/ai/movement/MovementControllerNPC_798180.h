// Source exposure: mixed (pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC, Unk_01: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG names the slot Unk_01, the unit declares the stand-in view it needs
// ClassTypeLeaf7a78d0, QClassType: GUESS(low); placeholder class name from the pack's callee name
// MovementInterface, Function7a7b30, Function12155c0, SmartPointer: GUESS(low); stand-in records and helpers named from the listing
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class BSFixedString;

class ClassTypeLeaf7a78d0
{
public:
    static const BSFixedString& QClassType();  // compared elsewhere: 0x7a78d0
};

class MovementInterface
{
public:
    virtual ~MovementInterface();  // 00
    long refCount;                 // 08
};
static_assert(offsetof(MovementInterface, refCount) == 0x8, "MovementInterface refCount offset");

void Function7a7b30(MovementInterface* a_iface, void* a_arg);
bool Function12155c0(void* a_owner, const BSFixedString& a_type, void* a_out);

template <class T>
class SmartPointer
{
public:
    SmartPointer() : _ptr(nullptr) {}
    ~SmartPointer()
    {
        T* const p = _ptr;
        if (p) {
            // atomic: the reference count is shared between threads
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                delete p;
            }
        }
    }

    T* _ptr;
};

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();  // 00
    virtual void Unk_01();             // 01

    void Function798180(void* a_arg);
};
