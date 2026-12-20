// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x148380 Effect::~Effect
// Adapted bodies: none
#include "Effect_148380.h"

Effect::~Effect()
{
    condition.Clear();
}
