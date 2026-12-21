// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Labels: v2
// Function195780, Ret195780, Ref195780, BoundObj195780, Function19ce40, Function2e49c0, Function1aa120, VSlot_42, unk00, unk40, priority: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Ret195780
{
    void*         unk00;     // 00
    std::uint32_t priority;  // 08
};

class BoundObj195780
{
public:
    virtual void VSlot_00();  // 00
    virtual void VSlot_01();
    virtual void VSlot_02();
    virtual void VSlot_03();
    virtual void VSlot_04();
    virtual void VSlot_05();
    virtual void VSlot_06();
    virtual void VSlot_07();
    virtual void VSlot_08();
    virtual void VSlot_09();
    virtual void VSlot_0A();
    virtual void VSlot_0B();
    virtual void VSlot_0C();
    virtual void VSlot_0D();
    virtual void VSlot_0E();
    virtual void VSlot_0F();
    virtual void VSlot_10();
    virtual void VSlot_11();
    virtual void VSlot_12();
    virtual void VSlot_13();
    virtual void VSlot_14();
    virtual void VSlot_15();
    virtual void VSlot_16();
    virtual void VSlot_17();
    virtual void VSlot_18();
    virtual void VSlot_19();
    virtual void VSlot_1A();
    virtual void VSlot_1B();
    virtual void VSlot_1C();
    virtual void VSlot_1D();
    virtual void VSlot_1E();
    virtual void VSlot_1F();
    virtual void VSlot_20();
    virtual void VSlot_21();
    virtual void VSlot_22();
    virtual void VSlot_23();
    virtual void VSlot_24();
    virtual void VSlot_25();
    virtual void VSlot_26();
    virtual void VSlot_27();
    virtual void VSlot_28();
    virtual void VSlot_29();
    virtual void VSlot_2A();
    virtual void VSlot_2B();
    virtual void VSlot_2C();
    virtual void VSlot_2D();
    virtual void VSlot_2E();
    virtual void VSlot_2F();
    virtual void VSlot_30();
    virtual void VSlot_31();
    virtual void VSlot_32();
    virtual void VSlot_33();
    virtual void VSlot_34();
    virtual void VSlot_35();
    virtual void VSlot_36();
    virtual void VSlot_37();
    virtual void VSlot_38();
    virtual void VSlot_39();
    virtual void VSlot_3A();
    virtual void VSlot_3B();
    virtual void VSlot_3C();
    virtual void VSlot_3D();
    virtual void VSlot_3E();
    virtual void VSlot_3F();
    virtual void VSlot_40();
    virtual void VSlot_41();
    virtual bool VSlot_42();  // 42 (0x210)
};

class Ref195780
{
public:
    bool Function2e49c0();

    std::uint8_t    unk00[0x40];      // 00
    BoundObj195780* objectReference;  // 40
};
static_assert(offsetof(Ref195780, objectReference) == 0x40, "Ref195780::objectReference offset");

void* Function19ce40(void* a_ctx, Ref195780* a_ref);
std::uint32_t Function1aa120(void* a_ctx);
Ret195780* Function195780(Ret195780* a_out, void* a_ctx, Ref195780* a_ref);
