// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x14e8e30 BSTreeNode::LinkObject
#include "BSTreeNode_14e8e30.h"

void BSTreeNode::LinkObject(void* a_arg)
{
    Call14e883014e8e30(this);
    std::uint32_t index2 = 0;
    std::uint32_t index = index2;
    if (unk198 > index) {
        do {
            void** entries = unk188;
            entries[index] = CallEE539014e8e30(a_arg);
            ++index;
        } while (index < unk198);
    }
    if (unk1b0 > index2) {
        do {
            void** entries = unk1a0;
            entries[index2] = CallEE539014e8e30(a_arg);
            ++index2;
        } while (index2 < unk1b0);
    }
}
