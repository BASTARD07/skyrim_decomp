// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x650910 MovementAvoidBoxEventAdapter::Func2
// Adapted bodies: none
#include "MovementAvoidBoxEventAdapter_650910.h"

static __declspec(thread) std::uint32_t g_tlsTag_650910;

namespace
{
    struct ScopedTlsTag_650910
    {
        std::uint32_t previous;

        explicit ScopedTlsTag_650910(std::uint32_t a_value)
            : previous(g_tlsTag_650910)
        {
            g_tlsTag_650910 = a_value;
        }

        ~ScopedTlsTag_650910()
        {
            g_tlsTag_650910 = previous;
        }
    };
}

// Temporarily sets the thread-local tag to 0x4b and notifies the global manager when the event type is 3.
std::uint32_t MovementAvoidBoxEventAdapter::Func2(const AvoidBoxEvent_650910* a_event)
{
    ScopedTlsTag_650910 guard(0x4b);
    if (a_event->type == 3) {
        g_avoidBoxManager_650910->Notify(1);
    }
    return 0;
}
