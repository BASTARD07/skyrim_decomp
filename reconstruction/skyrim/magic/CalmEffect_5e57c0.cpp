// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5e57c0 CalmEffect::Start
// Adapted bodies: none
#include "CalmEffect_5e57c0.h"

// Stops the target's owner actor from fighting when it is in combat, and clears its
// current package when that package is of the calming kind, then hands off to the
// shared target-value start path.
void CalmEffect::Start()
{
    if (target != nullptr) {
        Actor* owner = target->GetOwnerActor();
        if (owner != nullptr) {
            if (owner->combatController != nullptr) {
                owner->Function229();
                g_combatManager3254a78->StopCombatWithActor(owner);
            } else if (owner->currentProcess != nullptr && Function691aa0(owner)) {
                TESPackage* package = owner->currentProcess->Function721f50();
                if (package != nullptr && package->unk24 == 0x16) {
                    Callee687080(owner, 0);
                }
            }
        }
    }
    reinterpret_cast<DemoralizeEffect*>(this)->Start();
}
