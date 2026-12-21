// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b7a50 TESIdleForm::Function3b7a50
// Adapted bodies: none
#include "TESIdleForm_3b7a50.h"

// Func_14024AEE0, Func_1403B78D0: GUESS(low); callee prototypes read from the listing
void* Func_14024AEE0(void* a_array, unsigned int a_index);
void* Func_1403B78D0(void* a_form, void* a_arg2, void* a_arg3);

void* TESIdleForm::Function3b7a50(void* a_arg2, void* a_arg3)
{
    void* result = nullptr;
    if (idleArray) {
        std::uint32_t count = idleArray->count;
        if (count) {
            for (std::uint32_t i = 0; i < count; ++i) {
                if (!idleArray)
                    continue;
                void* form = Func_14024AEE0(idleArray, i);
                if (!form)
                    continue;
                result = Func_1403B78D0(form, a_arg2, a_arg3);
                if (result)
                    break;
            }
        }
    }
    return result;
}
