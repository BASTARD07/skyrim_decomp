// Source exposure: mixed (pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c4e10 BSNavmeshInfoMap::GetNavMeshInfoFixID
// Adapted bodies: none
#include "NavMeshInfoMap_4c4e10.h"

BSNavmeshInfo* BSNavmeshInfoMap::GetNavMeshInfoFixID(std::uint32_t a_id)
{
    ReadGuard guard(&m_lock);
    std::uint32_t id = a_id;
    NavMeshInfoMap* owner = reinterpret_cast<NavMeshInfoMap*>(reinterpret_cast<std::uintptr_t>(this) - 0x20);
    NavMeshInfoMap::AddCompileIndex(id, owner->GetFile(-1));
    BSNavmeshInfo* result = nullptr;
    NavEntry* entry = m_infoMap.Find(id);
    if (entry != nullptr) {
        result = entry->value;
    }
    return result;
}
