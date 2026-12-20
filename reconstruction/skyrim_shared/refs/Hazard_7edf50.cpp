// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7edf50 Hazard::Func162_140740B20
// Adapted bodies: none
#include "Hazard_7edf50.h"

class HazardMemoryScope
{
public:
    HazardMemoryScope() : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = 0x5E;
    }
    ~HazardMemoryScope()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

void Hazard::Func162_140740B20()
{
    HazardMemoryScope scope;
    HazardLightSub* sub = &light->sub;
    ModelLoadOptions7edf50 options;
    options.first = 0;
    options.second = 3;
    options.third = 0x1010001;
    RequestModel7edf50(sub->Slot4(), &requestData, &options, 0);
}
