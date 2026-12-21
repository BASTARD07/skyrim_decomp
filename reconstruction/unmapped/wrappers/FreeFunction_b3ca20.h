// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionb3ca20, Hostb3ca20, Interfaceb3ca20, target: GUESS(low) STANDIN
#pragma once

struct Interfaceb3ca20
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009(void* a_arg);
};

struct Hostb3ca20
{
    Interfaceb3ca20* target;
};

// Dispatches a virtual slot on the referenced interface forwarding the third argument.
void Functionb3ca20(void* a_unused, Hostb3ca20* a_host, void* a_arg);
