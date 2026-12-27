// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d7470 TESForm::VoiceVtableCall20_1d7470
// Adapted bodies: none
#include "TESForm_1d7470.h"

// Implements TESForm::VoiceVtableCall20_1d7470 matching the pinned binary behavior.
// TESBoundObject_ResolveForm: GUESS(low)
// Resolves the active form object associated with this instance.
extern "C" void* TESBoundObject_ResolveForm(void* self);

// VoiceVtableCall20_1d7470: GUESS(low)
// Dispatches virtual method slot 4 on the resolved form when it exists.
extern "C" void* VoiceVtableCall20_1d7470(void* self) {
    void* resolved = nullptr;
    void* form = TESBoundObject_ResolveForm(self);
    if (form) {
        resolved = ((void* (__fastcall**)(void*))(*reinterpret_cast<void***>(form)))[4](form);
    }
    return resolved;
}
