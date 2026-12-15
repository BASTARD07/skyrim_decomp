// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xbb4ae0 BSOffsetAnimationGenerator::sub_140AD64F0
// CI hash: 0xbb4ae0 ?sub_140AD64F0@BSOffsetAnimationGenerator@@QEAA_NPEAVhkStringPtr@@@Z
// Adapted bodies: none
#include "BSOffsetAnimationGenerator_bb4ae0.h"

bool BSOffsetAnimationGenerator::sub_140AD64F0(hkStringPtr* a_message)
{
    if (unk50 == nullptr) {
        a_message->ctor_1409cb860("Default Generator not set.");
    } else if (unk60 == nullptr) {
        a_message->ctor_1409cb860("BSOffsetAnimationGenerator requires an offset to function.");
    } else if (unk60->Unk01() != LeafAddressadd7d0::Address()) {
        a_message->ctor_1409cb860("Offset clip generator not of clip generator type.");
    } else if (unk6C >= unk70) {
        a_message->ctor_1409cb860("The range is not setup so that the end is greater than the start.");
    }
    return a_message->getLength() == 0;
}
