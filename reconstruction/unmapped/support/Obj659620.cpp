// Source exposure: mixed (pinned image listing, shared declarations and their listed sources).
// Code origin: original reconstruction using the included declarations.
// Objce7260, ReleaseFromOneQueue, kReleaseQueues: GUESS(low); through project headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource, EntryDB, BSModelDB, DBTraits: EXE_RTTI; through EntryDB_246390.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x659620 Obj659620::Function659620
// Adapted bodies: none
// CI hash: 0x659620 ?Function659620@Obj659620@@QEAAXXZ
#include "Obj659620.h"

// Advance one phase of the resource maintenance cycle. The target range includes the switch table.
void Obj659620::Function659620()
{
    static Timer659620 timer;
    timer.Tick(true);
    switch (g_phase659620) {
    case 0:
        StepA659620(false);
        break;
    case 1:
        {
            HeapScope659620 stats;
            HeapFor659620()->Collect(stats);
            g_first659620->Refresh();
            g_second659620->Refresh();
            g_third659620->Refresh();
            g_fourth659620->Refresh();
        }
        g_fifth659620->Refresh();
        break;
    case 2:
        {
            HeapScope659620 stats;
            HeapFor659620()->Collect(stats);
            g_manager659620->Refresh();
            StepB659620(false);
            g_data659620->Refresh(false);
            auto* models = g_models659620;
            for (std::size_t i = 0; i < BSModelDB::DBTraits::kReleaseQueues; ++i) {
                models->ReleaseFromOneQueue();
            }
        }
        break;
    case 3:
        StepC659620(false);
        break;
    case 4:
        {
            HeapScope659620 stats;
            HeapFor659620()->Collect(stats);
            g_cache659620->Update();
        }
        break;
    case 5:
        StepD659620(false);
        break;
    case 6:
        StepE659620(false);
        break;
    }
    g_phase659620 = (g_phase659620 + 1) % 7;
}
