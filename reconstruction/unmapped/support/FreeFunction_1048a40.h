// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1048a40, Node1048a40, fieldB0, fieldB8, Function107f400, Function10a0670: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node1048a40
{
    uint8_t unk00[0xB0];
    void* fieldB0;
    void* fieldB8;
};

static_assert(offsetof(Node1048a40, fieldB0) == 0xB0, "Node1048a40::fieldB0 offset");
static_assert(offsetof(Node1048a40, fieldB8) == 0xB8, "Node1048a40::fieldB8 offset");

void Function107f400(void* a_ptr);
void Function10a0670(void* a_ptr);

void Function1048a40(Node1048a40* a_node);  // compared: 0x1048a40
