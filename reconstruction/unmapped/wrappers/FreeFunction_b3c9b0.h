// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionb3c9b0, Hostb3c9b0, Interfaceb3c9b0, target: GUESS(low) STANDIN
#pragma once

struct Interfaceb3c9b0
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007(void* a_arg);
};

struct Hostb3c9b0
{
    Interfaceb3c9b0* target;
};

// Dispatches a virtual slot on the referenced interface forwarding the fourth argument.
void Functionb3c9b0(void* a_unused0, Hostb3c9b0* a_host, void* a_unused2, void* a_arg);
