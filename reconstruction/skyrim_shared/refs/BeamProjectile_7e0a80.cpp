// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x7e0a80 BeamProjectile::BeamProjectile
#include "BeamProjectile_7e0a80.h"

// Initializes the three subobject entries and zeroes the trailing state fields.
BeamProjectile::BeamProjectile()
    : sub00()
    , sub18()
    , sub30()
    , unk48(0)
    , unk4C(0)
    , unk50(0)
{
}
