// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond98d10, RefObj_d98d10, Manager_d98d10, g_mgr_d98d10, OnZero, Release: GUESS(low)
#pragma once

#include <cstdint>

struct RefObj_d98d10
{
    void OnZero();  // external: 0xdfeaf0

    std::uint32_t refCount;  // 00
};

class Manager_d98d10
{
public:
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Release(RefObj_d98d10* a_obj);  // 60
};

extern Manager_d98d10* g_mgr_d98d10;

void Functiond98d10(RefObj_d98d10* a_obj);  // compared: 0xd98d10
