// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// bhkCharRigidBodyControllerCinfo, bhkCharRigidBodyControllerCinfo::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CharRigidBodyCinfoBase, CharRigidBodySubobjectB0, gCharRigidBodyMemState, gCharRigidBodyMemMgr, InitCharRigidBodyMemMgr, FreeCharRigidBodyMemMgr, subobjectB0, unk08, unkB8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t gCharRigidBodyMemState;
extern std::uint8_t gCharRigidBodyMemMgr[];

void InitCharRigidBodyMemMgr(void* mgr, std::uint32_t* state);
void FreeCharRigidBodyMemMgr(void* mgr, void* ptr, bool aligned);

class CharRigidBodyCinfoBase
{
public:
    virtual ~CharRigidBodyCinfoBase();

    std::uint8_t unk08[0xA8];
};
static_assert(sizeof(CharRigidBodyCinfoBase) == 0xB0, "CharRigidBodyCinfoBase size");

class CharRigidBodySubobjectB0
{
public:
    virtual ~CharRigidBodySubobjectB0() {}

    std::uint8_t unkB8[0x78];
};
static_assert(sizeof(CharRigidBodySubobjectB0) == 0x80, "CharRigidBodySubobjectB0 size");

class bhkCharRigidBodyControllerCinfo : public CharRigidBodyCinfoBase
{
public:
    static void operator delete(void* ptr)
    {
        if (gCharRigidBodyMemState != 2) {
            InitCharRigidBodyMemMgr(gCharRigidBodyMemMgr, &gCharRigidBodyMemState);
        }
        FreeCharRigidBodyMemMgr(gCharRigidBodyMemMgr, ptr, true);
    }

    ~bhkCharRigidBodyControllerCinfo() override;  // deleting dtor compared: 0x109c280

    CharRigidBodySubobjectB0 subobjectB0;
};
static_assert(offsetof(bhkCharRigidBodyControllerCinfo, subobjectB0) == 0xB0, "bhkCharRigidBodyControllerCinfo::subobjectB0 offset");
static_assert(sizeof(bhkCharRigidBodyControllerCinfo) == 0x130, "bhkCharRigidBodyControllerCinfo size");
