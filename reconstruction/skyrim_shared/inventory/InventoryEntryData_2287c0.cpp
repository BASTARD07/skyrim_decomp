// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2287c0 InventoryEntryData::GetTemper
// Adapted bodies: none
#include "InventoryEntryData_2287c0.h"

// ExtraDataList::GetTemper: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class ExtraDataList
{
public:
    float GetTemper();
};

float InventoryEntryData::GetTemper() const
{
    float temper = 1.0f;
    if (extraLists) {
        for (const ExtraDataListLink* link = extraLists; link; link = link->m_pkNext) {
            ExtraDataList* list = link->m_item;
            if (!list) {
                break;
            }
            if (list->GetTemper() > temper) {
                const float listTemper = list->GetTemper();
                temper = listTemper;
                if (!(listTemper > 1.0f)) {
                    temper = 1.0f;
                }
            }
        }
    }
    return temper;
}
