// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe6c2e0 Derivede6c2e0::Derivede6c2e0
// CI hash: 0xe6c2e0 ??0Derivede6c2e0@@QEAA@PEAURefTargete6c2e0@@AEBUPayloade6c2e0@@@Z
// Adapted bodies: none
#include "FreeFunction_e6c2e0.h"

// Initializes both bases, sets refCount to 1, retains a_target, and copies the 16-byte payload.
Derivede6c2e0::Derivede6c2e0(RefTargete6c2e0* a_target, const Payloade6c2e0& a_payload)
{
    AddRefTargete6c2e0(a_target);
    target = a_target;
    const std::uint32_t f0 = a_payload.f0;
    const std::uint32_t fC = a_payload.fC;
    const std::uint32_t f8 = a_payload.f8;
    const std::uint32_t f4 = a_payload.f4;
    payload.f0 = f0;
    payload.f4 = f4;
    payload.f8 = f8;
    payload.fC = fC;
}
