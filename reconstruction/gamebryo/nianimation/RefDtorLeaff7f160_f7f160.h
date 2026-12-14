// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference.
// SPDX-License-Identifier: CC0-1.0
// NiLightDimmerController: SIBLING(fo4-private@1b765c70, author-permission); name lead, identity unproven
// Stand-in types and fields: GUESS(low); offsets observed on the target.
#pragma once
#include <cstdint>
#include <intrin.h>

void operator delete(void*, unsigned __int64) noexcept;

struct TimelineReff7f160;
struct TimelineTablef7f160
{
    void* unused;
    void (*destroy)(TimelineReff7f160*);
};

struct TimelineReff7f160
{
    TimelineTablef7f160* table;
    // volatile: the target updates the reference count atomically.
    volatile long count;
};

struct TimelinePtrf7f160
{
    // Atomically releases the held reference and destroys it on the last reference.
    ~TimelinePtrf7f160()
    {
        auto* referent = value;
        if (referent) {
            // Decrement the shared reference count atomically.
            if (_InterlockedDecrement(&referent->count) == 0) {
                referent->table->destroy(referent);
            }
        }
    }

    TimelineReff7f160* value;
};

class TimelineBasef7f160
{
public:
    virtual ~TimelineBasef7f160();
    std::uint8_t state[0x40];
};

class RefDtorLeaff7f160 : public TimelineBasef7f160
{
public:
    ~RefDtorLeaff7f160() override;
    TimelinePtrf7f160 data;
};
