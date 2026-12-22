// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function118ea90, Resource118ea90, State118ea90, reserved0_118ea90, reserved1_118ea90, Release118ea90, prefix, mode, gap, first, second, current, unknown, pending, Slot118ea90, resource, Reset118ea90: GUESS(low)
#pragma once

struct Resource118ea90
{
    virtual void reserved0_118ea90() = 0;
    virtual void reserved1_118ea90() = 0;
    virtual void Release118ea90() = 0;
};

struct Slot118ea90
{
    Resource118ea90* resource;

    void Reset118ea90()
    {
        if (resource)
            resource->Release118ea90();
        resource = nullptr;
    }
};

struct State118ea90
{
    unsigned char prefix[0x10];
    unsigned char mode;
    unsigned char gap[0x2F];
    Slot118ea90 first;
    Slot118ea90 second;
    void* current;
    unsigned char unknown[0x30];
    void* pending;
};

void Function118ea90(State118ea90* state, unsigned char mode);
