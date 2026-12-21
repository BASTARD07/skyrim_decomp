// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf20440 (unmapped/support/Ownerf20440_f20440): source copied, the class name and the leaf class replaced.
// 0xf206b0 Ownerf206b0::Functionf206b0
// CI hash: 0xf206b0 ?Functionf206b0@Ownerf206b0@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Ownerf206b0_f206b0.h"

// Walks the tree: runs the leaf call on the member, then visits every present child when the virtual call returns non-null.
void Ownerf206b0::Functionf206b0(Ownerf206b0* a_node)
{
    if (a_node) {
        if (a_node->unk40) {
            a_node->unk40->Invoke();
        }
        if (a_node->Unk_03()) {
            for (std::uint32_t i = 0; i < a_node->count; ++i) {
                if (a_node->children[i]) {
                    Functionf206b0(a_node->children[i]);
                }
            }
        }
    }
}