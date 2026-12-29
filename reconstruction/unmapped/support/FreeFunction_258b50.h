// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function258b50, Node_258b50, Header_258b50, List_258b50, value, next, unknown, reserved, count, Contains, wanted, node: GUESS(low)
#pragma once

struct Node_258b50 {
    // Tells whether this node or one behind it holds the value.
    bool Contains(const void* wanted) const
    {
        const Node_258b50* node = this;
        while (node && node->value != wanted)
            node = node->next;
        return node != nullptr;
    }

    void* value;
    Node_258b50* next;
};

struct Header_258b50 {
    void* unknown;
};

struct List_258b50 : Header_258b50, Node_258b50 {
    unsigned reserved;
    unsigned count;
};

void Function258b50(List_258b50* list, void* value);
