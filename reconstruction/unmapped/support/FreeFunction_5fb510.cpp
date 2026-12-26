// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5fb510 ??$make_shared@UObj_5fb510@@AEBIAEBQEBDAEBIAEBV?$shared_ptr@URef_5fb510@@@std@@AEB_K@std@@YA?AV?$shared_ptr@UObj_5fb510@@@0@AEBIAEBQEBD0AEBV?$shared_ptr@URef_5fb510@@@0@AEB_K@Z
// Adapted bodies: none.
#include "FreeFunction_5fb510.h"

// Allocates storage from the game memory manager, initializing it on first use.
void* operator new(std::size_t size)
{
    if (MemMgrGuard_369ac98 != 2u) {
        MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
    }
    return MemMgrAlloc_cde250(MemMgrInst_369a810, size, 0u, false);
}

// Explicit instantiation of std::make_shared<Obj_5fb510> using the game memory manager.
template std::shared_ptr<Obj_5fb510> std::make_shared<
    Obj_5fb510,
    const std::uint32_t&,
    const char* const&,
    const std::uint32_t&,
    const std::shared_ptr<Ref_5fb510>&,
    const std::uint64_t&>(
    const std::uint32_t&,
    const char* const&,
    const std::uint32_t&,
    const std::shared_ptr<Ref_5fb510>&,
    const std::uint64_t&);
