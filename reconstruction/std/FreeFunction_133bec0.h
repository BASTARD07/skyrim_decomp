// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// _Ref_count_obj_BSPlatform__pagedContentSearch___dtor: CRASHLOGGER_PDB(59818@2026.10.24); std::_Ref_count_obj_BSPlatform__pagedContentSearch___dtor
// FuncBase133bec0, FuncBox133bec0, MemberA133bec0, MemberB133bec0, MemberC133bec0, Base133bec0, RefCount133bec0: STANDIN GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Tidy: GUESS(low)
// unk00, storage, funcPtr, func, memberA, memberB, memberC, body: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class FuncBase133bec0 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04(bool dealloc);
};

struct FuncBox133bec0 {
    // Releases the stored callable if present.
    void Tidy() {
        FuncBase133bec0* fn = funcPtr;
        if (fn != nullptr) {
            fn->Slot04(static_cast<void*>(fn) != static_cast<void*>(storage));
            funcPtr = nullptr;
        }
    }

    std::uint8_t     storage[0x38];
    FuncBase133bec0* funcPtr;
};
static_assert(offsetof(FuncBox133bec0, funcPtr) == 0x38, "funcPtr sits at 0x38");

struct MemberA133bec0 {
    // Destroys member A state.
    ~MemberA133bec0();

    std::uint8_t unk00[0x680];
};

struct MemberB133bec0 {
    // Destroys member B state.
    ~MemberB133bec0();

    std::uint8_t unk00[0x28];
};

struct MemberC133bec0 {
    // Destroys member C state.
    ~MemberC133bec0();

    std::uint8_t unk00[0x10];
};

struct Base133bec0 {
    // Destroys the base object state.
    ~Base133bec0();

    std::uint8_t   unk00[0x08];
    FuncBox133bec0 func;
    MemberA133bec0 memberA;
    MemberB133bec0 memberB;
    MemberC133bec0 memberC;
};
static_assert(offsetof(Base133bec0, func) == 0x08, "func sits at 0x08");
static_assert(offsetof(Base133bec0, memberA) == 0x48, "memberA sits at 0x48");
static_assert(offsetof(Base133bec0, memberB) == 0x6C8, "memberB sits at 0x6C8");
static_assert(offsetof(Base133bec0, memberC) == 0x6F0, "memberC sits at 0x6F0");

struct RefCount133bec0 {
    std::uint8_t unk00[0x10];
    Base133bec0  body;
};
static_assert(offsetof(RefCount133bec0, body) == 0x10, "body sits at 0x10");

// Destroys the embedded paged content search object.
void _Ref_count_obj_BSPlatform__pagedContentSearch___dtor(RefCount133bec0* self);  // compared: 0x133bec0
