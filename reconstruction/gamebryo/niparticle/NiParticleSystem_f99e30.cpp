// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf99e30 NiParticleSystem::PerformSystemReset
// Adapted bodies: none
#include "NiParticleSystem_f99e30.h"

namespace
{
    inline NiPSysCtlr* CastPSysCtlr(const NiRTTI* a_rtti, NiTimeController* a_object)
    {
        return a_object != nullptr
            ? (a_object->IsKindOf(a_rtti) ? static_cast<NiPSysCtlr*>(a_object) : nullptr)
            : nullptr;
    }
}

void NiParticleSystem::PerformSystemReset()
{
    NiPSysData* data = particleData.get();
    data->ClearAllParticles(0);
    data->addedParticleCount = 0;
    data->addedParticlesBase = 0;
    lastUpdate = -FLT_MAX;
    modelBound.SetCenterAndRadius(g_niPointZero, 0.0f);

    NiTListItem<NiPointer<NiPSysModifier>>* pos = modifierList.head;
    while (pos != nullptr) {
        const NiPointer<NiPSysModifier>& modifier = modifierList.GetNext(pos);
        modifier->HandleReset();
    }

    for (NiTimeController* ctrl = controllers; ctrl != nullptr; ctrl = ctrl->next) {
        NiPSysCtlr* psysCtlr = CastPSysCtlr(&g_psysCtlrRTTI, ctrl);
        if (psysCtlr != nullptr) {
            psysCtlr->Reset();
        }
    }
}
