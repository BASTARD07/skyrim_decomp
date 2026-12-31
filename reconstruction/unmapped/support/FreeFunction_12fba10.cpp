// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12fba10 Function12fba10
#include "FreeFunction_12fba10.h"

std::int32_t Function12fba10(Client_12fba10* a_self, Config_12fba10* a_cfg)
{
    g_atomic0_12fba10.store(0);
    g_atomic1_12fba10.store(0);
    g_atomic2_12fba10.store(0);
    g_atomic3_12fba10.store(0);
    g_atomic4_12fba10.store(0);
    g_atomic5_12fba10.store(0);
    g_atomic6_12fba10.store(0);
    g_atomic7_12fba10.store(0);

    a_self->cb70 = std::move(a_cfg->cb80);

    {
        SmallFunc_12fba10<TagA_12fba10> fnA(a_self, &DestroyCallableA_12fba10);
        RegisterA_12fba10(fnA, a_cfg->flagsF0);
    }

    if (!CheckA_12fba10(g_logChan_12fba10, 2)) {
        if (CheckB_12fba10() && GetLevel_12fba10(g_logChan_12fba10) <= 2) {
            LogA_12fba10(2, g_bdkCreating_12fba10);
        }
        if (CheckC_12fba10(2, g_logChan_12fba10)) {
            LogB_12fba10(2, g_bdkCreating_12fba10);
        }
    }

    a_self->cb00 = std::move(a_cfg->cb10);

    {
        SmallFunc_12fba10<TagB_12fba10> fnB(a_self, &DestroyCallableB_12fba10);
        RegisterB_12fba10(fnB);
    }

    FinishInit_12fba10();
    a_self->initialized1A50.store(true);
    return 0;
}
