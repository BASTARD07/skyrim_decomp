// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only. Stamped as a twin of matched 0x3d3260 (skyrim_shared/quest/TESQuest_3d3260): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x3d32d0 Owner3d32d0::Function3d32d0
// CI hash: 0x3d32d0 ?Function3d32d0@Owner3d32d0@@QEBAPEAVBGSRefAlias@@I@Z
#include "Owner3d32d0.h"

// Finds the first alias with the given ID and returns it when its type is the reference alias type, else null.
BGSRefAlias* Owner3d32d0::Function3d32d0(std::uint32_t a_aliasID) const
{
    BGSBaseAlias* found = nullptr;
    for (std::uint32_t index = 0; index < aliases._size; ++index) {
        BGSBaseAlias* alias = aliases._data[index];
        if (alias && alias->aliasID == a_aliasID) {
            found = alias;
            break;
        }
    }

    BGSRefAlias* result = nullptr;
    if (found && found->QType()._data == BGSRefAlias::refAliasType._data) {
        result = static_cast<BGSRefAlias*>(found);
    }
    return result;
}
