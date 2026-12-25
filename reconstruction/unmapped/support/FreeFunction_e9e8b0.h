// Source exposure: mixed (this project's unit for 0xe9e7e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// TreeNode_e9e8b0, ListNode_e9e8b0, SubMgr_e9e8b0: GUESS(low) STANDIN
// value00, unk08, left18, right20, prev00, next08, root10, unk00, sentinel48, FindInTree_e9e8b0, a_node, a_key, OnMatch_e9e8b0, a_subMgr, Functione9e8b0, FindNode_e9e8b0, a_root, found, ProcessSubMgr_e9e8b0, cur, sentinel, root, next, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TreeNode_e9e8b0 {
    void* value00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    TreeNode_e9e8b0* left18;
    TreeNode_e9e8b0* right20;
};

struct ListNode_e9e8b0 {
    ListNode_e9e8b0* prev00;
    ListNode_e9e8b0* next08;
    TreeNode_e9e8b0* root10;
};

struct SubMgr_e9e8b0 {
    std::uint8_t unk00[0x48];
    ListNode_e9e8b0 sentinel48;
};

TreeNode_e9e8b0* FindInTree_e9e8b0(TreeNode_e9e8b0* a_node, void* a_key);

void OnMatch_e9e8b0(SubMgr_e9e8b0* a_subMgr, ListNode_e9e8b0* a_node);

void Functione9e8b0(SubMgr_e9e8b0* a_subMgr, void* a_key);

// guess: searches a tree node and its left/right subtrees for a_key.
static inline TreeNode_e9e8b0* FindNode_e9e8b0(TreeNode_e9e8b0* a_root, void* a_key)
{
    if (!a_root) {
        return nullptr;
    }
    if (a_root->value00 == a_key) {
        return a_root;
    }
    TreeNode_e9e8b0* found = FindInTree_e9e8b0(a_root->left18, a_key);
    if (!found) {
        found = FindInTree_e9e8b0(a_root->right20, a_key);
    }
    return found;
}

// guess: processes a sub-manager's intrusive list, moving entries matching a_key to the front.
static inline void ProcessSubMgr_e9e8b0(SubMgr_e9e8b0* a_subMgr, void* a_key)
{
    ListNode_e9e8b0* cur = a_subMgr->sentinel48.next08;
    ListNode_e9e8b0* sentinel = &a_subMgr->sentinel48;
    while (cur != sentinel) {
        TreeNode_e9e8b0* root = cur->root10;
        ListNode_e9e8b0* next = cur->next08;
        if (FindNode_e9e8b0(root, a_key)) {
            OnMatch_e9e8b0(a_subMgr, cur);
            cur->prev00->next08 = cur->next08;
            cur->next08->prev00 = cur->prev00;
            cur->next08 = sentinel->next08;
            cur->prev00 = sentinel;
            sentinel->next08->prev00 = cur;
            sentinel->next08 = cur;
        }
        cur = next;
    }
}
