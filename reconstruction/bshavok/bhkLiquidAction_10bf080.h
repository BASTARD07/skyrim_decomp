// Source exposure: mixed (CrashLogger PDB declarations, community declarations, and the contributor-owned pack).
// Code origin: original reconstruction written from the pinned image listing; declarations from CrashLogger PDB and CommonLibSSE-NG as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRefObject, bhkSerializable, bhkAction, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkLiquidAction, bhkLiquidAction::ctor, bhkAction, bhkSerializable, bhkRefObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3::x, NiPoint3::y, NiPoint3::z, a_rhs, bhkRefObject::unk08, bhkRefObject::referencedObject, bhkSerializable::serializable, bhkLiquidAction::unk20, bhkLiquidAction::unk28, bhkLiquidAction::unk30, bhkLiquidAction::unk38, bhkLiquidAction::unk44, bhkLiquidAction::unk50, g_serializableCount, g_actionCount, g_liquidActionCount, g_zeroPoint3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3()
        : x(0.0f)
        , y(0.0f)
        , z(0.0f)
    {
    }

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern std::uint32_t g_serializableCount;
extern std::uint32_t g_actionCount;
extern std::uint32_t g_liquidActionCount;
extern NiPoint3      g_zeroPoint3;

class bhkRefObject
{
public:
    bhkRefObject();  // callee at 0x1082510
    virtual ~bhkRefObject();

    std::uint8_t unk08[0x8];        // 08
    void*        referencedObject;  // 10
};
static_assert(sizeof(bhkRefObject) == 0x18, "bhkRefObject size");

class bhkSerializable : public bhkRefObject
{
public:
    bhkSerializable()
        : serializable(nullptr)
    {
        ++g_serializableCount;
    }
    ~bhkSerializable() override;

    void* serializable;  // 18
};
static_assert(offsetof(bhkSerializable, serializable) == 0x18, "bhkSerializable::serializable offset");
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkAction : public bhkSerializable
{
public:
    bhkAction()
    {
        ++g_actionCount;
    }
    ~bhkAction() override;
};
static_assert(sizeof(bhkAction) == 0x20, "bhkAction size");

class bhkLiquidAction : public bhkAction
{
public:
    // Initializes bhkLiquidAction bases, state fields, default vectors, and instance counter.
    bhkLiquidAction();  // compared: 0x10bf080
    ~bhkLiquidAction() override;

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    NiPoint3      unk38;  // 38
    NiPoint3      unk44;  // 44
    bool          unk50;  // 50
};
static_assert(offsetof(bhkLiquidAction, unk20) == 0x20, "bhkLiquidAction::unk20 offset");
static_assert(offsetof(bhkLiquidAction, unk28) == 0x28, "bhkLiquidAction::unk28 offset");
static_assert(offsetof(bhkLiquidAction, unk30) == 0x30, "bhkLiquidAction::unk30 offset");
static_assert(offsetof(bhkLiquidAction, unk38) == 0x38, "bhkLiquidAction::unk38 offset");
static_assert(offsetof(bhkLiquidAction, unk44) == 0x44, "bhkLiquidAction::unk44 offset");
static_assert(offsetof(bhkLiquidAction, unk50) == 0x50, "bhkLiquidAction::unk50 offset");
static_assert(sizeof(bhkLiquidAction) == 0x58, "bhkLiquidAction size");
