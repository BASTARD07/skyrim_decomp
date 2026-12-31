// Source exposure: mixed (the pinned image listing; through included header: community declarations, CrashLogger PDB names, and sibling sources).
// Code origin: original reconstruction from the pinned image listing; handle lookup reused from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7be8d0 Function7be8d0
// Adapted bodies: none
#include "FreeFunction_7be8d0.h"

bool Function7be8d0(ScheduleData_7be8d0* a_self, Actor_7be8d0* a_actor)
{
    Package_7be8d0* const pkg = a_actor->GetCurrentPackage();
    if (pkg != nullptr) {
        bool changed = false;
        if (a_self->flag47 && !pkg->IsFlagClear(1)) {
            a_self->flag47 = false;
            changed = true;
        }
        if (a_self->flag45 && !pkg->IsFlagClear(0)) {
            a_self->flag45 = false;
            changed = true;
        }
        if (a_self->flag46 && !pkg->IsFlagClear(4)) {
            a_self->flag46 = false;
            changed = true;
        }
        if (changed) {
            a_self->lastCheckTime = g_gameTime_7be8d0;
            return true;
        }
    }

    BSPointerHandleSmartPointer<HandleManager17ebe0<RefObj_7be8d0>> ref(a_self->handle14);
    if (ref && a_self->state != 5 && a_self->expireTime != 0xFFFFFFFFu && g_gameTime_7be8d0 > a_self->expireTime) {
        return true;
    }

    if (a_self->state == 0 || a_self->state == 5) {
        switch (a_actor->GetSitSleepState()) {
        case 12:
        case 13:
            return false;
        default:
            break;
        }
    }

    if (a_self->flag44) {
        return true;
    }
    if (a_self->state == -1) {
        return true;
    }
    if (a_self->duration <= 0.0f || a_self->scale == 0.0f) {
        return true;
    }

    BSPointerHandleSmartPointer<HandleManager17ebe0<RefObj_7be8d0>> targetRef(a_self->targetHandle4C);
    if (a_self->unk08 != 3 && targetRef && targetRef->CheckFlag(a_self->flag50, true)) {
        return true;
    }
    if (a_self->CheckDeadline(nullptr)) {
        return true;
    }

    if (a_self->CheckWindow() && a_self->mode68 != -1) {
        bool active = true;
        switch (a_self->mode68) {
        case 0:
            active = a_self->flag47;
            break;
        case 1:
        case 2:
        case 3:
            active = a_self->flag45;
            break;
        default:
            break;
        }
        if (active) {
            return a_self->state != g_modeTable_7be8d0[a_self->mode68];
        }
    }

    bool              result = false;
    const float       curHour = g_calendar_7be8d0->GetHour();
    const std::int8_t startWhole = static_cast<std::int8_t>(static_cast<std::int32_t>(a_self->startHour));
    const float       startWholeF = static_cast<float>(startWhole);
    const std::int8_t startFrac = static_cast<std::int8_t>(static_cast<std::int32_t>((a_self->startHour - startWholeF) * g_hourScale_7be8d0));
    const std::int8_t curWhole = static_cast<std::int8_t>(static_cast<std::int32_t>(curHour));
    const std::int8_t curFrac = static_cast<std::int8_t>(static_cast<std::int32_t>((curHour - startWholeF) * g_hourScale_7be8d0));
    float             elapsed = static_cast<float>(std::abs(static_cast<std::int32_t>(curWhole) - static_cast<std::int32_t>(startWhole)));
    if (curFrac > startFrac) {
        elapsed += static_cast<float>(static_cast<std::int32_t>(curFrac) - static_cast<std::int32_t>(startFrac));
    } else {
        elapsed -= static_cast<float>(static_cast<std::int32_t>(startFrac) - static_cast<std::int32_t>(curFrac));
    }
    if (elapsed > a_self->duration) {
        result = true;
    }
    return result;
}
