// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// Function616160, SaveGame_616160, FormMap_616160, FormEntry_616160, Form_616160, Cell_616160, LoadBuf_616160, Record28_616160, PtrArray_616160, ArrayProxyBase_616160, ArrayProxy_616160, RegF8_616160, RegC8_616160, FormTypeInfo_616160: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

extern __declspec(thread) std::uint32_t g_loadFlags_tls_0x670;

extern std::uint32_t g_memGuard_616160;
extern std::uint8_t  g_memMgr_616160[];

void  MemEnsure_616160(void* a_mgr, std::uint32_t* a_guard);                                          // callee: 0xcde810
void* MemAlloc_616160(void* a_mgr, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);    // callee: 0xcde250

struct FormTypeInfo_616160
{
    std::uint64_t unk00;   // 00
    const char*   name08;  // 08
    std::uint64_t unk10;   // 10
};
static_assert(sizeof(FormTypeInfo_616160) == 0x18, "FormTypeInfo_616160 size");

extern FormTypeInfo_616160 g_formTypes_616160[];
extern const char          g_unknownType_616160[];
extern const char          g_fmtTypeMismatch_616160[];
extern const char          g_fmtNoParent_616160[];

void LogError_616160(const char* a_fmt, ...);  // callee: 0x614100

struct Form_616160;
struct LoadBuf_616160;

struct Record28_616160
{
    static void* operator new(std::size_t a_size)
    {
        if (g_memGuard_616160 != 2) {
            MemEnsure_616160(g_memMgr_616160, &g_memGuard_616160);
        }
        return MemAlloc_616160(g_memMgr_616160, a_size, 0, false);
    }

    std::uint8_t  unk00[0x10];  // 00 (a_buf + 0x28)
    Form_616160*  form10;       // 10 (a_buf + 0x38)
    std::uint32_t flags18;      // 18 (a_buf + 0x40)
    std::uint64_t unk20;        // 20 (a_buf + 0x48)
};
static_assert(sizeof(Record28_616160) == 0x28, "Record28_616160 size");

struct LoadBuf_616160
{
    void SetForm(Form_616160* a_form, std::uint32_t a_flags)
    {
        record28.form10 = a_form;
        record28.flags18 = a_flags;
    }

    std::uint32_t BeginLoad_616160(Form_616160* a_form, std::uint32_t a_flags);  // callee: 0x621060

    std::uint8_t    unk00[0x28];  // 00
    Record28_616160 record28;     // 28
};
static_assert(offsetof(LoadBuf_616160, record28) == 0x28, "LoadBuf_616160::record28");

struct Cell_616160
{
    bool IsFlag13() const { return (formFlags10 & 0x2000) != 0; }

    std::uint8_t  unk00[0x10];    // 00
    std::uint32_t formFlags10;    // 10
    std::uint32_t formID14;       // 14
    std::uint8_t  unk18[0x28];    // 18
    std::uint8_t  cellFlags40;    // 40
};
static_assert(offsetof(Cell_616160, formFlags10) == 0x10, "Cell_616160::formFlags10");
static_assert(offsetof(Cell_616160, formID14) == 0x14, "Cell_616160::formID14");
static_assert(offsetof(Cell_616160, cellFlags40) == 0x40, "Cell_616160::cellFlags40");

struct Form_616160
{
    virtual ~Form_616160();
    virtual void        Slot01_616160();
    virtual void        Slot02_616160();
    virtual void        Slot03_616160();
    virtual void        Slot04_616160();
    virtual void        Slot05_616160();
    virtual void        Slot06_616160();
    virtual void        Slot07_616160();
    virtual void        Slot08_616160();
    virtual void        Slot09_616160();
    virtual void        Slot0A_616160();
    virtual void        Slot0B_616160();
    virtual void        Slot0C_616160();
    virtual void        Slot0D_616160();
    virtual void        Slot0E_616160();
    virtual void        LoadGame_616160(LoadBuf_616160* a_buf);  // +0x78 (slot 15)
    virtual void        Slot10_616160();
    virtual void        Slot11_616160();
    virtual void        Slot12_616160();
    virtual void        Slot13_616160();
    virtual void        Slot14_616160();
    virtual void        Slot15_616160();
    virtual void        Slot16_616160();
    virtual void        Slot17_616160();
    virtual void        Slot18_616160();
    virtual void        Slot19_616160();
    virtual void        Slot1A_616160();
    virtual void        Slot1B_616160();
    virtual void        Slot1C_616160();
    virtual void        Slot1D_616160();
    virtual void        Slot1E_616160();
    virtual void        Slot1F_616160();
    virtual void        Slot20_616160();
    virtual void        Slot21_616160();
    virtual void        Slot22_616160();
    virtual void        Slot23_616160();
    virtual void        Slot24_616160();
    virtual void        Slot25_616160();
    virtual void        Slot26_616160();
    virtual void        Slot27_616160();
    virtual void        Slot28_616160();
    virtual void        Slot29_616160();
    virtual void        Slot2A_616160();
    virtual void        Slot2B_616160();
    virtual void        Slot2C_616160();
    virtual void        Slot2D_616160();
    virtual void        Slot2E_616160();
    virtual void        Slot2F_616160();
    virtual void        Slot30_616160();
    virtual void        Slot31_616160();
    virtual const char* GetName_616160();  // +0x190 (slot 50)

    Form_616160* GetWorld_616160();  // callee: 0x2f3e00

    std::uint8_t  unk08[0x08];   // 08
    std::uint32_t formFlags10;   // 10
    std::uint32_t formID14;      // 14
    std::uint8_t  unk18[0x02];   // 18
    std::uint8_t  formType1A;    // 1A
    std::uint8_t  unk1B[0x39];   // 1B
    std::uint8_t  pos54[0x0C];   // 54
    Cell_616160*  parentCell60;  // 60
};
static_assert(offsetof(Form_616160, formFlags10) == 0x10, "Form_616160::formFlags10");
static_assert(offsetof(Form_616160, formID14) == 0x14, "Form_616160::formID14");
static_assert(offsetof(Form_616160, formType1A) == 0x1A, "Form_616160::formType1A");
static_assert(offsetof(Form_616160, pos54) == 0x54, "Form_616160::pos54");
static_assert(offsetof(Form_616160, parentCell60) == 0x60, "Form_616160::parentCell60");

struct FormEntry_616160
{
    std::uint32_t GetType_616160();  // callee: 0x632d80
};

struct FormEntrySlot_616160
{
    void PrepareBuffer_616160(LoadBuf_616160* a_buf);  // callee: 0x63ad10

    FormEntry_616160* ptr{ nullptr };  // 00
};

struct FormEntryHandle_616160
{
    std::uint32_t        flags00{ 0 };  // 00
    FormEntrySlot_616160 slot08;        // 08
};
static_assert(sizeof(FormEntryHandle_616160) == 0x10, "FormEntryHandle_616160 size");
static_assert(offsetof(FormEntryHandle_616160, slot08) == 0x08, "FormEntryHandle_616160::slot08");

struct FormMap_616160
{
    bool Find_616160(std::uint32_t a_formID, FormEntryHandle_616160* a_out);  // callee: 0x6132c0
    void Remove_616160(std::uint32_t a_formID);                               // callee: 0x613850
    bool GetFlags_616160(std::uint32_t a_formID, std::uint32_t* a_out);       // callee: 0x6137b0
};

struct PtrArray_616160;

struct ArrayProxyBase_616160
{
    virtual ~ArrayProxyBase_616160() {}
};

struct ArrayProxy_616160 : ArrayProxyBase_616160
{
    explicit ArrayProxy_616160(PtrArray_616160* a_arr) : array(a_arr) {}
    ~ArrayProxy_616160() override {}

    PtrArray_616160* array;  // 08
};

struct PtrArray_616160
{
    static std::uint32_t AppendIndex_616160(
        std::uint32_t* a_size,
        const ArrayProxyBase_616160& a_proxy,
        std::uint32_t a_capacity,
        std::uint32_t a_elemSize);  // callee: 0xce0a20

    void PushBack(Record28_616160* a_item)
    {
        std::uint32_t idx = AppendIndex_616160(&size10, ArrayProxy_616160(this), capacity08, sizeof(Record28_616160*));
        data00[idx] = a_item;
    }

    Record28_616160** data00;      // 00
    std::uint32_t     capacity08;  // 08
    std::uint32_t     unk0C;       // 0C
    std::uint32_t     size10;      // 10
};
static_assert(offsetof(PtrArray_616160, size10) == 0x10, "PtrArray_616160::size10");
static_assert(sizeof(PtrArray_616160) == 0x18, "PtrArray_616160 size");

struct RegC8_616160
{
    void Add_616160(std::uint32_t a_worldID, std::uint32_t a_formID, const void* a_pos);  // callee: 0x631b90
    void Mark_616160(std::uint32_t a_formID);                                             // callee: 0x61b640

    std::uint8_t unk00[0x30];  // 00
};

struct RegF8_616160
{
    void Add_616160(std::uint32_t a_cellID, std::uint32_t a_formID);  // callee: 0x6315e0

    std::uint8_t unk00[0x220];  // 00
};

struct SaveGame_616160
{
    bool IsSkipLoad() const { return (flags340 & 2) != 0; }
    void FinishLoad_616160(bool a_wasUnset);  // callee: 0x2d63b0

    std::uint8_t    unk00[0xC8];  // 000
    RegC8_616160    regC8;        // 0C8
    RegF8_616160    regF8;        // 0F8
    PtrArray_616160 array318;     // 318
    FormMap_616160* map330;       // 330
    std::uint8_t    unk338[0x08]; // 338
    std::uint32_t   flags340;     // 340
};
static_assert(offsetof(SaveGame_616160, regC8) == 0xC8, "SaveGame_616160::regC8");
static_assert(offsetof(SaveGame_616160, regF8) == 0xF8, "SaveGame_616160::regF8");
static_assert(offsetof(SaveGame_616160, array318) == 0x318, "SaveGame_616160::array318");
static_assert(offsetof(SaveGame_616160, map330) == 0x330, "SaveGame_616160::map330");
static_assert(offsetof(SaveGame_616160, flags340) == 0x340, "SaveGame_616160::flags340");

bool Function616160(SaveGame_616160* a_self, Form_616160* a_form, LoadBuf_616160* a_buf);  // compared: 0x616160
