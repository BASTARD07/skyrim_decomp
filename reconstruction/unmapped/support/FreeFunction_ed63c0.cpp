// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed63c0 Functioned63c0
// CI hash: 0xed63c0 ?Functioned63c0@@YAIPEAUBlock_ed63c0@@PEAX11@Z
// Adapted bodies: none.
#include "FreeFunction_ed63c0.h"

// NOTE: The payload starts one block after the record header.
// Update the record flags and translate the evaluation status into a result code.
unsigned Functioned63c0(Block_ed63c0* payload, void* first, void* second, void* third)
{
    auto& record = payload[-1];
    const unsigned status = Evaluate_ed63c0(&record, first, second, third, payload + 2);
    record.flags &= 0xa0000000u;
    record.flags |= status;
    switch (status) {
    case 0: return 0;
    case 1: return 3;
    case 2: return 1;
    case 4: return 2;
    default: return 3;
    }
}
