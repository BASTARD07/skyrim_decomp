// Source exposure: mixed (the listing and the run-time type information of the pinned image; what is labelled there in the included reconstruction/bscore/BSTArray.h and reconstruction/bscore/BSTScatterTableHeapAllocator_14c9830.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// 0x15d3ed0 MarketplaceHandlers_15d3ed0::AddHandlers
// MarketplaceEvent, MARKETPLACE_EVENT_TYPE, MARKETPLACE_REQUEST_RESULT, MarketplaceEventDetail, make_EventHandlerEnabler: EXE_RTTI
// EventHandlerEnabler, Callback, a_callback, a_counts, a_enabler, a_order, a_owner, a_type, Handler, Subscribe, MakeEnabler, ReleaseCounts, EnablerPointer, EnablerArray, EnablerArray::push_back, type, callback, MarketplaceHandlers_15d3ed0, MarketplaceHandlers_15d3ed0::AddHandlers, enablers, kEvent3, kEvent5, kEvent11, kEvent37, kEvent38, kEvent39, kEvent40, kEvent41, kEvent42, kEvent43, kEvent44, kEvent45, kEvent47, kEvent48, kEvent49, kEvent50, kEvent51, kEvent63, kEvent64: GUESS(low)
// BSTArray, operator new: from the included headers, labelled there
// Adapted bodies: none.
#pragma once

#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTScatterTableHeapAllocator_14c9830.h"

#include <cstdint>
#include <functional>
#include <memory>
#include <vector>

// The events of the shop for add-on content. The type information gives the names of the types, not of the values.
namespace MarketplaceEvent
{
    enum MARKETPLACE_EVENT_TYPE : std::int32_t
    {
        kEvent3 = 3,
        kEvent5 = 5,
        kEvent11 = 11,
        kEvent37 = 37,
        kEvent38 = 38,
        kEvent39 = 39,
        kEvent40 = 40,
        kEvent41 = 41,
        kEvent42 = 42,
        kEvent43 = 43,
        kEvent44 = 44,
        kEvent45 = 45,
        kEvent47 = 47,
        kEvent48 = 48,
        kEvent49 = 49,
        kEvent50 = 50,
        kEvent51 = 51,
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

// Gives back one share of a shared object. noexcept: the release in the standard header cannot throw either.
void ReleaseCounts(std::_Ref_count_base* a_counts) noexcept;  // callee at 0x10bd30

// NOTE: original calls the release of the counts (0x10bd30) in all nineteen entries, which the standard header defines in its class; the two instances
// below name that function.
template <>
inline void std::_Ptr_base<MarketplaceEvent::EventHandlerEnabler>::_Decref()
{
    if (_Rep) {
        ReleaseCounts(_Rep);
    }
}

// The same for the type that std::make_shared builds.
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

    // A list of enablers with the append that the shared header does not declare.
    struct EnablerArray : public BSTArray<EnablerPointer>
    {
        void push_back(EnablerPointer&& a_enabler);  // callee at 0x111c10
    };
}

// The handlers of the shop's events. The class is not identified.
class MarketplaceHandlers_15d3ed0
{
public:
    // Registers the handlers of nineteen events and keeps their enablers in the list.
    void AddHandlers();  // compared: 0x15d3ed0

    static MarketplaceEvent::EnablerArray enablers;  // referent at 0x369acf8
};
