// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node11b1400, Tree11b1400, Function11b1400: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Node11b1400
{
    std::uint8_t unk00[0x10];  // +0x00
    Node11b1400* parent;       // +0x10
    Node11b1400* left;         // +0x18
    Node11b1400* right;        // +0x20
};
static_assert(offsetof(Node11b1400, parent) == 0x10, "Node11b1400::parent offset mismatch");
static_assert(offsetof(Node11b1400, left) == 0x18, "Node11b1400::left offset mismatch");
static_assert(offsetof(Node11b1400, right) == 0x20, "Node11b1400::right offset mismatch");

struct Tree11b1400
{
    Node11b1400* root;  // +0x00
};

void Function11b1400(Tree11b1400* a_tree, Node11b1400* a_old, Node11b1400* a_new);  // compared: 0x11b1400
