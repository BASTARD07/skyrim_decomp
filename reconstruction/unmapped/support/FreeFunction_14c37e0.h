// Source exposure: mixed (a sibling decompilation by way of bsscript/IFuncCallQuery_14dd8f0.h; community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Function14c37e0, queue, writer, message, index, current, end, result, storage, context, success, query: GUESS(low)
// WriteMessage_14c37e0, IFuncCallQuery: GUESS(low) STANDIN
// WriteQuery: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declaration from bsscript/IFuncCallQuery_14dd8f0.h
#pragma once

#include <cstdint>
#include <cstddef>

#include "bsscript/VirtualMachine_14c1780.h"

namespace BSScript
{
    namespace Internal
    {
        // Partial view: the merged header of the class repeats types of the header included here.
        class IFuncCallQuery
        {
        public:
            bool WriteQuery(BSStorage& storage, const IVMSaveLoadInterface& context) const;  // external: 0x14dd8f0
        };

        std::uint32_t Function14c37e0(const BSTArray<FunctionMessage>& queue, WriteFunctor_14c1780& writer);  // compared: 0x14c37e0
    }
}
