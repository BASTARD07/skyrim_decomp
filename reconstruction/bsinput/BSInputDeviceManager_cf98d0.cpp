// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf98d0 BSInputDeviceManager::Functioncf98d0
// Adapted bodies: none
#include "BSInputDeviceManager_cf98d0.h"

// Resets the global object, then releases the six input devices held at 0x60.
void BSInputDeviceManager::Functioncf98d0()
{
    g_global325A7D8->Functioncfba10();
    for (int i = 0; i < 6; ++i) {
        if (devices[i] != nullptr) {
            devices[i]->Release();
        }
    }
}
