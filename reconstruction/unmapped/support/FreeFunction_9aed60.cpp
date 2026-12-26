// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; scatter-table walk follows BSTScatterTableBase in reconstruction/bsscript/BSTScatterTableBase_9eb170.h and .cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x9aed60 Function9aed60
// Adapted bodies: ScatterTable_9aed60::FindOccupied, Begin, End, ForEach from BSTScatterTableBase in reconstruction/bsscript/BSTScatterTableBase_9eb170.h and .cpp
#include "FreeFunction_9aed60.h"

namespace
{
    struct SaveEntryFunctor_9aed60
    {
        SaveEntryFunctor_9aed60(Context_9aed60* a_ctx, SaveStorage_9aed60* a_storage)
            : ctx(a_ctx)
            , storage(a_storage)
            , success(true)
        {}

        ForEachResult_9aed60 operator()(EntryValue_9aed60* const& a_value)
        {
            success = success && a_value != nullptr && SaveEntry_9aed60(a_value, ctx, storage);
            return success ? ForEachResult_9aed60::kContinue : ForEachResult_9aed60::kStop;
        }

        Context_9aed60*     ctx;
        SaveStorage_9aed60* storage;
        bool                success;
    };
}

// Serializes the table header, active entry count, and each occupied entry value to save storage.
bool Function9aed60(TableOwner_9aed60* a_self, Context_9aed60* a_ctx, SaveStorage_9aed60* a_storage)
{
    if (!WriteHeader_9aed60(a_storage, a_self->headerId18)) {
        return false;
    }
    if (WriteCount_9aed60(a_storage, a_self->table.Size()) != 0) {
        return false;
    }

    SaveEntryFunctor_9aed60 functor(a_ctx, a_storage);
    a_self->table.ForEach(functor);
    return functor.success;
}
