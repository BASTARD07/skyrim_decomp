// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function21bde0, Point3_21bde0, Matrix3_21bde0, CloneMapA_21bde0, CloneMapB_21bde0, CloningProcess_21bde0, NiRTTI_21bde0, NiObject_21bde0, NiPointer_21bde0, SlotObj_21bde0, BipedSlot_21bde0, BipedAnim_21bde0, g_sentinelA_21bde0, g_sentinelB_21bde0, g_copyType_21bde0, g_appendChar_21bde0, g_rttiBSFadeNode_21bde0, g_zeroPoint_21bde0, g_identityMat_21bde0, Attach_1ed800, CastToFadeNode_21bde0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Point3_21bde0
{
    inline Point3_21bde0() = default;
    inline Point3_21bde0(float a_x, float a_y, float a_z) :
        x(a_x),
        y(a_y),
        z(a_z)
    {
    }
    inline Point3_21bde0& operator=(const Point3_21bde0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_21bde0) == 0x0C, "Point3_21bde0 size");
static_assert(offsetof(Point3_21bde0, y) == 0x04, "Point3_21bde0::y offset");
static_assert(offsetof(Point3_21bde0, z) == 0x08, "Point3_21bde0::z offset");

struct Matrix3_21bde0
{
    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix3_21bde0) == 0x24, "Matrix3_21bde0 size");

extern std::uint32_t  g_sentinelA_21bde0;
extern std::uint32_t  g_sentinelB_21bde0;
extern std::uint32_t  g_copyType_21bde0;
extern std::uint8_t   g_appendChar_21bde0;
extern Point3_21bde0  g_zeroPoint_21bde0;
extern Matrix3_21bde0 g_identityMat_21bde0;

struct CloneMapA_21bde0
{
    inline CloneMapA_21bde0() :
        size04(0u),
        freeCount08(0u),
        freeIdx0C(0u),
        sentinel10(&g_sentinelA_21bde0),
        entries20(nullptr)
    {
    }

    ~CloneMapA_21bde0();  // callee at 0x20ade0

    std::uint32_t unk00;       // 00
    std::uint32_t size04;      // 04
    std::uint32_t freeCount08; // 08
    std::uint32_t freeIdx0C;   // 0C
    void*         sentinel10;  // 10
    std::uint64_t unk18;       // 18
    void*         entries20;   // 20
};
static_assert(sizeof(CloneMapA_21bde0) == 0x28, "CloneMapA_21bde0 size");
static_assert(offsetof(CloneMapA_21bde0, size04) == 0x04, "CloneMapA_21bde0::size04 offset");
static_assert(offsetof(CloneMapA_21bde0, sentinel10) == 0x10, "CloneMapA_21bde0::sentinel10 offset");
static_assert(offsetof(CloneMapA_21bde0, entries20) == 0x20, "CloneMapA_21bde0::entries20 offset");

struct CloneMapB_21bde0
{
    inline CloneMapB_21bde0() :
        size04(0u),
        freeCount08(0u),
        freeIdx0C(0u),
        sentinel10(&g_sentinelB_21bde0),
        entries20(nullptr)
    {
    }

    ~CloneMapB_21bde0();  // callee at 0x20aea0

    std::uint32_t unk00;       // 00
    std::uint32_t size04;      // 04
    std::uint32_t freeCount08; // 08
    std::uint32_t freeIdx0C;   // 0C
    void*         sentinel10;  // 10
    std::uint64_t unk18;       // 18
    void*         entries20;   // 20
};
static_assert(sizeof(CloneMapB_21bde0) == 0x28, "CloneMapB_21bde0 size");
static_assert(offsetof(CloneMapB_21bde0, size04) == 0x04, "CloneMapB_21bde0::size04 offset");
static_assert(offsetof(CloneMapB_21bde0, sentinel10) == 0x10, "CloneMapB_21bde0::sentinel10 offset");
static_assert(offsetof(CloneMapB_21bde0, entries20) == 0x20, "CloneMapB_21bde0::entries20 offset");

struct CloningProcess_21bde0
{
    inline CloningProcess_21bde0() :
        map08(),
        map38(),
        copyType60(g_copyType_21bde0),
        appendChar64(g_appendChar_21bde0)
    {
        scale68.x = scale68.y = scale68.z = 1.0f;
    }

    inline ~CloningProcess_21bde0() = default;

    std::uint64_t    unk00;         // 00
    CloneMapA_21bde0 map08;         // 08
    std::uint64_t    unk30;         // 30
    CloneMapB_21bde0 map38;         // 38
    std::uint32_t    copyType60;    // 60
    std::uint8_t     appendChar64;  // 64
    Point3_21bde0    scale68;       // 68
};
static_assert(sizeof(CloningProcess_21bde0) == 0x78, "CloningProcess_21bde0 size");
static_assert(offsetof(CloningProcess_21bde0, map08) == 0x08, "CloningProcess_21bde0::map08 offset");
static_assert(offsetof(CloningProcess_21bde0, map38) == 0x38, "CloningProcess_21bde0::map38 offset");
static_assert(offsetof(CloningProcess_21bde0, copyType60) == 0x60, "CloningProcess_21bde0::copyType60 offset");
static_assert(offsetof(CloningProcess_21bde0, appendChar64) == 0x64, "CloningProcess_21bde0::appendChar64 offset");
static_assert(offsetof(CloningProcess_21bde0, scale68) == 0x68, "CloningProcess_21bde0::scale68 offset");

struct NiRTTI_21bde0
{
    const char*          name00;      // 00
    const NiRTTI_21bde0* baseRTTI08;  // 08
};
static_assert(offsetof(NiRTTI_21bde0, baseRTTI08) == 0x08, "NiRTTI_21bde0::baseRTTI08 offset");

extern const NiRTTI_21bde0 g_rttiBSFadeNode_21bde0;

struct NiObject_21bde0
{
    virtual ~NiObject_21bde0();
    virtual void                 DeleteThis();     // slot 1 (+0x08)
    virtual const NiRTTI_21bde0* GetRTTI() const;  // slot 2 (+0x10)

    bool             CheckNode_fde7a0();                          // callee at 0xfde7a0
    NiObject_21bde0* Clone_edc920(CloningProcess_21bde0& a_proc); // callee at 0xedc920
    void             SetFadeFlag_14e6a10(std::uint32_t a_flag);   // callee at 0x14e6a10

    // volatile: interlocked atomic reference count
    volatile long  refCount08;        // 08
    std::uint32_t  unk0C;             // 0C
    std::uint8_t   unk10[0x38];       // 10
    Matrix3_21bde0 localRotate48;     // 48
    Point3_21bde0  localTranslate6C;  // 6C
    float          localScale78;      // 78
};
static_assert(offsetof(NiObject_21bde0, refCount08) == 0x08, "NiObject_21bde0::refCount08 offset");
static_assert(offsetof(NiObject_21bde0, localRotate48) == 0x48, "NiObject_21bde0::localRotate48 offset");
static_assert(offsetof(NiObject_21bde0, localTranslate6C) == 0x6C, "NiObject_21bde0::localTranslate6C offset");
static_assert(offsetof(NiObject_21bde0, localScale78) == 0x78, "NiObject_21bde0::localScale78 offset");

struct NiPointer_21bde0
{
    inline NiPointer_21bde0() :
        ptr(nullptr)
    {
    }

    inline ~NiPointer_21bde0()
    {
        if (ptr != nullptr) {
            // Atomic reference-count decrement releasing the held object when zero.
            if (_InterlockedDecrement(&ptr->refCount08) == 0) {
                ptr->DeleteThis();
            }
        }
    }

    NiObject_21bde0* ptr;  // 00
};

inline NiObject_21bde0* CastToFadeNode_21bde0(NiObject_21bde0* a_obj)
{
    if (a_obj != nullptr) {
        for (const NiRTTI_21bde0* rtti = a_obj->GetRTTI(); rtti != nullptr; rtti = rtti->baseRTTI08) {
            if (rtti == &g_rttiBSFadeNode_21bde0) {
                return a_obj;
            }
        }
    }
    return nullptr;
}

struct SlotObj_21bde0
{
    virtual void  VFunc00();
    virtual void  VFunc01();
    virtual void  VFunc02();
    virtual void  VFunc03();
    virtual void  VFunc04();
    virtual void  VFunc05();
    virtual void* GetTarget();  // slot 6 (+0x30)
};

struct BipedSlot_21bde0
{
    std::uint8_t     unk00[0x20];  // 00
    SlotObj_21bde0*  obj20;        // 20
    std::uint64_t    unk28;        // 28
    NiObject_21bde0* part30;       // 30
    std::uint8_t     unk38[0x40];  // 38
};
static_assert(sizeof(BipedSlot_21bde0) == 0x78, "BipedSlot_21bde0 size");
static_assert(offsetof(BipedSlot_21bde0, obj20) == 0x20, "BipedSlot_21bde0::obj20 offset");
static_assert(offsetof(BipedSlot_21bde0, part30) == 0x30, "BipedSlot_21bde0::part30 offset");

struct BipedAnim_21bde0
{
    BipedSlot_21bde0 slots00[1];  // 00
};

void Attach_1ed800(void* a_target, NiObject_21bde0* a_clone);  // callee at 0x1ed800

NiObject_21bde0* Function21bde0(BipedAnim_21bde0* a_biped, void* a_context, NiObject_21bde0* a_srcNode, std::int32_t a_slotIdx);  // compared: 0x21bde0
