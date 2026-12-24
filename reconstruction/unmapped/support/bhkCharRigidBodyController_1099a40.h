// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCharRigidBodyController, bhkCharacterController, hkpCharacterRigidBodyListener, bhkCharacterRigidBody, bhkSerializable, bhkRefObject, bhkCharacterPointCollector, charRigidBody, serializable: CRASHLOGGER_PDB(59818@2026.10.24)
// rigidBody, ignoredCollisionStartCollector: GUESS(low)
// RefPtr1099a40, Init109a720, g_characterRigidBodyCount1099a40, ptr, unk00, unk08, unk0C, unk368: GUESS(low)
// a_arg: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_characterRigidBodyCount1099a40;

class bhkCharacterController
{
public:
    bhkCharacterController();           // external: 0x1063880
    virtual ~bhkCharacterController();  // external: 0x1063c10

    std::uint8_t unk08[0x328];  // 08
};
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

class hkpCharacterRigidBodyListener
{
public:
    // Sets the listener flags.
    hkpCharacterRigidBodyListener() :
        unk08(0x1FFFF)
    {}
    // Nothing to release.
    virtual ~hkpCharacterRigidBodyListener() {}

    std::uint32_t unk08;       // 08
    std::uint8_t unk0C[0x04];  // 0C
};
static_assert(sizeof(hkpCharacterRigidBodyListener) == 0x10, "hkpCharacterRigidBodyListener size");

// The engine's wrapper of a Havok object.
class bhkRefObject
{
public:
    bhkRefObject();           // external: 0x1082510
    virtual ~bhkRefObject();  // external: 0x109c0e0

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(bhkRefObject) == 0x18, "bhkRefObject size");

// A wrapper that can be saved; it has no settings object until one is given to it.
class bhkSerializable : public bhkRefObject
{
public:
    // Starts without settings.
    bhkSerializable() :
        serializable(nullptr)
    {}

    void* serializable;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// The wrapper of a character's rigid body; each one made is counted.
// NOTE: the CrashLogger PDB layout puts members named rigidBody and ignoredCollisionStartCollector inside this class. They are
// declared on the controller here, because they belong to its initialisation after this class has set itself up.
// That placement is our own guess, so the two are labelled as guesses; only their spelling follows the PDB.
class bhkCharacterRigidBody : public bhkSerializable
{
public:
    // Counts the new object.
    bhkCharacterRigidBody()
    {
        ++g_characterRigidBodyCount1099a40;
    }

    ~bhkCharacterRigidBody() override;  // external: 0x10df090
};
static_assert(sizeof(bhkCharacterRigidBody) == 0x20, "bhkCharacterRigidBody base part size");

struct RefPtr1099a40
{
    // Initializes the smart pointer slot to null.
    RefPtr1099a40() :
        ptr(nullptr)
    {}
    ~RefPtr1099a40();  // external: 0x2b5ff0

    void* ptr;  // 00
};

struct bhkCharacterPointCollector
{
    explicit bhkCharacterPointCollector(std::uint32_t a_arg);  // external: 0x10dd3d0
    ~bhkCharacterPointCollector();                             // external: 0x10dd460

    std::uint8_t unk00[0x10];  // 00
};

class bhkCharRigidBodyController :
    public bhkCharacterController,
    public hkpCharacterRigidBodyListener
{
public:
    explicit bhkCharRigidBodyController(void* a_arg);  // compared: 0x1099a40
    ~bhkCharRigidBodyController() override;

    void Init109a720(void* a_arg);  // external: 0x109a720

    bhkCharacterRigidBody charRigidBody;                        // 340
    RefPtr1099a40 rigidBody;                                    // 360
    std::uint8_t unk368[0x08];                                  // 368
    bhkCharacterPointCollector ignoredCollisionStartCollector;  // 370
};
static_assert(offsetof(bhkCharRigidBodyController, charRigidBody) == 0x340, "charRigidBody offset");
static_assert(offsetof(bhkCharRigidBodyController, rigidBody) == 0x360, "rigidBody offset");
static_assert(offsetof(bhkCharRigidBodyController, ignoredCollisionStartCollector) == 0x370, "collector offset");
