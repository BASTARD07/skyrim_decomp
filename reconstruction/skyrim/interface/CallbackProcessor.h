// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GArrayDataBase_e5f480.h, more of them, labelled there; the public Fallout 4 sibling decompilation, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the string and the processor stood in Console_909ad0.h and, a second time, in SleepWaitMenu_975190.h before.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CallbackProcessor, CallbackProcessor::Process, FxDelegateArgs, a_methodName, a_method, capacity, refCount, Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MethodName, MethodName::descriptor, MethodName::kHeapTypeBits, MethodName::DataDesc: GUESS(low) STANDIN; Scaleform's string by its layout; GString in bsscaleform/FreeFunction_1178880.h has that layout too and no constructor from a text
// SharedCounter, SharedCounter::ExchangeAdd, a_counter, a_change, bits, typed, raw, a_text, a_params, Callback: GUESS(low)
// Adapted bodies: none known. The origin check reports DataDesc::Release as similar to the sibling body below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420d05e0.cpp:48 resembles DataDesc::Release (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#pragma once

#include "../../thirdparty/scaleform/GArrayDataBase_e5f480.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <type_traits>

// One atomic step for every counter that threads share and that is four bytes wide: counts, words of flags, enumerations.
template <class T>
struct SharedCounter
{
    static_assert(sizeof(T) == sizeof(long), "the interlocked intrinsic works on a long");
    static_assert(std::is_trivially_copyable<T>::value, "the value is carried over to the intrinsic as it is");

    // Adds to the counter and gives back what it held before.
    // volatile: changed only through the interlocked intrinsic
    static inline T ExchangeAdd(volatile T* a_counter, T a_change)
    {
        // The intrinsic takes a long. The union carries a T over to it and back without a conversion,
        // which a flag word or an enumeration would otherwise need in both directions.
        union
        {
            T    typed;
            long raw;
        } bits;
        bits.typed = a_change;
        // Other threads change the counter too, so the step has to be atomic.
        bits.raw = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(a_counter), bits.raw);
        return bits.typed;
    }
};

// A shared Scaleform string.
class MethodName
{
public:
    // The low two bits of the descriptor word carry the heap kind.
    static constexpr std::uintptr_t kHeapTypeBits = 0x3;

    struct DataDesc
    {
        // The last string to let go frees the descriptor.
        void Release()
        {
            if (SharedCounter<std::int32_t>::ExchangeAdd(&refCount, -1) == 1) {
                GMemory::pGlobalHeap->Free(this);
            }
        }

        std::size_t capacity;            // 00
        // volatile: strings are shared between threads, the count changes only through SharedCounter
        volatile std::int32_t refCount;  // 08
    };

    MethodName(const char* a_text);  // callee at 0xcfc860
    ~MethodName() { reinterpret_cast<DataDesc*>(descriptor & ~kHeapTypeBits)->Release(); }

    std::uintptr_t descriptor;  // 00
};

class FxDelegateArgs;

// Collects the functions a menu's movie may call, each under the name the movie uses.
class CallbackProcessor
{
public:
    using Callback = void (*)(const FxDelegateArgs& a_params);

    virtual ~CallbackProcessor();                                                 // 00
    virtual void Process(const MethodName& a_methodName, Callback a_method) = 0;  // 01
};
