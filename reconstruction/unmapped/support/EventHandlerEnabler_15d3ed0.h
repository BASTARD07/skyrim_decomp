// Source exposure: mixed (the listing and the run-time type information of the pinned image; what is labelled there in the included reconstruction/bscore/BSTArray_3aa130.h and reconstruction/bscore/BSTScatterTableHeapAllocator_14c9830.h; of which no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// 0x15d3ed0 MarketplaceHandlers_15d3ed0::AddHandlers
// MarketplaceEvent, MARKETPLACE_EVENT_TYPE, MARKETPLACE_REQUEST_RESULT, MarketplaceEventDetail, make_EventHandlerEnabler: EXE_RTTI
// EventHandlerEnabler, Callback, a_callback, a_counts, a_enabler, a_order, a_owner, a_type, Handler, Subscribe, Keep, MakeEnabler, ReleaseCounts, EnablerPointer, EnablerArray, EnablerArray::push_back, type, callback, MarketplaceHandlers_15d3ed0, MarketplaceHandlers_15d3ed0::AddHandlers, enablers, kEvent2, kEvent3, kEvent5, kEvent11, kEvent24, kEvent26, kEvent35, kEvent36, kEvent37, kEvent38, kEvent39, kEvent40, kEvent41, kEvent42, kEvent43, kEvent44, kEvent45, kEvent46, kEvent47, kEvent48, kEvent49, kEvent50, kEvent51, kEvent52, kEvent54, kEvent55, kEvent58, kEvent60, kEvent63, kEvent64: GUESS(low)
// Data, AddUninitialized, a_functor, a_index, Construct, a_item, U, a_arg, Add, index, Clear: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, IAllocatorFunctor, BSTArrayAllocatorFunctor, QBuffer, QAllocSize, operator new: from the included headers, labelled there
// Adapted bodies: none.
#pragma once

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/BSTScatterTableHeapAllocator_14c9830.h"

#include <cstdint>
#include <functional>
#include <memory>
#include <new>
#include <utility>
#include <vector>

// The events of the shop for add-on content. The type information gives the names of the types, not of the values.
namespace MarketplaceEvent
{
    enum MARKETPLACE_EVENT_TYPE : std::int32_t
    {
        kEvent2 = 2,
        kEvent3 = 3,
        kEvent5 = 5,
        kEvent11 = 11,
        kEvent24 = 24,
        kEvent26 = 26,
        kEvent35 = 35,
        kEvent36 = 36,
        kEvent37 = 37,
        kEvent38 = 38,
        kEvent39 = 39,
        kEvent40 = 40,
        kEvent41 = 41,
        kEvent42 = 42,
        kEvent43 = 43,
        kEvent44 = 44,
        kEvent45 = 45,
        kEvent46 = 46,
        kEvent47 = 47,
        kEvent48 = 48,
        kEvent49 = 49,
        kEvent50 = 50,
        kEvent51 = 51,
        kEvent52 = 52,
        kEvent54 = 54,
        kEvent55 = 55,
        kEvent58 = 58,
        kEvent60 = 60,
        kEvent63 = 63,
        kEvent64 = 64,
    };

    enum MARKETPLACE_REQUEST_RESULT : std::int32_t;
    union MarketplaceEventDetail;

    using Handler = void (*)(MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEventDetail>&, MARKETPLACE_REQUEST_RESULT);
    using Callback = std::function<void(MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEventDetail>&, MARKETPLACE_REQUEST_RESULT)>;

    class EventHandlerEnabler;

    // Registers a handler for one event on behalf of its enabler.
    void Subscribe(MARKETPLACE_EVENT_TYPE a_type, Callback a_callback, std::uint32_t a_order, EventHandlerEnabler* a_owner);  // callee at 0x15e4910

    // Keeps one handler registered for one event.
    class EventHandlerEnabler
    {
    public:
        // Remembers the handler and registers it.
        EventHandlerEnabler(MARKETPLACE_EVENT_TYPE a_type, Callback a_callback, std::uint32_t a_order) :
            type(a_type),
            callback(a_callback)
        {
            Subscribe(type, callback, a_order, this);
        }

        MARKETPLACE_EVENT_TYPE type;      // 00
        Callback               callback;  // 08
    };
    static_assert(sizeof(EventHandlerEnabler) == 0x48, "EventHandlerEnabler size");

    // The type that std::make_shared builds for an enabler.
    struct make_EventHandlerEnabler : public EventHandlerEnabler
    {
        // Passes everything on to the enabler.
        make_EventHandlerEnabler(MARKETPLACE_EVENT_TYPE a_type, Callback a_callback, std::uint32_t a_order) :
            EventHandlerEnabler(a_type, a_callback, a_order)
        {}
    };
}

// Gives back one share of a shared object.
// noexcept: std::shared_ptr's release in <memory> only calls _Destroy and _Delete_this, which are noexcept, so it cannot throw.
// The target's exception data for 0x15d3ed0 agrees: without it this function gets entries that the target's data does not open.
void ReleaseCounts(std::_Ref_count_base* a_counts) noexcept;  // callee at 0x10bd30

// noinline: the release of the counts has its own body at 0x10bd30 in the image and this function calls it there; the specialisation stands in for the header's call of it.
template <>
inline void std::_Ptr_base<MarketplaceEvent::EventHandlerEnabler>::_Decref()
{
    if (_Rep) {
        ReleaseCounts(_Rep);
    }
}

// noinline: the release of the counts has its own body at 0x10bd30 in the image and this function calls it there; the specialisation stands in for the header's call of it.
template <>
inline void std::_Ptr_base<MarketplaceEvent::make_EventHandlerEnabler>::_Decref()
{
    if (_Rep) {
        ReleaseCounts(_Rep);
    }
}

namespace MarketplaceEvent
{
    using EnablerPointer = std::shared_ptr<EventHandlerEnabler>;

    // Makes the enabler that keeps a handler registered.
    inline EnablerPointer MakeEnabler(MARKETPLACE_EVENT_TYPE a_type, Callback a_callback, std::uint32_t a_order)
    {
        return std::make_shared<make_EventHandlerEnabler>(a_type, a_callback, a_order);
    }

    // A list of enablers with the steps that the shared header does not declare.
    struct EnablerArray : public BSTArray<EnablerPointer, BSTArrayHeapAllocator>
    {
        // The first element of the storage.
        EnablerPointer* Data() { return static_cast<EnablerPointer*>(QBuffer()); }

        // The element at an index that is inside the list.
        EnablerPointer& operator[](std::uint32_t a_index) { return Data()[a_index]; }

        // Makes room for one more element and returns its index.
        std::uint32_t AddUninitialized() { return AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this)); }
        // The same with the allocator that the caller names.
        std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor) { return BSTArrayBase::AddUninitialized(a_functor, QAllocSize(), sizeof(EnablerPointer)); }

        // Builds one element in place.
        template <class U>
        static void Construct(EnablerPointer* a_item, U&& a_arg)
        {
            new (a_item) EnablerPointer(std::forward<U>(a_arg));
        }

        // Appends an element built from a_arg and returns its index.
        template <class U>
        std::uint32_t Add(U&& a_arg)
        {
            const std::uint32_t index = AddUninitialized();
            Construct(std::addressof((*this)[index]), std::forward<U>(a_arg));
            return index;
        }

        void          Clear();
        std::uint32_t push_back(EnablerPointer&& a_enabler);  // callee at 0x111c10
    };
}

// The handlers of the shop's events. The class is not identified.
class MarketplaceHandlers_15d3ed0
{
public:
    // Registers the handlers of nineteen events and keeps their enablers in the list.
    void AddHandlers();  // compared: 0x15d3ed0

    static MarketplaceEvent::EnablerArray enablers;  // referent at 0x369acf8

private:
    // Keeps one more enabler, so that its handler stays registered.
    void Keep(MarketplaceEvent::EnablerPointer&& a_enabler) { enablers.push_back(std::move(a_enabler)); }
};
