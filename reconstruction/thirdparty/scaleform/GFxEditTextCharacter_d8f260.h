// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; continues the project's earlier draft of 0xd8f260 (drafts/sse-steam-1-7-104).
// SPDX-License-Identifier: CC0-1.0
// GASFnCall, GASFnCall::Arg, GASValue, GASValue::ToString, GASAsBroadcaster, GASAsBroadcaster::BroadcastMessage, GASStringNode, GASStringNode::ReleaseNode, GASEnvironment, GASObjectInterface, GASString: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, GASAsBroadcaster::BroadcastFromScript, GASValue::ToText, GASEnvironment::TopIndex, frameTop, pageStart, pageCount, refCount, node, held, thisObject, environment, argCount, call, index, precision, plain, eventName, firstArg, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The inventory names this file after the edit text character; nothing in the function uses it.
class GFxEditTextCharacter
{
};

class GASStringNode
{
public:
    void ReleaseNode();

    std::uint8_t unk00[0x10];
    // 10
    std::uint32_t refCount;
};

class GASString
{
public:
    ~GASString()
    {
        GASStringNode* const held = node;
        if (--held->refCount == 0) {
            held->ReleaseNode();
        }
    }

    GASStringNode* node;
};

// One script stack entry.
struct GASStackEntry
{
    std::uint8_t unk00[0x20];
};

class GASEnvironment
{
public:
    // The index of the top entry on the paged script stack (32 entries a page).
    int TopIndex() const { return static_cast<int>((pageCount - 1) * 32 + (frameTop - pageStart)); }

    std::uint8_t unk00[0x10];
    // 10
    GASStackEntry* frameTop;
    // 18
    GASStackEntry* pageStart;
    std::uint8_t unk20[0x18];
    // 38
    std::uint32_t pageCount;
};
static_assert(offsetof(GASEnvironment, pageCount) == 0x38, "GASEnvironment::pageCount offset");

class GASObjectInterface;

class GASValue
{
public:
    GASString ToString(GASEnvironment* environment, int precision, bool plain) const;

    // The value as plain script text, with the default number precision.
    GASString ToText(GASEnvironment* environment, int precision = -1) const { return ToString(environment, precision, false); }
};

class GASFnCall
{
public:
    GASValue& Arg(std::uint32_t index) const;

    std::uint8_t unk00[0x10];
    // 10
    GASObjectInterface* thisObject;
    std::uint8_t unk18[0x18];
    // 30
    GASEnvironment* environment;
    // 38
    int argCount;
};
static_assert(offsetof(GASFnCall, argCount) == 0x38, "GASFnCall::argCount offset");

class GASAsBroadcaster
{
public:
    static void BroadcastMessage(GASEnvironment* environment, GASObjectInterface* thisObject, const GASString& eventName, int argCount, int firstArg);

    static void BroadcastFromScript(const GASFnCall& call);  // compared: 0xd8f260
};
