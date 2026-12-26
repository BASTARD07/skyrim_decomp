// Source exposure: mixed (the pinned image listing; the run-time type information of the image).
// Code origin: original reconstruction from the pinned image listing; no Havok SDK source was used.
// hkpWorld: OBSERVED STANDIN; the run-time type information of the image names the class of the table this destructor stores; the views of it in bshavok/bhkUnaryAction_1090df0.h, bshavok/bhkWorld.h and bshavok/bhkWorld_109ae50.h have no members, and the last derives from the hkReferencedObject whose destructor is a call, while this destructor runs the base destructor in place
// hkpWorld::~hkpWorld: OBSERVED
// Referencedb5b5e0, Deletableb5b5e0, Trackerb5b5e0, Smallb5b5e0, Simulationb5b5e0, Lockb5b5e0, Filterb5b5e0, Islandb5b5e0, ArrayOwnerb5b5e0, Phantomb5b5e0, Resultb5b5e0, Listener40, Listener50, Listener60, Listener198, Listener1A8, Listener1B8, Listener1C8, Listener1D8, Listener1E8, Listener1F8, Listener208, Listener218, Listener228, Listener238, Listener248, Listener258, Listener268: GUESS(low) STANDIN; the classes of the members and of the array elements are not identified, only what the destructor does with them
// Routerb5b5e0, RemoveReference, Slot01, Slot02, Slot03, Slot04, kBufferSize, RemovePhantomsb5be80, RemoveEntity_b54d10, Functionb61f30, Functionb6c290, DeleteCriticalSection, section, data, block, unk10, unk128, unk138, unk140, unk198, unk1A8, unk1B8, unk1C8, unk1D8, unk1E8, unk1F8, unk208, unk218, unk228, unk238, unk248, unk258, unk268, unk278, unk288, unk290, unk30, unk38, unk40, unk50, unk60, unk70, unk78, unk88, unk90, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbBehaviorGraphData_b005c0.h"

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* a_section);

// The memory router of the calling thread.
inline hkMemoryRouter& Routerb5b5e0()
{
    return *static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
}

// An object that counts its references.
struct Referencedb5b5e0
{
    void RemoveReference();  // callee at 0xaa2770
};

// An object that is deleted through its virtual destructor.
struct Deletableb5b5e0
{
    virtual ~Deletableb5b5e0();
};

// An object of 0x170 bytes that owns a buffer of 0x200 bytes.
struct Trackerb5b5e0
{
    static constexpr std::int32_t kBufferSize = 0x200;

    ~Trackerb5b5e0()
    {
        if (block) {
            Routerb5b5e0().allocator58->BlockFree(block, kBufferSize);
        }
    }
    static void operator delete(void* a_object, std::size_t a_size) { Routerb5b5e0().allocator58->BlockFree(a_object, static_cast<std::int32_t>(a_size)); }

    std::uint8_t unk00[0x128];  // 000
    void*        block;         // 128
    std::uint8_t unk130[0x40];  // 130
};
static_assert(sizeof(Trackerb5b5e0) == 0x170, "Trackerb5b5e0 size");

// A block of sixteen bytes that another object owns.
struct Smallb5b5e0
{
    static void operator delete(void* a_object, std::size_t a_size) { Routerb5b5e0().allocator58->BlockFree(a_object, static_cast<std::int32_t>(a_size)); }

    std::uint8_t data[0x10];  // 00
};

// An object of 0xA0 bytes that owns a buffer of 0x200 bytes.
struct Simulationb5b5e0
{
    ~Simulationb5b5e0()
    {
        if (block) {
            Routerb5b5e0().allocator58->BlockFree(block, Trackerb5b5e0::kBufferSize);
        }
    }
    static void operator delete(void* a_object, std::size_t a_size) { Routerb5b5e0().allocator58->BlockFree(a_object, static_cast<std::int32_t>(a_size)); }

    std::uint8_t unk00[0x78];  // 00
    void*        block;        // 78
    std::uint8_t unk80[0x10];  // 80
    Smallb5b5e0* unk90;        // 90
    std::uint8_t unk98[0x8];   // 98
};
static_assert(sizeof(Simulationb5b5e0) == 0xA0, "Simulationb5b5e0 size");

// A critical section on the heap. The hkCriticalSection of bshavok/hkReferencedObjectLock_aa2d00.h has a constructor only.
struct Lockb5b5e0
{
    ~Lockb5b5e0() { DeleteCriticalSection(section); }
    static void operator delete(void* a_object, std::size_t a_size) { Routerb5b5e0().allocator58->BlockFree(a_object, static_cast<std::int32_t>(a_size)); }

    std::uint8_t section[0x28];  // 00
};

// An object of 0x218 bytes with a destructor of its own.
struct Filterb5b5e0
{
    ~Filterb5b5e0();  // callee at 0xc03d60
    static void operator delete(void* a_object, std::size_t a_size) { Routerb5b5e0().allocator58->BlockFree(a_object, static_cast<std::int32_t>(a_size)); }

    std::uint8_t data[0x218];  // 00
};

// An object of 0x38 bytes with a destructor of its own.
struct Islandb5b5e0
{
    ~Islandb5b5e0();  // callee at 0xb7f410
    static void operator delete(void* a_object, std::size_t a_size) { Routerb5b5e0().allocator58->BlockFree(a_object, static_cast<std::int32_t>(a_size)); }

    std::uint8_t data[0x38];  // 00
};

// A block of 0x408 bytes.
struct ArrayOwnerb5b5e0
{
    static void operator delete(void* a_object, std::size_t a_size) { Routerb5b5e0().allocator58->BlockFree(a_object, static_cast<std::int32_t>(a_size)); }

    std::uint8_t data[0x408];  // 00
};

class hkpWorld;

// What the elements of the arrays point at; each array holds its own kind.
struct Listener40;
struct Listener50;
struct Listener60;
struct Listener198;
struct Listener1A8;
struct Listener1B8;
struct Listener1C8;
struct Listener1D8;
struct Listener1E8;
struct Listener1F8;
struct Listener208;
struct Listener218;
struct Listener228;
struct Listener238;
struct Listener248;
struct Listener258;
struct Listener268;

// What the world tells that it goes away, and takes out of its array.
struct Phantomb5b5e0
{
    void RemoveReference();  // callee at 0xaa2770

    virtual ~Phantomb5b5e0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04(hkpWorld* a_world);

    std::uint64_t unk08;  // 08
    hkpWorld*     unk10;  // 10
};

// What taking an entity out of the world reports.
struct Resultb5b5e0
{
    Resultb5b5e0() {}

    std::int32_t data;  // 00
};

class hkpWorld : public hkReferencedObjectInlineView
{
public:
    // Lets go of everything the world owns, then destroys the arrays, last one first.
    ~hkpWorld() override;  // compared: 0xb5b5e0

    void          RemovePhantomsb5be80();                          // callee at 0xb5be80
    Resultb5b5e0  RemoveEntity_b54d10(Deletableb5b5e0* a_entity);  // callee at 0xb54d10
    void          Functionb61f30(Deletableb5b5e0* a_entity);       // callee at 0xb61f30
    void          Functionb6c290();                                // callee at 0xb6c290

    Referencedb5b5e0*               unk10;        // 010
    std::uint8_t                    unk18[0x18];  // 018
    Deletableb5b5e0*                unk30;        // 030
    Deletableb5b5e0*                unk38;        // 038
    OwningArray_b005c0<Listener40*>  unk40;        // 040
    OwningArray_b005c0<Listener50*>  unk50;        // 050
    OwningArray_b005c0<Listener60*>  unk60;        // 060
    Referencedb5b5e0*               unk70;        // 070
    OwningRef_b005c0<Referencedb5b5e0> unk78;     // 078
    std::uint8_t                    unk80[0x8];   // 080
    Referencedb5b5e0*               unk88;        // 088
    Referencedb5b5e0*               unk90;        // 090
    std::uint8_t                    unk98[0x8];   // 098
    Filterb5b5e0*                   unkA0;        // 0A0
    Deletableb5b5e0*                unkA8;        // 0A8
    Deletableb5b5e0*                unkB0;        // 0B0
    Deletableb5b5e0*                unkB8;        // 0B8
    Trackerb5b5e0*                  unkC0;        // 0C0
    Simulationb5b5e0*               unkC8;        // 0C8
    Referencedb5b5e0*               unkD0;        // 0D0
    Referencedb5b5e0*               unkD8;        // 0D8
    Referencedb5b5e0*               unkE0;        // 0E0
    Islandb5b5e0*                   unkE8;        // 0E8
    std::uint8_t                    unkF0[0x38];  // 0F0
    Lockb5b5e0*                     unk128;       // 128
    std::uint8_t                    unk130[0x8];  // 130
    Lockb5b5e0*                     unk138;       // 138
    Lockb5b5e0*                     unk140;       // 140
    std::uint8_t                    unk148[0x50]; // 148
    OwningArray_b005c0<Listener198*>  unk198;       // 198
    OwningArray_b005c0<Listener1A8*>  unk1A8;       // 1A8
    OwningArray_b005c0<Listener1B8*>  unk1B8;       // 1B8
    OwningArray_b005c0<Listener1C8*>  unk1C8;       // 1C8
    OwningArray_b005c0<Listener1D8*>  unk1D8;       // 1D8
    OwningArray_b005c0<Listener1E8*>  unk1E8;       // 1E8
    OwningArray_b005c0<Listener1F8*>  unk1F8;       // 1F8
    OwningArray_b005c0<Listener208*>  unk208;       // 208
    OwningArray_b005c0<Listener218*>  unk218;       // 218
    OwningArray_b005c0<Listener228*>  unk228;       // 228
    OwningArray_b005c0<Listener238*>  unk238;       // 238
    OwningArray_b005c0<Listener248*>  unk248;       // 248
    OwningArray_b005c0<Listener258*>  unk258;       // 258
    OwningArray_b005c0<Listener268*>  unk268;       // 268
    OwningArray_b005c0<Phantomb5b5e0*> unk278;    // 278
    ArrayOwnerb5b5e0*               unk288;       // 288
    Referencedb5b5e0*               unk290;       // 290
};
static_assert(offsetof(hkpWorld, unk40) == 0x40, "hkpWorld::unk40 offset");
static_assert(offsetof(hkpWorld, unkA0) == 0xA0, "hkpWorld::unkA0 offset");
static_assert(offsetof(hkpWorld, unk128) == 0x128, "hkpWorld::unk128 offset");
static_assert(offsetof(hkpWorld, unk198) == 0x198, "hkpWorld::unk198 offset");
static_assert(offsetof(hkpWorld, unk278) == 0x278, "hkpWorld::unk278 offset");
static_assert(offsetof(hkpWorld, unk290) == 0x290, "hkpWorld::unk290 offset");
