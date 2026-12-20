// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xf20440 Ownerf20440::Functionf20440
// CI hash: 0xf20440 ?Functionf20440@Ownerf20440@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Ownerf20440_f20440.h"

// Walks the tree: runs the leaf call on the member, then visits every present child when the virtual call returns non-null.
void Ownerf20440::Functionf20440(Ownerf20440* a_node)
{
    if (a_node) {
        if (a_node->unk40) {
            a_node->unk40->Invoke();
        }
        if (a_node->Unk_03()) {
            for (std::uint32_t i = 0; i < a_node->count; ++i) {
                if (a_node->children[i]) {
                    Functionf20440(a_node->children[i]);
                }
            }
        }
    }
}