// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x100c6a0 (unmapped/support/FreeFunction_100c6a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Target100d3c0, Process, Entry100d3c0, g_object143331f30, g_handlers1433301a0, g_index1433301b8, Function100d3c0: GUESS(low) STANDIN
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14: GUESS(low) STANDIN
#pragma once
#include <cstdint>

struct Entry100d3c0;

struct Target100d3c0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Process(Entry100d3c0* a_entry, Entry100d3c0* a_context);
};

extern Target100d3c0* g_object143331f30;

extern Entry100d3c0* g_handlers1433301a0[];

extern std::uint32_t g_index1433301b8;

void Function100d3c0();
