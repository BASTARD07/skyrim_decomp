// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondd7570, Mgr_dd7570, Obj_dd7570, gMgr_dd7570, Finish_dd7570: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class __declspec(novtable) Mgr_dd7570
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
    virtual void Release(std::int32_t* a_ref);  // 0C (+0x60)
};

extern Mgr_dd7570* gMgr_dd7570;

struct Obj_dd7570
{
    std::uint8_t unk00[0x68];  // 00
    std::int32_t* ref68;       // 68
};
static_assert(offsetof(Obj_dd7570, ref68) == 0x68, "Obj_dd7570::ref68 offset");

void Finish_dd7570(Obj_dd7570* a_obj);

void Functiondd7570(Obj_dd7570* a_obj);  // compared: 0xdd7570
