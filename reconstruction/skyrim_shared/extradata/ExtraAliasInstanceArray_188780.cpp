// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original
// 0x188780 ExtraAliasInstanceArray::IsQuestItem
#include "ExtraAliasInstanceArray_188780.h"

// Returns true if any alias entry in the array has the quest-item flag set under the read lock.
bool ExtraAliasInstanceArray::IsQuestItem()
{
    AliasReadLockGuard guard(lock);
    bool found = false;
    if (count != 0) {
        AliasEntry** it = entries;
        AliasEntry** const end = it + count;
        for (; it != end; ++it) {
            AliasEntry* const entry = *it;
            if (entry) {
                const AliasBase* const alias = entry->alias;
                if (alias) {
                    found = ((alias->flags >> 2) & 1) != 0;
                    if (found) {
                        break;
                    }
                }
            }
        }
    }
    return found;
}
