// Source exposure: mixed (pinned image; project reference, handle and community declarations).
// Code origin: original reconstruction using the project's reference and handle declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PendingHandle, PendingRef, PendingNode: STANDIN GUESS(low)
// Remove, RemoveAll, Empty, handle, next, pending: GUESS(low)
// a_handle, node, prior, second, previous, ref: GUESS(low)
// PlayerCharacter, NiLight: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function7549e0, Function754bb0, Function2e7570, LightSource, first, third, unknownA0, unknown618: GUESS(low)
#pragma once
#include "skyrim_shared/refs/TESObjectREFR_180a90.h"

using PendingHandle = BSPointerHandle<TESObjectREFR>;
using PendingRef = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
struct PendingNode
{
    PendingHandle handle;
    PendingNode* next;
    bool Empty() const { return !next && !handle.handle; }
    void RemoveAll(bool, bool);
    ~PendingNode() { RemoveAll(false, false); }
    void Remove(PendingHandle a_handle)
    {
        if (!a_handle.handle || Empty()) {
            return;
        }
        auto* node = this;
        auto* prior = node;
        for (; node; node = node->next) {
            if (node->handle.handle == a_handle.handle) {
                if (node == this) {
                    // The embedded head stays in place. Promote its successor if present.
                    if (next) {
                        auto* second = next;
                        next = second->next;
                        handle = second->handle;
                        second->next = nullptr;
                        delete second;
                    } else {
                        handle.handle = 0;
                    }
                } else {
                    prior->next = node->next;
                    node->next = nullptr;
                    delete node;
                }
                return;
            }
            prior = node;
        }
    }
};
static_assert(sizeof(PendingNode) == 0x10, "pending handle and next pointer");

class NiLight;
struct LightSource;

// Both the pending handle pass and the biped light update use this reference layout.
class PlayerCharacter : public TESObjectREFR
{
public:
    void Function7549e0();
    void Function754bb0();
    void Function2e7570(NiLight*);
    unsigned char unknownA0[0x568];
    PendingNode pending;
    unsigned char unknown618[0x390];
    LightSource* first;
    LightSource* third;
};
static_assert(offsetof(PlayerCharacter, pending) == 0x608, "pending list");
static_assert(offsetof(PlayerCharacter, first) == 0x9A8, "light sources");
