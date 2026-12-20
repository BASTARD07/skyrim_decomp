// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GASObject, GASObject::Functiond14870, GASRef, GASInner, Functiond127d0, Functiond13860, Functiond115b0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, GlobalSink, g_sink, Arg2, unk00, unk08, ptr, m_unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GASInner
{
    std::uint64_t unk00;
};

struct GASRef
{
    GASInner* ptr;

    void* Functiond127d0(void* a_arg, bool a_above);
    void* Functiond13860(void* a_arg, bool a_above);
    void  Functiond115b0();
};
static_assert(offsetof(GASRef, ptr) == 0x0, "GASRef::ptr offset");

struct Arg2
{
    std::uint8_t unk00[0x8];
    std::uint8_t unk08;
};
static_assert(offsetof(Arg2, unk08) == 0x8, "Arg2::unk08 offset");

class GlobalSink
{
public:
    virtual void Slot00(void* a_arg);
    virtual void Slot01(void* a_arg);
    virtual void Slot02(void* a_arg);
    virtual void Slot03(void* a_arg);
    virtual void Slot04(void* a_arg);
    virtual void Slot05(void* a_arg);
    virtual void Slot06(void* a_arg);
    virtual void Slot07(void* a_arg);
    virtual void Slot08(void* a_arg);
    virtual void Slot09(void* a_arg);
    virtual void Slot10(void* a_arg);
    virtual void Slot11(void* a_arg);
    virtual void Slot12(void* a_arg);
};

extern GlobalSink* g_sink;

class GASObject
{
public:
    std::uint8_t unk00[0x38];
    GASRef*      m_unk38; // 38

    bool Functiond14870(Arg2* a_arg2, void* a_arg3);
};
static_assert(offsetof(GASObject, m_unk38) == 0x38, "GASObject::m_unk38 offset");
