// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing and CrashLogger PDB layout.
// SPDX-License-Identifier: CC0-1.0
// NiObject, NiObjectNET, NiAVObject, BSGeometry, NiParticles, NiParticlesData, NiPSysData, NiPSysModifier, NiTimeController, NiParticleSystem, NiParticleSystem::PerformSystemReset, NiRTTI, NiPoint3, NiBound, BSGeometry::modelBound, NiParticles::particleData, NiParticleSystem::modifierList, NiParticleSystem::lastUpdate, NiPSysData::addedParticleCount, NiPSysData::addedParticlesBase: CRASHLOGGER_PDB(59818@2026.10.24)
// g_niPointZero, NiPointer, NiTListItem, NiTPointerList, NiPSysCtlr, g_psysCtlrRTTI, CastPSysCtlr, NiPSysData::ClearAllParticles, NiPSysModifier::HandleReset, NiPSysCtlr::Reset: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct NiRTTI
{
    const char*   name;     // 00
    const NiRTTI* baseRTTI; // 08
};
static_assert(sizeof(NiRTTI) == 0x10, "NiRTTI size");
static_assert(offsetof(NiRTTI, baseRTTI) == 0x08, "NiRTTI::baseRTTI offset");

struct NiPoint3
{
    float x; // 00
    float y; // 04
    float z; // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

extern const NiPoint3 g_niPointZero; // external global at 0x331c458

struct NiBound
{
    NiPoint3 center; // 00
    float    radius; // 0C

    void SetCenterAndRadius(const NiPoint3& a_center, float a_radius)
    {
        center.x = a_center.x;
        center.y = a_center.y;
        center.z = a_center.z;
        radius = a_radius;
    }
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");
static_assert(offsetof(NiBound, radius) == 0x0C, "NiBound::radius offset");

template <typename T>
class NiPointer
{
public:
    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

    T* ptr; // 00
};
static_assert(sizeof(NiPointer<void>) == 0x08, "NiPointer size");

class NiObject
{
public:
    virtual ~NiObject();
    virtual void          VFunc01();
    virtual const NiRTTI* GetRTTI() const; // 02 (+0x10)

    bool IsKindOf(const NiRTTI* a_rtti) const
    {
        for (const NiRTTI* iter = GetRTTI(); iter != nullptr; iter = iter->baseRTTI) {
            if (iter == a_rtti) {
                return true;
            }
        }
        return false;
    }

    std::uint32_t refCount; // 08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiPSysData : public NiObject
{
public:
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void ClearAllParticles(std::uint16_t a_count); // 25 (+0x128)

    std::uint8_t  unk10[0x90];        // 10
    std::uint16_t addedParticleCount; // A0
    std::uint16_t addedParticlesBase; // A2
    std::uint32_t unkA4;              // A4
};
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");
static_assert(offsetof(NiPSysData, addedParticleCount) == 0xA0, "NiPSysData::addedParticleCount offset");
static_assert(offsetof(NiPSysData, addedParticlesBase) == 0xA2, "NiPSysData::addedParticlesBase offset");

class NiPSysModifier : public NiObject
{
public:
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void HandleReset(); // 27 (+0x138)
};

class NiTimeController : public NiObject
{
public:
    std::uint8_t      unk10[0x30]; // 10
    NiTimeController* next;        // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");
static_assert(offsetof(NiTimeController, next) == 0x40, "NiTimeController::next offset");

class NiPSysCtlr : public NiTimeController
{
public:
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void VFunc2F();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void VFunc32();
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void VFunc38();
    virtual void VFunc39();
    virtual void VFunc3A();
    virtual void VFunc3B();
    virtual void VFunc3C();
    virtual void Reset(); // 3D (+0x1E8)
};

extern const NiRTTI g_psysCtlrRTTI; // external global at 0x331f1b0

template <typename T>
struct NiTListItem
{
    NiTListItem* next;    // 00
    NiTListItem* prev;    // 08
    T            element; // 10
};

template <typename T>
struct NiTPointerList
{
    NiTListItem<T>* head;  // 00
    NiTListItem<T>* tail;  // 08
    std::uint64_t   count; // 10

    const T& GetNext(NiTListItem<T>*& a_pos) const
    {
        const T& element = a_pos->element;
        a_pos = a_pos->next;
        return element;
    }
};
static_assert(sizeof(NiTPointerList<NiPointer<NiPSysModifier>>) == 0x18, "NiTPointerList size");

class NiObjectNET : public NiObject
{
public:
    const char*       name;        // 10
    NiTimeController* controllers; // 18
    std::uint8_t      unk20[0x10]; // 20
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");
static_assert(offsetof(NiObjectNET, controllers) == 0x18, "NiObjectNET::controllers offset");

class NiAVObject : public NiObjectNET
{
public:
    std::uint8_t unk30[0xE0]; // 30
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class BSGeometry : public NiAVObject
{
public:
    NiBound      modelBound;  // 110
    std::uint8_t unk120[0x38]; // 120
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");
static_assert(offsetof(BSGeometry, modelBound) == 0x110, "BSGeometry::modelBound offset");

class NiParticles : public BSGeometry
{
public:
    NiPointer<NiPSysData> particleData; // 158
    std::uint64_t         unk160;       // 160
};
static_assert(sizeof(NiParticles) == 0x168, "NiParticles size");
static_assert(offsetof(NiParticles, particleData) == 0x158, "NiParticles::particleData offset");

class NiParticleSystem : public NiParticles
{
public:
    void PerformSystemReset(); // compared: 0xf99e30

    NiTPointerList<NiPointer<NiPSysModifier>> modifierList; // 168
    float                                     unk180;       // 180
    float                                     unk184;       // 184
    float                                     unk188;       // 188
    float                                     lastUpdate;   // 18C
    bool                                      resetSystem;  // 190
    bool                                      dynamicBounds; // 191
    bool                                      isWorldspace; // 192
};
static_assert(sizeof(NiParticleSystem) == 0x198, "NiParticleSystem size");
static_assert(offsetof(NiParticleSystem, modifierList) == 0x168, "NiParticleSystem::modifierList offset");
static_assert(offsetof(NiParticleSystem, lastUpdate) == 0x18C, "NiParticleSystem::lastUpdate offset");
