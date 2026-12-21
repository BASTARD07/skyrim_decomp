// Source exposure: mixed (CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27a090 TESFurniture::sub_140224500
// CI hash: 0x27a090 ?sub_140224500@TESFurniture@@QEAA_NPEAUUnk27a090Arg@@@Z
// Adapted bodies: none
#include "TESFurniture_27a090.h"

bool TESFurniture::sub_140224500(Unk27a090Arg* a_arg)
{
    const std::uint32_t key = unk14;
    HashLocal local;
    ComputeHash(&local, key);
    Entry* table = g_hashEntries;
    if (!table) {
        return true;
    }
    Entry* e = &table[(g_hashCount - 1) & local.hash];
    if (!e->next) {
        return true;
    }
    Entry* sentinel = g_hashSentinel;
    using VFn = bool (*)(Unk27a090Arg*, void*);
    do {
        if (e->key == key) {
            if (!e->value) {
                return true;
            }
            VFn* vt = *reinterpret_cast<VFn**>(a_arg);
            if (vt[72](a_arg, e->value)) {
                return true;
            }
            return false;
        }
        e = e->next;
    } while (e != sentinel);
    return true;
}
