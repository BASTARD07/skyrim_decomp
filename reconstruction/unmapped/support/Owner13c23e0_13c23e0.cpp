// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the buffer slot follows the shape of the matched 0x12dc260 unit (reconstruction/unmapped/support/DualBufferHolder12dc260.cpp).
// 0x13c23e0 Owner13c23e0::~Owner13c23e0
// Adapted bodies: none.
// CI hash: 0x13c23e0 ??1Owner13c23e0@@QEAA@XZ
#include "Owner13c23e0_13c23e0.h"

// Destroys both buffers: the members are destroyed in reverse order of their declaration.
Owner13c23e0::~Owner13c23e0() noexcept = default;
