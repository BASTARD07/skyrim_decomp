// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// _Ref_count_obj_BSPlatform__pagedPlayerContentSearch___dtor: CRASHLOGGER_PDB(59818@2026.10.24); std::_Ref_count_obj_BSPlatform__pagedPlayerContentSearch___dtor
// FuncBase133bf30, FuncBox133bf30, MemberA133bf30, MemberB133bf30, Base133bf30, RefCount133bf30: STANDIN GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Tidy: GUESS(low)
// unk00, storage, funcPtr, func, memberA, memberB, body: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class FuncBase133bf30 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04(bool dealloc);
};

struct FuncBox133bf30 {
    // Releases the stored callable if present.
    void Tidy() {
        FuncBase133bf30* fn = funcPtr;
        if (fn != nullptr) {
            fn->Slot04(static_cast<void*>(fn) != static_cast<void*>(storage));
            funcPtr = nullptr;
        }
    }

    std::uint8_t     storage[0x38];
    FuncBase133bf30* funcPtr;
};
static_assert(offsetof(FuncBox133bf30, funcPtr) == 0x38, "funcPtr sits at 0x38");

struct MemberA133bf30 {
    // Destroys member A state.
    ~MemberA133bf30();

    std::uint8_t unk00[0x680];
};

struct MemberB133bf30 {
    // Destroys member B state.
    ~MemberB133bf30();

    std::uint8_t unk00[0x10];
};

struct Base133bf30 {
    // Destroys the base object state.
    ~Base133bf30();

    std::uint8_t   unk00[0x08];
    FuncBox133bf30 func;
    MemberA133bf30 memberA;
    MemberB133bf30 memberB;
};
static_assert(offsetof(Base133bf30, func) == 0x08, "func sits at 0x08");
static_assert(offsetof(Base133bf30, memberA) == 0x48, "memberA sits at 0x48");
static_assert(offsetof(Base133bf30, memberB) == 0x6C8, "memberB sits at 0x6C8");

struct RefCount133bf30 {
    std::uint8_t unk00[0x10];
    Base133bf30  body;
};
static_assert(offsetof(RefCount133bf30, body) == 0x10, "body sits at 0x10");

// Destroys the embedded paged player content search object.
void _Ref_count_obj_BSPlatform__pagedPlayerContentSearch___dtor(RefCount133bf30* self);  // compared: 0x133bf30
