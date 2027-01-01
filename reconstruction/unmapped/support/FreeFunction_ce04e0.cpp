// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: RotateLeft, RotateRight, RepairLeft and RepairRight.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce04e0 UnlinkTree_ce04e0
// CI hash: 0xce04e0 ?UnlinkTree_ce04e0@@YAXPEAUFreeSpan_ce0040@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_4_o2.cpp:531
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_4_o2.cpp:733
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_1_o2.cpp:881 resembles RotateLeft (found by the origin check; not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_1_o2.cpp:1041 resembles RotateRight (found by the origin check; not opened while drafting; CC0-1.0)
// Adapted bodies: RotateLeft, RotateRight, RepairLeft and RepairRight (RotateInner, RotateOuter and FixupTaggedRBDeleteLeft there).
#include "FreeFunction_ce04e0.h"

// Turns the link between a span and its right child, so that the child takes the place of the span.
inline void RotateLeft(FreeSpan_ce0040** a_root, FreeSpan_ce0040* a_span)
{
    FreeSpan_ce0040* child = a_span->right;
    FreeSpan_ce0040* parent = a_span->Parent();
    FreeSpan_ce0040* moved = child->left;
    child->left = a_span;
    a_span->SetParent(child);
    a_span->right = moved;
    if (moved) {
        moved->SetParent(a_span);
    }
    if (!parent) {
        *a_root = child;
    } else if (parent->left == a_span) {
        parent->left = child;
    } else {
        parent->right = child;
    }
    child->SetParent(parent);
}

// The mirror image of RotateLeft.
inline void RotateRight(FreeSpan_ce0040** a_root, FreeSpan_ce0040* a_span)
{
    FreeSpan_ce0040* child = a_span->left;
    FreeSpan_ce0040* parent = a_span->Parent();
    FreeSpan_ce0040* moved = child->right;
    child->right = a_span;
    a_span->SetParent(child);
    a_span->left = moved;
    if (moved) {
        moved->SetParent(a_span);
    }
    if (!parent) {
        *a_root = child;
    } else if (parent->right == a_span) {
        parent->right = child;
    } else {
        parent->left = child;
    }
    child->SetParent(parent);
}

// One step of the repair when the left side of a_parent is a black span short. Gives true when the tree is balanced
// again; otherwise a_span and a_parent have moved one level up.
inline bool RepairLeft(FreeSpan_ce0040** a_root, FreeSpan_ce0040*& a_span, FreeSpan_ce0040*& a_parent)
{
    bool done = false;
    FreeSpan_ce0040* sibling = a_parent->right;
    if (sibling->IsRed()) {
        sibling->SetBlack();
        a_parent->SetRed();
        RotateLeft(a_root, a_parent);
        sibling = a_parent->right;
    }
    FreeSpan_ce0040* inner = sibling->left;
    FreeSpan_ce0040* outer = sibling->right;
    if ((!inner || inner->IsBlack()) && (!outer || outer->IsBlack())) {
        sibling->SetRed();
        a_span = a_parent;
        a_parent = a_parent->Parent();
    } else {
        if (!outer || outer->IsBlack()) {
            inner->SetBlack();
            sibling->SetRed();
            RotateRight(a_root, sibling);
            sibling = a_parent->right;
        }
        sibling->SetColor(a_parent->IsBlack());
        a_parent->SetBlack();
        if (sibling->right) {
            sibling->right->SetBlack();
        }
        RotateLeft(a_root, a_parent);
        done = true;
    }
    return done;
}

// One step of the repair when the right side of a_parent is a black span short. Gives true when the tree is balanced
// again; otherwise a_span and a_parent have moved one level up.
inline bool RepairRight(FreeSpan_ce0040** a_root, FreeSpan_ce0040*& a_span, FreeSpan_ce0040*& a_parent)
{
    bool done = false;
    FreeSpan_ce0040* sibling = a_parent->left;
    if (sibling->IsRed()) {
        sibling->SetBlack();
        a_parent->SetRed();
        RotateRight(a_root, a_parent);
        sibling = a_parent->left;
    }
    FreeSpan_ce0040* inner = sibling->right;
    FreeSpan_ce0040* outer = sibling->left;
    if ((!inner || inner->IsBlack()) && (!outer || outer->IsBlack())) {
        sibling->SetRed();
        a_span = a_parent;
        a_parent = a_parent->Parent();
    } else {
        if (!outer || outer->IsBlack()) {
            inner->SetBlack();
            sibling->SetRed();
            RotateLeft(a_root, sibling);
            sibling = a_parent->left;
        }
        sibling->SetColor(a_parent->IsBlack());
        a_parent->SetBlack();
        if (sibling->left) {
            sibling->left->SetBlack();
        }
        RotateRight(a_root, a_parent);
        done = true;
    }
    return done;
}

// A span with two children gives its place and its colour to the next larger span. When a black span left its old
// place, the spans on that path are one black span short, which the loop repairs from there upwards.
void UnlinkTree_ce04e0(FreeSpan_ce0040* a_span)
{
    bool black = a_span->IsBlack();
    FreeSpan_ce0040* left = a_span->left;
    FreeSpan_ce0040** root = a_span->root;
    FreeSpan_ce0040* right = a_span->right;
    FreeSpan_ce0040* successor = a_span;
    FreeSpan_ce0040* child;
    FreeSpan_ce0040* childParent;

    if (!left) {
        child = right;
    } else if (!right) {
        child = left;
    } else {
        successor = right;
        while (successor->left) {
            successor = successor->left;
        }
        child = successor->right;
    }

    if (successor == a_span) {
        childParent = a_span->Parent();
        if (child) {
            child->SetParent(childParent);
        }
        if (childParent) {
            if (a_span == childParent->left) {
                childParent->left = child;
            } else {
                childParent->right = child;
            }
        } else {
            *root = child;
        }
    } else {
        left->SetParent(successor);
        successor->left = left;
        if (right == successor) {
            childParent = successor;
        } else {
            childParent = successor->Parent();
            if (child) {
                child->SetParent(childParent);
            }
            childParent->left = child;
            successor->right = right;
            right->SetParent(successor);
        }

        FreeSpan_ce0040* parent = a_span->Parent();
        if (parent) {
            if (a_span == parent->left) {
                parent->left = successor;
            } else {
                parent->right = successor;
            }
        } else {
            *root = successor;
        }
        successor->SetParent(parent);

        bool successorBlack = successor->IsBlack();
        successor->SetColor(black);
        black = successorBlack;
    }

    if (black) {
        bool done;
        do {
            // A red span can simply turn black, and the root has no spans beside it to compare with.
            if (child == *root || (child && !child->IsBlack())) {
                break;
            }
            if (child == childParent->left) {
                done = RepairLeft(root, child, childParent);
            } else {
                done = RepairRight(root, child, childParent);
            }
        } while (!done);
        if (child) {
            child->SetBlack();
        }
    }
}
