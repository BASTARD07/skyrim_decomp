// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14b150 EffectSetting::Function14b150
// Adapted bodies: none
#include "EffectSetting_14b150.h"
#include "../../unmapped/support/Unit20d3d0.h"

// g_allocContext_tls_0x768: GUESS(low); thread-local allocation context
extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

// Function20d150: GUESS(low); callee at 0x20d150
void Function20d150(Unit20d3d0* a_obj, const char* a_name);

class AllocContextScope
{
public:
    explicit AllocContextScope(std::uint32_t context) :
        saved(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = context;
    }

    ~AllocContextScope()
    {
        g_allocContext_tls_0x768 = saved;
    }

private:
    std::uint32_t saved;
};

void EffectSetting::Function14b150(const char* a_name)
{
    auto* sub = reinterpret_cast<Unit20d3d0*>(reinterpret_cast<std::uint8_t*>(this) + 0x28);
    if (sub->EqualsCString20d3d0(a_name)) {
        return;
    }
    AllocContextScope scope(0x65);
    Function20d150(sub, a_name);
}
