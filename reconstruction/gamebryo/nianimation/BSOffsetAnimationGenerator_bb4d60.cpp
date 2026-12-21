// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xbb4d60 BSOffsetAnimationGenerator::Functionbb4d60
// BSOffsetAnimationGenerator, Functionbb4d60, Functionadc030, Functionace660, Functionaa6960, field50, state42: GUESS(low); names and shapes not taken from a source
// Functionaa5f70: CRASHLOGGER_PDB(59818@2026.10.24)
#include "BSOffsetAnimationGenerator_bb4d60.h"
#include <cstdint>

// tail call target at 0xadc030
extern void Functionadc030(BSOffsetAnimationGenerator* a_this, void* a_arg2, void* a_arg3);
// call target at 0xace660
extern void* Functionace660(void* a_arg);
// call target at 0xaa6960
extern std::int32_t Functionaa6960(void* a_arg1, void* a_arg2, std::uint32_t a_arg3);
// call target at 0xaa5f70
extern void Functionaa5f70(void* a_dst, const void* a_src, std::uint32_t a_size);

void BSOffsetAnimationGenerator::Functionbb4d60(void* a_arg2, void* a_arg3)
{
    BSOffsetAnimationGenerator* p = this->field50;
    if (p != 0) {
        std::uint8_t isTwo = p->state42;
        void* obj = *reinterpret_cast<void**>(a_arg2);
        void* rdi = *reinterpret_cast<void**>(reinterpret_cast<char*>(obj) + 0x58);

        void* rdxVal;
        if (isTwo == 2) {
            rdxVal = Functionace660(rdi);
        } else {
            rdxVal = p;
        }

        void* rcxA0 = *reinterpret_cast<void**>(reinterpret_cast<char*>(rdi) + 0xA0);
        std::int32_t index = Functionaa6960(rcxA0, rdxVal, 0);

        char* base = *reinterpret_cast<char**>(reinterpret_cast<char*>(rdi) + 0x98);
        char* r8base = *reinterpret_cast<char**>(base);
        char* elem = r8base + static_cast<std::int64_t>(index) * 0x90;

        if (*reinterpret_cast<std::uint8_t*>(elem + 0x89) != 0) {
            std::int64_t idx2 = static_cast<std::int64_t>(*reinterpret_cast<std::int32_t*>(elem + 0x68));  // RULE-EXCEPTION: R4, target computes address offset directly
            elem = r8base + idx2 * 0x90;
        }

        Functionaa5f70(a_arg3, elem, 0x50);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(a_arg3) + 0x4E) = 0;
        return;
    }
    Functionadc030(this, a_arg2, a_arg3);
}
