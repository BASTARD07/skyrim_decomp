// Source exposure: binary-analysis.
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xcccf50 (unmapped/leaves/Unkcccf50_cccf50): source copied, names replaced by placeholders; declarations added where its code needs them.
// Unk11964b0: STANDIN GUESS(low)
// Unk11964b0::Function11964b0: GUESS(low)
// DispatchView11964b0, gDispatcher: GUESS(low)
// Run, Unknown0, Unknown1, Unknown10, Unknown11, Unknown2, Unknown3, Unknown4, Unknown5, Unknown6, Unknown7, Unknown8, Unknown9: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstdint>
#include <cstddef>

struct DispatchView11964b0 { virtual void Unknown0();
virtual void Unknown1();
virtual void Unknown2();
virtual void Unknown3();
virtual void Unknown4();
virtual void Unknown5();
virtual void Unknown6();
virtual void Unknown7();
virtual void Unknown8();
virtual void Unknown9();
virtual void Unknown10();
virtual void Unknown11();
virtual void Run(); };

// The global is declared only; its definition is not part of this unit.
extern DispatchView11964b0* gDispatcher;

class Unk11964b0
{
public:
    static void Function11964b0();
};
