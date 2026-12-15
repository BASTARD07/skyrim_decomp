// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// The AutoMemContext guard follows the project's bscore/AutoMemContext.h declaration.
// Adapted bodies: AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0; Sibling source below).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1553300 BSSkyShaderProperty::PostLinkObject
#include "BSSkyShaderProperty_1553300.h"

void BSSkyShaderProperty::PostLinkObject(NiStream& a_stream)
{
    AutoMemContext context(0x5D);
    BSShaderProperty::PostLinkObject(a_stream);
    if (unkB0 && unkC0 != 3) {
        BSShaderManager::GetTexture(unkB0, true, texture, false);
    }
}
