// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4290e0 BSFaceGenAnimationData::facegen_cleanup_all_instances_4290e0
// Adapted bodies: none
#include "FreeFunction_4290e0.h"

// Implements BSFaceGenAnimationData::facegen_cleanup_all_instances_4290e0 matching the pinned binary behavior.
extern "C" void facegenRegisterPending(void* entryList, unsigned char flag);

extern "C" void facegenProcessEntry(void* owner, FaceGenCleanupSlot* slot);

extern "C" void* g_facegenRegistration;

extern "C" void* g_facegenInstance;

// facegen_cleanup_all_instances_4290e0: GUESS(low)
extern "C" void facegen_cleanup_all_instances_4290e0(unsigned char flag) {
    facegenRegisterPending(g_facegenRegistration, flag);

    char* instanceBase = reinterpret_cast<char*>(g_facegenInstance);
    FaceGenCleanupSlot slot;
    slot.pendingEntry = instanceBase + 0xD0;

    if (flag) {
        for (int iteration = 0; iteration < 2; ++iteration) {
            facegenProcessEntry(instanceBase + 0x1F8, &slot);
        }
    } else {
        facegenProcessEntry(slot.pendingEntry + 0x128, &slot);
    }
}
