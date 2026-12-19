// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa45f90 InterruptCast
// Adapted bodies: none
#include "FreeFunction_a45f90.h"

// Interrupts any ongoing spell cast on the given reference or actor.
void InterruptCast(void* vm, std::uint32_t stackId, TESObjectREFR* self)
{
    (void)vm;
    (void)stackId;
    TESObjectREFR* const actor = (self->formType == 0x3E) ? self : nullptr;
    if (actor) {
        InterruptActorCast(actor, false);
        return;
    }

    MagicCasterNode* const entry = self->extraData.GetByType(0x31);
    if (entry && entry->caster) {
        InterruptCaster(entry->caster, false);
    }
}
