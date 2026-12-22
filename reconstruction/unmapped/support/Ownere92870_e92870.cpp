// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe92870 Ownere92870::Function_e92870
// Adapted bodies: none.
// CI hash: 0xe92870 ?Function_e92870@Ownere92870@@QEAAXPEAUHolder_e92870@@I@Z
#include "Ownere92870_e92870.h"

// guess: when the index is enabled, gives the holder a record for it: creates one if it has none; when the holder's
// record belongs to another index and is in use, copies it into a fresh record from the callee and resets the
// holder's own; the holder's record is then tagged with the index.
void Ownere92870::Function_e92870(Holder_e92870* a_holder, std::uint32_t a_index)
{
    if (enabled[a_index] != 0) {
        Entry_e92870* entry = a_holder->entry;
        if (!entry) {
            a_holder->entry = Callee_e92f80(a_index);
            return;
        }
        if (entry->index != a_index && entry->unk00 != nullptr) {
            // the callee hands back the record of the index; the holder's record is copied into it
            Entry_e92870* fresh = Callee_e92f80(a_index);
            *fresh = *a_holder->entry;
            entry = a_holder->entry;
            entry->unk00 = nullptr;
            entry->unk08 = kNoValue64_e92870;
            entry->unk10 = kNoValue32_e92870;
            entry->unk18 = nullptr;
        }
        entry->index = a_index;
    }
}
