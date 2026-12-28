// Source exposure: mixed (the pinned image listing; skyrim_shared/world/TESObjectCELL_2c0c70.h, MIT; CharmedBaryon/CommonLibSSE-NG@b93280e, MIT).
// Code origin: original reconstruction from the pinned image listing; includes MIT-adapted table-walk and ref-counting helpers from FreeFunction_2ce4f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2ce4f0 Function2ce4f0
// Adapted bodies: none in this source file (see FreeFunction_2ce4f0.h for header helper attribution).
// FloorToInt_2ce4f0, VisitRef_2ce4f0: GUESS(low)
#include "FreeFunction_2ce4f0.h"

namespace
{
    // Floors a single-precision coordinate to an integer cell-space value.
    inline std::int32_t FloorToInt_2ce4f0(float a_val)
    {
        const std::int32_t truncated = static_cast<std::int32_t>(a_val);
        const float        floored = static_cast<float>(truncated);
        return static_cast<std::int32_t>((a_val - floored >= 0.0f) ? floored : floored - 1.0f);
    }

    // Adds a single retained reference to the cell covering its XY coordinates.
    inline std::uint32_t VisitRef_2ce4f0(Context_2ce4f0* a_ctx, RefPtr_2ce4f0 a_ref)
    {
        WorldHolder_2ce4f0** const holder = a_ctx->holder00;
        if (a_ref.ptr00 != nullptr) {
            const std::int32_t cellX = FloorToInt_2ce4f0(a_ref.ptr00->posX54) >> 12;
            const std::int32_t cellY = FloorToInt_2ce4f0(a_ref.ptr00->posY58) >> 12;
            Cell_2ce4f0* const cell = (*holder)->world00->CellAtCoordinates_1b4b50(cellX, cellY);
            if (cell != nullptr) {
                cell->AddReference_2d6f80(a_ref.ptr00, 0u);
            }
        }
        return 1u;
    }
}

// Registers each non-null reference in a_set with the world-space cell covering its XY coordinates.
std::uint32_t Function2ce4f0(const RefSet_2ce4f0* a_set, Context_2ce4f0* a_ctx)
{
    RefSet_2ce4f0::Iterator       it = a_set->begin();
    const RefSet_2ce4f0::Iterator last = a_set->end();
    std::uint32_t                 result = 1u;
    while (it != last && result == 1u) {
        result = VisitRef_2ce4f0(a_ctx, (*it).key00);
        ++it;
    }

    return result;
}
