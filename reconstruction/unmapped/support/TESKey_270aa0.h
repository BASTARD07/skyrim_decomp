// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// TESKey, Create: CRASHLOGGER_PDB(59818@2026.10.24)
// TESKeyMemoryManager, InitTESKeyMemoryManager, ReserveTESKeyBlock, g_tesKeyMemoryManager, g_tesKeyMemoryState, TESKeyBase00, TESKeyBase30, TESKeyBase40, TESKeyBase78, TESKeyBase88, TESKeyBase98, TESKeyBaseA8, TESKeyBaseB8, TESKeyBaseD0, TESKeyBaseE8, TESKeyMiscBase, SetFormFlag, formType1A, unk00, unk08, unk1B, unk38, unk48, unk80, unk90, unkA0, unkB0, unkC0, unkD8, unkF0, Slot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESKeyMemoryManager
{
    std::uint8_t unk00[0x08];  // 00
};

extern TESKeyMemoryManager g_tesKeyMemoryManager;  // external: 0x369a810
extern std::uint32_t       g_tesKeyMemoryState;    // external: 0x369ac98

void  InitTESKeyMemoryManager(TESKeyMemoryManager* a_mgr, std::uint32_t* a_state);                               // external: 0xcde810
void* ReserveTESKeyBlock(TESKeyMemoryManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // external: 0xcde250

class TESKeyBase00
{
public:
    virtual ~TESKeyBase00();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType1A;   // 1A
    std::uint8_t unk1B[0x15];  // 1B
};
static_assert(sizeof(TESKeyBase00) == 0x30, "TESKeyBase00 size");

class TESKeyBase30
{
public:
    virtual void Slot00();
    std::uint8_t unk38[0x08];
};
static_assert(sizeof(TESKeyBase30) == 0x10, "TESKeyBase30 size");

class TESKeyBase40
{
public:
    virtual void Slot00();
    std::uint8_t unk48[0x30];
};
static_assert(sizeof(TESKeyBase40) == 0x38, "TESKeyBase40 size");

class TESKeyBase78
{
public:
    virtual void Slot00();
    std::uint8_t unk80[0x08];
};
static_assert(sizeof(TESKeyBase78) == 0x10, "TESKeyBase78 size");

class TESKeyBase88
{
public:
    virtual void Slot00();
    std::uint8_t unk90[0x08];
};
static_assert(sizeof(TESKeyBase88) == 0x10, "TESKeyBase88 size");

class TESKeyBase98
{
public:
    virtual void Slot00();
    std::uint8_t unkA0[0x08];
};
static_assert(sizeof(TESKeyBase98) == 0x10, "TESKeyBase98 size");

class TESKeyBaseA8
{
public:
    virtual void Slot00();
    std::uint8_t unkB0[0x08];
};
static_assert(sizeof(TESKeyBaseA8) == 0x10, "TESKeyBaseA8 size");

class TESKeyBaseB8
{
public:
    virtual void Slot00();
    std::uint8_t unkC0[0x10];
};
static_assert(sizeof(TESKeyBaseB8) == 0x18, "TESKeyBaseB8 size");

class TESKeyBaseD0
{
public:
    virtual void Slot00();
    std::uint8_t unkD8[0x10];
};
static_assert(sizeof(TESKeyBaseD0) == 0x18, "TESKeyBaseD0 size");

class TESKeyBaseE8
{
public:
    virtual void Slot00();
    std::uint8_t unkF0[0x10];
};
static_assert(sizeof(TESKeyBaseE8) == 0x18, "TESKeyBaseE8 size");

class TESKeyMiscBase :
    public TESKeyBase00,
    public TESKeyBase30,
    public TESKeyBase40,
    public TESKeyBase78,
    public TESKeyBase88,
    public TESKeyBase98,
    public TESKeyBaseA8,
    public TESKeyBaseB8,
    public TESKeyBaseD0,
    public TESKeyBaseE8
{
public:
    TESKeyMiscBase();   // external: 0x2866c0
    ~TESKeyMiscBase() override;  // external: 0x286830

    void SetFormFlag(bool a_set);  // external: 0x1e60b0
};
static_assert(sizeof(TESKeyMiscBase) == 0x100, "TESKeyMiscBase size");

// Key item form constructed from the engine memory manager with form type 0x2D.
class TESKey : public TESKeyMiscBase
{
public:
    TESKey() : TESKeyMiscBase()
    {
        formType1A = 0x2Du;
        SetFormFlag(true);
    }

    ~TESKey() override;

    static void* operator new(std::size_t a_size)
    {
        if (g_tesKeyMemoryState != 2u)
        {
            InitTESKeyMemoryManager(&g_tesKeyMemoryManager, &g_tesKeyMemoryState);
        }
        return ReserveTESKeyBlock(&g_tesKeyMemoryManager, a_size, 0u, false);
    }

    TESKey* Create();  // compared: 0x270aa0
};
static_assert(offsetof(TESKey, formType1A) == 0x1A, "TESKey::formType1A offset");
static_assert(sizeof(TESKey) == 0x100, "TESKey size");
