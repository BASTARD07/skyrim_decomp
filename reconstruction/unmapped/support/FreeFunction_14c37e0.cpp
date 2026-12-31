// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x14c37e0 BSScript::Internal::Function14c37e0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FreeFunction_14c37e0.h"

using namespace BSScript;
using namespace BSScript::Internal;

// Writes one message: its type, its stack and, when it has one, its query.
inline bool WriteMessage_14c37e0(const FunctionMessage& message, BSStorage* storage, IVMSaveLoadInterface* context)
{
    using BSStorageDefs::ErrorCode;
    bool success = storage->WriteValue(static_cast<std::uint8_t>(message.type)) == ErrorCode::kNone &&
                   storage->WriteValue(message.stack->stackID) == ErrorCode::kNone;
    auto query = message.funcQuery;
    success = success && storage->WriteValue(static_cast<std::uint8_t>(query != nullptr)) == ErrorCode::kNone;
    if (query) {
        if (success) {
            success = message.funcQuery->WriteQuery(*storage, *context);
        }
    }
    return success;
}

// Writes queued function messages until a storage or query write fails.
std::uint32_t BSScript::Internal::Function14c37e0(const BSTArray<FunctionMessage>& queue, WriteFunctor_14c1780& writer)
{
    std::uint32_t result = 1;
    if (queue.size()) {
        auto current = queue.data();
        auto end = current + queue.size();
        for (std::size_t index = 0; current + index != end; ++index) {
            writer.bSuccess = writer.bSuccess && WriteMessage_14c37e0(current[index], writer.pStorage, writer.pInterface);
            result = writer.bSuccess;
            if (result != 1) {
                break;
            }
        }
    }
    return result;
}
