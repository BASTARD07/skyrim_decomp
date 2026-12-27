// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSResourceBuffer::wait_and_release_d76700: GUESS(low)
// wait_and_release_d76700: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

// Implements BSResourceBuffer::wait_and_release_d76700 matching the pinned binary behavior.
namespace Scaleform {
    class Mutex {
    public:
        void Lock();
        void Unlock();
    };

    struct Event {
        std::uint8_t unk00[0x20];
        std::uint8_t m_signalled;    // +0x20
        std::uint8_t m_autoReset;    // +0x21
        std::uint8_t unk22[6];
        Mutex m_mutex;               // +0x28
    };
}

extern "C" void wait_and_release_d76700(Scaleform::Event* event);
