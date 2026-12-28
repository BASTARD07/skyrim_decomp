// Source exposure: mixed (the sibling decompilation: the body; through the included header, the sources it names; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Actor::Function674970, TestBit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_2_o2.cpp:1196
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// Adapted bodies: Actor::Function674970, from src/f4staging/f4blk_140d70000_2_o2.cpp (0x140d72c90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0;
// TestBit, from skyrim_shared/actors/Actor_675040.h of this project, treated as adapted from the other two sibling bodies cited above (CC0-1.0).
// Actor::Function674970: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named above
// TestBit, a_flags, a_bit: GUESS(low)
// 0x674970 Actor::Function674970
// CI hash: 0x674970 ?Function674970@Actor@@QEAA_NH@Z
#include "Actor_674970.h"

namespace
{
    // Tells whether the bit of that number is set.
    inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1) != 0;
    }
}

// Tells whether the package that the actor runs leaves the interrupt flag of that number clear.
// The answer is always true in command state, and false without a process, a package or a known number.
bool Actor::Function674970(std::int32_t a_flagIndex)
{
    bool allowed = false;
    if (currentProcess && currentProcess->IsInCommandState()) {
        allowed = true;
    } else if (currentProcess) {
        ActorPackage* package = currentProcess->currentPackage.package ? &currentProcess->currentPackage : nullptr;
        if (TestBit(boolFlags, kScenePackage)) {
            package = currentProcess->GetCurrentPackage();
        }
        if (package) {
            switch (a_flagIndex) {
            case 0:
                if (!TestBit(package->modifiedInterruptFlag, 0)) {
                    allowed = true;
                }
                break;
            case 1:
                if (!TestBit(package->modifiedInterruptFlag, 1)) {
                    allowed = true;
                }
                break;
            case 2:
                if (!TestBit(package->modifiedInterruptFlag, 2)) {
                    allowed = true;
                }
                break;
            case 3:
                if (!TestBit(package->modifiedInterruptFlag, 3)) {
                    allowed = true;
                }
                break;
            case 4:
                if (!TestBit(package->modifiedInterruptFlag, 4)) {
                    allowed = true;
                }
                break;
            case 5:
                if (!TestBit(package->modifiedInterruptFlag, 5)) {
                    allowed = true;
                }
                break;
            case 6:
                if (!TestBit(package->modifiedInterruptFlag, 6)) {
                    allowed = true;
                }
                break;
            case 7:
                if (!TestBit(package->modifiedInterruptFlag, 7)) {
                    allowed = true;
                }
                break;
            case 8:
                if (!TestBit(package->modifiedInterruptFlag, 8)) {
                    allowed = true;
                }
                break;
            case 9:
                if (!TestBit(package->modifiedInterruptFlag, 9)) {
                    allowed = true;
                }
                break;
            }
        } else {
            // NOTE: original sets the answer to false a second time when there is no package.
            allowed = false;
        }
    }
    return allowed;
}
