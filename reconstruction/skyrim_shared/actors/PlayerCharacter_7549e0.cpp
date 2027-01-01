// Source exposure: mixed (the pinned image listing; community declarations; sibling locations reported by the origin check, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7549e0 PlayerCharacter::Function7549e0
// Adapted bodies: none known. The origin check reports the stand-in helpers below as similar to sibling bodies; those sibling files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402c0000_2_f4.cpp:26 resembles BSHandleRefObject::GetRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_3_o2.cpp:861 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_4_f5.cpp:79 resembles BSPointerHandleManagerInterface::GetSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "PlayerCharacter_7549e0.h"

// Walks the dropped-reference list: a resolved reference with a scene node is touched once and its
// entry removed; every entry with a nonzero handle is removed, except a resolved reference without
// a scene node, which stays in the list.
void PlayerCharacter::Function7549e0()
{
    if (IsListNodeEmpty(droppedRefList)) {
        return;
    }
    ListNode17f760* previous = &droppedRefList;
    ListNode17f760* node = &droppedRefList;
    while (node != nullptr && !IsListNodeEmpty(*node)) {
        const ObjectRefPtr resolved(node->item);
        if (resolved && resolved->Slot70() == nullptr) {
            previous = node;
            node = node->next;
        } else {
            if (resolved) {
                SetMotionType(resolved->Slot70(), 1, true, true, true);
                RunCollisionCommandC(resolved->Slot70(), true, true, false);
            }
            if (node->item) {
                RemoveListNode(droppedRefList, node->item);
            }
            node = previous->next;
        }
    }
}
