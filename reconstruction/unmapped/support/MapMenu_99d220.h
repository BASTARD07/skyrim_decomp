// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MapMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// MapMenu::sub_1408E5900, g_tlsValue_99d220, ScopedTls_99d220, Movie_99d220, CtxHolder_99d220, MgrB_99d220, g_mgrB_99d220, g_ctxHolder_99d220, SetVisible, Dispatch, movie, flags1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::int32_t g_tlsValue_99d220;

struct ScopedTls_99d220
{
    std::int32_t saved;  // 00

    explicit ScopedTls_99d220(std::int32_t a_value)
    {
        saved = g_tlsValue_99d220;
        g_tlsValue_99d220 = a_value;
    }

    ~ScopedTls_99d220()
    {
        g_tlsValue_99d220 = saved;
    }
};

class Movie_99d220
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void SetVisible(std::uint32_t a_visible);  // 1C0
};

struct CtxHolder_99d220
{
    std::uint8_t unk00[0xB8];  // 00
    std::uint8_t subB8;        // B8
};
static_assert(offsetof(CtxHolder_99d220, subB8) == 0xB8, "CtxHolder_99d220::subB8 offset");

struct MgrB_99d220
{
    void Dispatch(void* a_ctx, std::uint32_t a_mode, void* a_arg);  // external: 0x1b47f0
};

extern MgrB_99d220* g_mgrB_99d220;
extern CtxHolder_99d220* g_ctxHolder_99d220;

class MapMenu
{
public:
    void sub_1408E5900(bool a_enable);  // compared: 0x99d220

    std::uint8_t unk00[0x10];  // 00
    Movie_99d220* movie;       // 10
    std::uint8_t unk18[0x04];  // 18
    std::uint32_t flags1C;     // 1C
};
static_assert(offsetof(MapMenu, movie) == 0x10, "MapMenu::movie offset");
static_assert(offsetof(MapMenu, flags1C) == 0x1C, "MapMenu::flags1C offset");
