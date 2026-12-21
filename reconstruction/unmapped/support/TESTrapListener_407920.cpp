// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x407920 TESTrapListener::~TESTrapListener
// Adapted bodies: none
#include "TESTrapListener_407920.h"

// Deletes each node in the listener's linked list, clears the head pointer, and destroys base subobjects.
TESTrapListener::~TESTrapListener()
{
    TrapNode* current = head;
    while (current != nullptr)
    {
        TrapNode* nextNode = current->next;
        delete current;
        current = nextNode;
    }
    head = nullptr;
}
