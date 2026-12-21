// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1193720, Node1193720, Owner1193720, State1193720, Remove1193720, Reset1193720, unknown, link, next, state, head: GUESS(low)
#pragma once

struct Node1193720
{
    Node1193720* link;
    Node1193720* next;
};

struct State1193720
{
    unsigned char unknown[0x620];
};

struct Owner1193720
{
    unsigned char unknown[0x38];
    State1193720 state;
    Node1193720 head;
};

void Remove1193720(Owner1193720* owner, Node1193720* node);
void Reset1193720(State1193720* state);

void Function1193720(Owner1193720* owner);
