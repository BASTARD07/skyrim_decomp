// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x72bae0 (unmapped/support/Owner72bae0_72bae0): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Ownerc80f60, Ownerc80f60::Functionc80f60, Ownerc80f60Handler, Ownerc80f60Handler::Vfunc00, Ownerc80f60Handler::Vfunc01: GUESS(low); only what the function uses is declared
// a_first, a_second, a_third, a_unused: GUESS(low) STANDIN; placeholder names
#pragma once

class Ownerc80f60Handler
{
public:
    // Slot 0; not established.
    virtual void Vfunc00();

    // Slot 1: called by Functionc80f60 with its first two arguments.
    virtual void Vfunc01(void* a_first, void* a_second);
};

class Ownerc80f60
{
public:
    // Passes its first two arguments to slot 1 of the handler given last; the third argument is not used.
    static void Functionc80f60(void* a_first, void* a_second, void* a_unused, Ownerc80f60Handler* a_third);
};