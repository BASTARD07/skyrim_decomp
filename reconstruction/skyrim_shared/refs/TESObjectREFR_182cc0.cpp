// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x182cc0 TESObjectREFR::Function182cc0
// Adapted bodies: none
#include "TESObjectREFR_182cc0.h"

// Resolves a_ref's handle once and walks a_list for the entry carrying that same handle.
RefHandleEntry* TESObjectREFR::Function182cc0(TESObjectREFR* a_ref, RefHandleNode* a_list)
{
    if (a_ref) {
        BSPointerHandle handle;
        BSPointerHandleManagerInterface::Function2f60c0(reinterpret_cast<HandledObject*>(a_ref), &handle);
        RefHandleNode* node = a_list;
        if (node) {
            do {
                RefHandleNode* next = node->next;
                if (!next && !node->item) {
                    break;
                }
                RefHandleEntry* entry = node->item;
                if (entry->handle == handle.value) {
                    return entry;
                }
                node = next;
            } while (node);
        }
    }
    return nullptr;
}
