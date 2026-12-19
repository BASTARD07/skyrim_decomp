// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd6e480 BSEffectShaderProperty_d6e480::Functiond6e480
// Adapted bodies: none
#include "BSEffectShaderProperty_d6e480.h"

// Visits every list member, reading the next link before the call so a member may unlink itself.
void BSEffectShaderProperty_d6e480::Functiond6e480()
{
    Noded6e480* node = unk10.GetFirst();
    if (node) {
        while (!unk10.IsNull(node)) {
            Noded6e480* const current = node;
            node = node->next;
            current->Slot01(this, false);
        }
    }
}
