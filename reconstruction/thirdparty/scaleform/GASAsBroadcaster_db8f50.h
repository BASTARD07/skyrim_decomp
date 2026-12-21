// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// GASAsBroadcaster: CRASHLOGGER_PDB(59818@2026.10.24)
// GASAsBroadcaster::BroadcastMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// GASAsBroadcaster::VisitListeners, GASAsBroadcaster::MessageVisitor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GASAsBroadcaster
{
public:
    class MessageVisitor
    {
    public:
        virtual void Visit(void* a_listener);  // external
        std::uint32_t argCount;
        std::uint32_t firstArgBottomIndex;

        MessageVisitor(std::uint32_t a_argCount, std::uint32_t a_firstArgBottomIndex) :
            argCount(a_argCount),
            firstArgBottomIndex(a_firstArgBottomIndex)
        {
        }
    };

    static void VisitListeners(void* a_env, void* a_broadcaster, const void* a_eventName, MessageVisitor* a_visitor);  // external
    static bool BroadcastMessage(void* a_env, void* a_broadcaster, const void* a_eventName, std::uint32_t a_argCount, std::uint32_t a_firstArgBottomIndex);  // compared: 0xdb8f50
};
static_assert(sizeof(GASAsBroadcaster::MessageVisitor) == 0x10, "MessageVisitor size");
