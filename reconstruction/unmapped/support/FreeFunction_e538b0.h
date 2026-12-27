// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSResourceIndexedCompound::bsric_copy_and_ensure_entry_e538b0: GUESS(low)
// bsric_copy_and_ensure_entry_e538b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

// Flag byte observed while an indexed compound entry is being copied.
union CompoundFlagByte {
    std::uint8_t value;
    // volatile: each bit-1 read is an independent observation of the flag byte across branches
    volatile std::uint8_t observed;
};

// Shared indexed-compound header state used by the copy-and-ensure helper.
struct BSResourceIndexedCompound {
    std::uint8_t header[0x10];
    void* entryTable;
    std::uint8_t backing[0x70];
    CompoundFlagByte flags;
};

extern "C" void bsric_copy_and_ensure_entry_e538b0(BSResourceIndexedCompound* self, void* source, void* data);
