// Source exposure: mixed (community declarations; local target observations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2ae5d0 TESObjectLAND::sub_140256770
#include "TESObjectLAND_2ae5d0.h"

class LandDataScope
{
public:
    LandDataScope() : previous(g_landContext_tls_0x768)
    {
        g_landContext_tls_0x768 = 0x6c;
    }
    ~LandDataScope()
    {
        g_landContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

bool TESObjectLAND::sub_140256770()
{
    LandDataScope scope;

    landFlags &= ~8u;
    ClearLandData();
    loadedData->FreeData();
    loadedData = nullptr;

    return true;
}
