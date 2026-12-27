// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd76700 BSResourceBuffer::wait_and_release_d76700
// Adapted bodies: none
#include "FreeFunction_d76700.h"

// wait_and_release_d76700: GUESS(low)
extern "C" void wait_and_release_d76700(Scaleform::Event* event) {
    Scaleform::Mutex* mutex = &event->m_mutex;
    mutex->Lock();
    // volatile: target keeps two separate byte stores; a merged word store must not be formed
    *reinterpret_cast<volatile std::uint8_t*>(&event->m_signalled) = 0;
    // volatile: target keeps two separate byte stores; a merged word store must not be formed
    *reinterpret_cast<volatile std::uint8_t*>(&event->m_autoReset) = 0;
    mutex->Unlock();
}
