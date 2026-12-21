// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::FastTravel: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::FastTravel
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, TESObjectCELL, TESWorldSpace, PlayerCharacter, NiPoint3, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::CreateRefHandle, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESObjectCELL::cellFlags, TESObjectCELL::IsInteriorCell, TESObjectCELL::kIsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40, parentCell at 0x60, cellFlags at 0x40 (RE/T/TESObjectREFR.h, RE/T/TESObjectCELL.h)
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged header skyrim_shared/refs/TESObjectREFR.h declares it
// ObjectRefHandle, ObjectRefHandle::handle, g_invalidHandle219e55c: STANDIN GUESS(low); a reference handle after the CommonLibSSE-NG alias of that name, the handle value and the shared empty handle, spelled as in the merged unit bsscript/GlobalRefs3d8900_3d8900.h
// TravelTarget743e50, TravelTarget743e50::worldSpace, TravelTarget743e50::interiorCell, TravelTarget743e50::location, TravelTarget743e50::angle, TravelTarget743e50::unk28, TravelTarget743e50::unk30, TravelTarget743e50::unk38, TravelTarget743e50::target, TravelTarget743e50::unk40, TravelTarget743e50::unk41, TravelTarget743e50::unk42: STANDIN GUESS(low); the record the player keeps at 0x650, which the merged unit skyrim_shared/actors/PlayerCharacter_743e50.h copies field by field
// PlayerCharacter::Function743e50: GUESS(low); stores the record in the player, as the merged unit skyrim_shared/actors/PlayerCharacter_743e50.h shows
// g_player3230778: GUESS(low); the spelling of the merged unit bsscript/Actor_6abc00.h
// TESForm::unk08, TESObjectREFR::unk20, TESObjectREFR::unk68, TESObjectCELL::unk00, a_handle, a_point, destination, travel: GUESS(low)
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type of OBJ_REFR::objectReference, only declared here
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESBoundObject;
class TESWorldSpace;

class NiPoint3
{
public:
    // Copies the point coordinate by coordinate.
    NiPoint3& operator=(const NiPoint3& a_point)
    {
        x = a_point.x;
        y = a_point.y;
        z = a_point.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

extern const std::uint32_t g_invalidHandle219e55c;

class ObjectRefHandle
{
public:
    ObjectRefHandle() : handle(g_invalidHandle219e55c) {}

    std::uint32_t handle;  // 00
};

class TESObjectCELL
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;

    // Returns whether the cell is an interior.
    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    std::uint8_t  unk00[0x40];  // 00
    std::uint16_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    TESWorldSpace*  GetWorldSpace() const;  // compared callee: 0x2f3e00
    ObjectRefHandle CreateRefHandle();      // compared callee: 0x2f60c0

    std::uint8_t   unk20[0x20];  // 20
    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x38];  // 68
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Where the player is sent: a world space or an interior cell, a position and an orientation, and the reference.
struct TravelTarget743e50
{
    TESWorldSpace*  worldSpace{ nullptr };    // 00
    TESObjectCELL*  interiorCell{ nullptr };  // 08
    NiPoint3        location;                 // 10
    NiPoint3        angle;                    // 1C
    std::uint64_t   unk28{ 0 };               // 28
    std::uint64_t   unk30{ 0 };               // 30
    ObjectRefHandle unk38;                    // 38
    ObjectRefHandle target;                   // 3C
    bool            unk40{ false };           // 40
    bool            unk41{ true };            // 41
    bool            unk42{ true };            // 42
};
static_assert(offsetof(TravelTarget743e50, angle) == 0x1C, "TravelTarget743e50::angle offset");
static_assert(offsetof(TravelTarget743e50, target) == 0x3C, "TravelTarget743e50::target offset");
static_assert(offsetof(TravelTarget743e50, unk42) == 0x42, "TravelTarget743e50::unk42 offset");

class PlayerCharacter
{
public:
    void Function743e50(const TravelTarget743e50* a_target);  // compared callee: 0x743e50
};

extern PlayerCharacter* g_player3230778;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool FastTravel(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                           std::uint32_t& a_opcodeOffsetPtr);
};
