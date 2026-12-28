// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functionea47f0: GUESS(low)
// Entryea47f0: STANDIN GUESS(low)
// gEntriesea47f0: GUESS(low)
// PadHandleea47f0, value, unk00, handle, unk08, id, unk10: GUESS(low); the handle is what 0xe7b2a0 returns
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// The handle that the caller gets for an open pad; 0 when the pad is not open.
struct PadHandleea47f0 {
    std::int32_t value;
};

struct Entryea47f0 {
    std::uint32_t   unk00;
    PadHandleea47f0 handle;
    std::uint32_t   unk08;
    std::int32_t    id;
    std::uint8_t    unk10[0x23A8];
};
static_assert(offsetof(Entryea47f0, handle) == 0x04, "handle sits at 0x04");
static_assert(offsetof(Entryea47f0, id) == 0x0C, "id sits at 0x0C");
static_assert(sizeof(Entryea47f0) == 0x23B8, "Entryea47f0 is 0x23B8 bytes");

extern Entryea47f0 gEntriesea47f0[4];

// Returns a pointer to the entry matching id, or null if not found.
Entryea47f0* Functionea47f0(std::int32_t id);  // compared: 0xea47f0
