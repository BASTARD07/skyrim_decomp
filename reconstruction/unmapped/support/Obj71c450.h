// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x3de8d0 (unmapped/support/Obj3de8d0): source copied, names replaced by placeholders.
// Adapted bodies: Obj71c450::SmartPtr::~SmartPtr (inline helper), treated as adapted: shaped like BSTSmartPointer::~BSTSmartPointer and BSTSmartPointerIntrusiveRefCount::Release (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:107, include/RE/B/BSTSmartPointer.h:13, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj71c450, Obj71c450::RefCountBase, Obj71c450::Target, Obj71c450::SmartPtr, Obj71c450::target: GUESS(low)
// RefCountBase::refCount, RefCountBase::DeleteThis, Target::refBase, SmartPtr::ptr, unk00: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class Obj71c450
{
public:
    class RefCountBase
    {
    public:
        virtual void Unk_00();
        virtual void DeleteThis();

        long refCount;  // 0x08
    };

    class Target
    {
    public:
        std::uint8_t unk00[0x20];  // 0x00
        RefCountBase refBase;      // 0x20
    };

    class SmartPtr
    {
    public:
        // Drops one reference and deletes the object when the count part reaches zero.
        ~SmartPtr()
        {
            if (ptr != nullptr) {
                RefCountBase* base = &ptr->refBase;
                // atomic reference-count decrement required for thread-safe release
                long after = _InterlockedDecrement(&base->refCount);
                if ((after & 0x3FF) == 0) {
                    base->DeleteThis();
                }
            }
        }

        Target* ptr;  // 0x00
    };

    ~Obj71c450();  // compared: 0x71c450

    std::uint8_t unk00[0x10];  // 0x00
    SmartPtr target;           // 0x10
};
