// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x676e90 Actor::Func168_1405D3BB0
// Adapted bodies: none
#include "Actor_676e90.h"

thread_local std::uint32_t tlsRevertValue676e90;
struct TlsGuard36 {
    TlsGuard36() : _saved(tlsRevertValue676e90) { tlsRevertValue676e90 = 0x36; }
    ~TlsGuard36() { tlsRevertValue676e90 = _saved; }
    std::uint32_t _saved;
};
void* Function722110(void* a_arg);
void Function6c3be0(void* a_arg1, void* a_arg2);
void Function1064ae0(void* a_arg, std::uint32_t a_zero);
void Function722130(void* a_arg, std::uint64_t* a_out);

bool Actor::Func168_1405D3BB0()
{
    TlsGuard36 guard;
    bool result = Slot167();
    if (fieldF8) {
        void* x = Function722110(fieldF8);
        if (x) {
            Function6c3be0(static_cast<char*>(x) + 0x10, &fieldD8);
            Function1064ae0(x, 0);
        }
    }
    if (fieldF8) {
        std::uint64_t zero = 0;
        Function722130(fieldF8, &zero);
    }
    return result;
}
