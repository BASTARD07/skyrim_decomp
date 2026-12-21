// Source exposure: mixed (public community declarations, community PDB layouts, and the pinned image listing; CrashLogger PDB names).
// Code origin: original camera-state entry from local analysis.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f3770 AutoVanityState::Begin
// CI hash: 0x8f3770 ?Begin@AutoVanityState@@UEAAXXZ
// Adapted bodies: none
#include "AutoVanityState_8f3770.h"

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

void AutoVanityState::Begin()
{
    ActorPointer target{ nullptr };
    if (static_cast<PlayerCamera*>(camera)->Function8fb240(target)) {
        Call747d10(g_global747d10, 0);
        rotation = target.pointer->GetHeading(false);
        Call935090(g_global935090);
    }
}
