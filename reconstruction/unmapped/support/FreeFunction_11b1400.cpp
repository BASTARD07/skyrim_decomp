// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11b1400 Function11b1400
// Adapted bodies: none
#include "FreeFunction_11b1400.h"

// Replaces a_old with a_new in the binary tree, re-linking parent and child pointers and clearing a_old.
void Function11b1400(Tree11b1400* a_tree, Node11b1400* a_old, Node11b1400* a_new)
{
    Node11b1400* parent = a_old->parent;
    if (parent) {
        if (a_old == a_tree->root) {
            a_tree->root = a_new;
        } else {
            Node11b1400** slot = (parent->left == a_old) ? &parent->left : &parent->right;
            *slot = a_new;
        }
        if (a_new) {
            a_new->parent = parent;
            Node11b1400* left = a_old->left;
            if (left) {
                a_new->left = left;
                left->parent = a_new;
            }
            Node11b1400* right = a_old->right;
            if (right) {
                a_new->right = right;
                right->parent = a_new;
            }
        }
    }
    a_old->right = nullptr;
    a_old->left = nullptr;
    a_old->parent = nullptr;
}
