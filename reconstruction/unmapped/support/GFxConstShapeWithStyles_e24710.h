// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bs_reset_struct_60_e24710: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// Heapcff340, StringBuffercff340, g_globalHeapcff340: GUESS(low)
// Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, Slot6, Slot7, Slot8, Slot9, Alloc, Realloc, Free, data, size, capacity, growSize, lengthIsSize, heap: GUESS(low)
// GFxConstShapeWithStyles: CRASHLOGGER_PDB(59818@2026.10.24)
// FillStylee256e0, LineStylee256e0, Registrye256e0, Paire256e0, ShapeBasee256e0: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, registry, unk38, Remove, a_shape, a_memory, i, fillStyleCount, fillStyles, lineStyleCount, lineStyles, unk60: GUESS(low)

struct Heapcff340
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual char* Alloc(std::size_t bytes, const void* desc);
    virtual char* Realloc(void* ptr, std::size_t bytes);
    virtual void Free(void* ptr);
};

extern Heapcff340* g_globalHeapcff340;

struct StringBuffercff340
{
    char* data;              // 0x00
    std::size_t size;        // 0x08
    std::size_t capacity;    // 0x10
    std::size_t growSize;    // 0x18
    bool lengthIsSize;       // 0x20
    Heapcff340* heap;        // 0x28
};

static_assert(offsetof(StringBuffercff340, lengthIsSize) == 0x20, "lengthIsSize offset");

static_assert(offsetof(StringBuffercff340, heap) == 0x28, "heap offset");

struct FillStylee256e0
{
    ~FillStylee256e0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};

class LineStylee256e0
{
public:
    virtual ~LineStylee256e0();

    std::uint64_t unk08[3];  // 08
};

class Registrye256e0
{
public:
    void Remove(void* a_shape);
};

class Paire256e0
{
public:
    virtual ~Paire256e0();
};

class ShapeBasee256e0
{
public:
    virtual ~ShapeBasee256e0()
    {
        if (registry) {
            registry->Remove(this);
        }
        registry = nullptr;
        delete unk30;
        unk30 = nullptr;
    }

    static void operator delete(void* a_memory) { g_globalHeapcff340->Free(a_memory); }

    std::uint64_t unk08[3];    // 08
    Registrye256e0* registry;  // 20
    std::uint64_t unk28;       // 28
    Paire256e0* unk30;         // 30
    std::uint64_t unk38[2];    // 38
};

class GFxConstShapeWithStyles : public ShapeBasee256e0
{
public:
    ~GFxConstShapeWithStyles() override
    {
        for (std::uint32_t i = 0; i < fillStyleCount; ++i) {
            fillStyles[i].~FillStylee256e0();
        }
        g_globalHeapcff340->Free(fillStyles);
        for (std::uint32_t i = 0; i < lineStyleCount; ++i) {
            lineStyles[i].~LineStylee256e0();
        }
        g_globalHeapcff340->Free(lineStyles);
    }

    GFxConstShapeWithStyles();

    FillStylee256e0* fillStyles;      // 48
    LineStylee256e0* lineStyles;      // 50
    std::uint32_t    fillStyleCount;  // 58
    std::uint32_t    lineStyleCount;  // 5C
    std::uint64_t    unk60[3];        // 60
};

extern "C" void* bs_reset_struct_60_e24710(void* a_self);
