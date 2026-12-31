// Source exposure: mixed (the pinned image listing; through included headers, community declarations, CrashLogger PDB names, 2013 map names and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x649e00 ProcessJob_649e00
// Adapted bodies: none
#include "FreeFunction_649e00.h"

// Copies the string list, submits the matching job entry to the service, notifies the callback, and dispatches completion.
void ProcessJob_649e00(JobManager_649e00* a_self, std::int32_t a_errCode, std::uint64_t a_key,
                       const StringArray_649e00& a_names)
{
    std::int32_t status = 4;
    if (a_errCode == 0) {
        StringArray_649e00 namesCopy(a_names);
        status = 3;

        std::uint32_t found = BSTArrayBase::kNoIndex;
        for (std::uint32_t i = 0; i < a_self->entriesD8.QSize(); ++i) {
            if (a_self->entriesD8[i].key60 == a_key) {
                found = i;
                break;
            }
        }

        if (found != BSTArrayBase::kNoIndex) {
            a_self->entriesD8[found].done78 = true;
            const SubData_649e00 subCopy(a_self->entriesD8[found].sub48);
            const std::int32_t result = a_self->entriesD8[found].Submit(namesCopy, subCopy);
            switch (result) {
            case 0:
                status = 0;
                break;
            case 1:
            case 2:
                status = 5;
                break;
            case 3:
                status = 6;
                break;
            case 4:
                status = 7;
                break;
            case 5:
                status = 8;
                break;
            case 6:
                status = 9;
                break;
            default:
                break;
            }

            if (a_self->callbackC0) {
                const char* const name =
                    a_self->entriesD8[found].name10.value ? a_self->entriesD8[found].name10.value : g_emptyStr_649e00;
                const std::int32_t cbStatus = status;
                a_self->callbackC0->OnResult(cbStatus, name);
            }
        }
    }

    if (status == 0) {
        a_self->OnSuccess64a270();
    } else {
        a_self->OnError649d70(status, a_errCode);
    }
}
