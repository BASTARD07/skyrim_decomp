// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe538b0 BSResourceIndexedCompound::bsric_copy_and_ensure_entry_e538b0
// Adapted bodies: none
#include "FreeFunction_e538b0.h"

// Implements BSResourceIndexedCompound::bsric_copy_and_ensure_entry_e538b0 matching the pinned binary behavior.
extern "C" void bsbuffer_copy_from_blob2(BSResourceIndexedCompound* self, void* data, std::uint8_t flag);

extern "C" void bsric_ensure_entry_alloc(void* entryTable, void* source, void* data);

// bsric_copy_and_ensure_entry_e538b0: GUESS(low)
// Copies the source blob when the entry is in the secondary state, then ensures its allocation.
static inline bool needsSecondaryCopy(const BSResourceIndexedCompound* self) {
    const std::uint8_t shifted = static_cast<std::uint8_t>(self->flags.observed >> 1);
    return (shifted & 1) != 0;
}

extern "C" void bsric_copy_and_ensure_entry_e538b0(BSResourceIndexedCompound* self, void* source, void* data) {
    if (!(self->flags.value & 1) || needsSecondaryCopy(self)) {
        bsbuffer_copy_from_blob2(self, data, static_cast<std::uint8_t>((self->flags.observed >> 1) & 1));
    }
    bsric_ensure_entry_alloc(self->entryTable, source, data);
}
