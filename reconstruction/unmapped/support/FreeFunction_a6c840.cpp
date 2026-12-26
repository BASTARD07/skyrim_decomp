// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa6c840 Functiona6c840
// Adapted bodies: none
#include "FreeFunction_a6c840.h"

namespace {

// Updates the sub-owner and matching entry when result is zero, then decrements the pending count.
inline void Handle_a6c840(Callable_a6c840* self, std::int32_t result, std::uint64_t requestId, Content125ac80 content)
{
    (void)requestId;
    if (result == 0) {
        if (self->owner08->sub08 != nullptr) {
            self->owner08->sub08->Functiona6db30(self->capture10, content);
        }
        if (Entry_a6c840* const entry = self->owner08->FindEntry(self->capture10)) {
            entry->SetContent(content);
        }
    }
    --self->owner08->count44;
    if (self->owner08->count44 <= 0) {
        self->owner08->sub08->Finish();
    }
}

// noexcept: target exception data has a terminate state covering these calls.
inline void Invoke_a6c840(Callable_a6c840* self, const std::int32_t& result, const std::uint64_t& requestId, const Content125ac80& content) noexcept
{
    Handle_a6c840(self, result, requestId, content);
}

}  // namespace

// Applies a completed content response to the sub-owner and matching entry, then decrements the pending count and finishes when zero.
void Functiona6c840(Callable_a6c840* self, const std::int32_t& result, const std::uint64_t& requestId, const Content125ac80& content)
{
    Invoke_a6c840(self, result, requestId, content);
}
