// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xf5f650 BSBlendTreadTransfInterpolator::dtor_deleting
// CI hash: 0xf5f650 ??_EBSBlendTreadTransfInterpolator@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSBlendTreadTransfInterpolator_f5f650.h"

// Explicitly instantiate array creation so the compiler emits the vector deleting destructor.
template std::unique_ptr<BSBlendTreadTransfInterpolator[]> std::make_unique<BSBlendTreadTransfInterpolator[]>(std::size_t);
