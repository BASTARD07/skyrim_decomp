// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// TESObjectREFR, TESObjectREFR::Function182cc0, BSPointerHandleManagerInterface,
// BSPointerHandleManagerInterface::Function2f60c0, BSPointerHandle, HandledObject,
// RefHandleEntry, RefHandleEntry::handle, RefHandleNode, RefHandleNode::item,
// RefHandleNode::next, a_ref, a_list, handle, node, next, entry: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

// A handle the game keeps for a reference so it can name it again later.
struct BSPointerHandle
{
    std::uint32_t value;  // 0
};

struct HandledObject;

class BSPointerHandleManagerInterface
{
public:
    // Fills a_out from a_object and hands a_out back.
    static BSPointerHandle* Function2f60c0(HandledObject* a_object, BSPointerHandle* a_out);
};

// One list entry, keyed by the handle of the reference it records.
struct RefHandleEntry
{
    std::uint32_t handle;  // 0
};

// A node of the handle list: the entry it holds and the node that follows it.
struct RefHandleNode
{
    RefHandleEntry* item;  // 00
    RefHandleNode*  next;  // 08
};

class TESObjectREFR
{
public:
    // The entry of a_list whose handle names a_ref, or null when a_list holds none.
    static RefHandleEntry* Function182cc0(TESObjectREFR* a_ref, RefHandleNode* a_list);  // compared: 0x182cc0
};
