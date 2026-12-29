// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function258b50, Node_258b50, Header_258b50, List_258b50, value, next, unknown, reserved, count, Contains, SetValue, SwapValues, SwapWithNext, Find, Walk_258b50, previous, current, wanted, node, other, head, a_value: GUESS(low)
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

    // Stores a value; an empty one never replaces what is there.
    void SetValue(void* a_value)
    {
        if (a_value)
            value = a_value;
    }

    // Exchanges the values of two nodes.
    void SwapValues(Node_258b50* other)
    {
        void* otherValue = other->value;
        void* ownValue = value;
        SetValue(otherValue);
        other->SetValue(ownValue);
    }

    void* value;
    Node_258b50* next;
};

// A place in a chain of nodes, with the nodes on both sides of it.
struct Walk_258b50 {
    explicit Walk_258b50(Node_258b50* head) : previous(nullptr), current(head) {}

    // Goes to the node that holds the value. The chain must hold it: the walk reads one node ahead.
    // NOTE: original tests for the end here and in SwapWithNext all the same.
    void Find(const void* wanted)
    {
        next = current->next;
        while (current) {
            if (current->value == wanted)
                break;
            previous = current;
            current = next;
            next = current->next;
        }
    }

    // Moves the current node one place down. The head is part of the list itself, so there only the values change places.
    void SwapWithNext()
    {
        if (!current || !next)
            return;
        if (previous) {
            previous->next = current->next;
            current->next = next->next;
            next->next = current;
        } else {
            current->SwapValues(next);
        }
    }

    Node_258b50* previous;
    Node_258b50* current;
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
