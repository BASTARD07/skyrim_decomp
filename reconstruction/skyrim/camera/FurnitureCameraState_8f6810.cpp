// Source exposure: mixed (public community declarations, community PDB layouts, and pinned image observations).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched twin 0x8f6630 (reconstruction/skyrim/camera/FurnitureCameraState_8f6630.cpp).
// 0x8f6810 FurnitureCameraState::End
// Adapted bodies: none
// refObject, remaining: GUESS(low); target (local names)
#include "FurnitureCameraState_8f6810.h"

#include <intrin.h>

inline ActorPointer::~ActorPointer()
{
    if (pointer) {
        auto* const refObject = static_cast<BSHandleRefObject*>(pointer);
        // Release one handle reference atomically without separating the handle flags.
        const long remaining = _InterlockedDecrement(&refObject->refCount);
        if ((remaining & BSHandleRefObject::kRefCountMask) == 0) {
            refObject->DeleteThis();
        }
    }
}

void FurnitureCameraState::End()
{
    static_cast<PlayerCamera*>(camera)->SetAllowAutoVanityMode(savedAutoVanityMode);

    ActorPointer target{ nullptr };
    if (static_cast<PlayerCamera*>(camera)->Function8fb240(target)) {
        target.pointer->SetRotationX(0.0f);
    }
}
