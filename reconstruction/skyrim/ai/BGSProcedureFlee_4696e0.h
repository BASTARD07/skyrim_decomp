// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; layouts, the states and the calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_4_o2.cpp:444
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_4_o2.cpp:625 (an unnamed function there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_3_o2.cpp:1386 (the same step, unnamed there; read after the draft matched)
// Adapted bodies: BGSProcessContext::GetDataList from f4blk_1406d0000_4_o2.cpp:444 (CC0-1.0)
// BGSProcedureBase, BGSProcedureFlee, BGSProcedureFleeExecState, BGSProcedureTravelExecState, IProcedureTreeExecState, IAIWorldLocation, Actor, BGSPackageDataBool: EXE_RTTI
// ActorProcess, BGSProcessContext: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPackageDataList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSPackageDataBool::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from its base BGSNamedPackageData
// BGSProcedureFlee::ProcessHigh, BGSProcedureFlee::UpdateExecState, BGSProcessContext::GetDataList, pData, pActor, pPackage, pDataList, pExecState, pFleeLocation, pTravelExecState, Params, pTypes, ParameterArray, ProcessContextData, IAIWorldLocation::IsAt, IAIWorldLocation::IsValid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedureTravelExecState::Init: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedureTravelExecState::Process: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureBase::Process, BGSProcedureFlee::Process: CRASHLOGGER_PDB(59818@2026.10.24); the name it gives the functions in slot 0C of other procedures (merged skyrim/ai/BGSProcedureAcquire.h); its name for this address does not fit
// Actor::currentProcess, BSFixedString, BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetMovementSpeed, a_speedIdx, a_flag: GUESS(low); as in the merged unmapped/support/BGSProcedureTravelExecState_489d20.h
// ExecStateFactory, Create, ExecStateFactories, Get45adc0, Find45d070, a_kind: GUESS(low); as in the merged skyrim/ai/BGSProcedureSitSleepExecState_486bb0.h
// g_unk31ec978: GUESS(low); as in the merged unmapped/support/Obj178ba50.h
// Slot01 to Slot11: GUESS(low); named by slot
// Function469c20, Function7235e0, Function6af250, Function6a5bc0, Function45c380, Function4965e0, GetBool, GetData, a_actor, a_destination, a_context, a_rideHorse, a_index, a_list, a_default, a_arg1, unk00, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSProcessContext;
class IProcedureTreeExecState;

struct BSFixedString
{
    const char* _data;  // 00
};

class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();                 // 00
    virtual void Slot01();                       // 01
    virtual void Slot02();                       // 02
    virtual void Slot03();                       // 03
    virtual void Slot04();                       // 04
    virtual bool IsAt(Actor* a_actor) const;     // 05
    virtual void Slot06();                       // 06
    virtual void Slot07();                       // 07
    virtual void Slot08();                       // 08
    virtual void Slot09();                       // 09
    virtual void Slot0A();                       // 0A
    virtual void Slot0B();                       // 0B
    virtual void Slot0C();                       // 0C
    virtual void Slot0D();                       // 0D
    virtual void Slot0E();                       // 0E
    virtual void Slot0F();                       // 0F
    virtual void Slot10();                       // 10
    virtual void Slot11();                       // 11
    virtual bool IsValid() const;                // 12
};

class ActorProcess
{
public:
    void Function7235e0(bool a_arg1);                                                   // callee at 0x7235e0
    void SetMovementSpeed(Actor* a_actor, std::uint32_t a_speedIdx, bool a_flag);  // callee at 0x6f5b00
};

// Partial view: the process.
class Actor
{
public:
    std::int32_t Function6af250();                // callee at 0x6af250
    void         Function6a5bc0(void* a_arg1);  // callee at 0x6a5bc0

    std::uint8_t  unk00[0xF8];     // 00
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

class BGSProcedureTravelExecState : public IProcedureTreeExecState
{
public:
    void Init(IAIWorldLocation* a_destination);                    // callee at 0x4884f0
    void Process(BGSProcessContext& a_context, bool a_rideHorse);  // callee at 0x488530
};

class BGSProcedureFleeExecState : public IProcedureTreeExecState
{
public:
    IAIWorldLocation*            pFleeLocation;     // 08
    BGSProcedureTravelExecState* pTravelExecState;  // 10
    std::uint64_t                unk18;             // 18
};
static_assert(offsetof(BGSProcedureFleeExecState, unk18) == 0x18, "unk18 offset");

// Makes execution states of one kind.
class ExecStateFactory
{
public:
    virtual ~ExecStateFactory();                // 00
    virtual IProcedureTreeExecState* Create();  // 01
};

// The factories by the kind of state they make.
class ExecStateFactories
{
public:
    static ExecStateFactories* Get45adc0();                         // callee at 0x45adc0
    ExecStateFactory*          Find45d070(const BSFixedString& a_kind);  // callee at 0x45d070
};

extern const BSFixedString g_unk31ec978;

class BGSPackageDataList;

struct ProcessContextData
{
    Actor*              pActor;     // 00
    void*               pPackage;   // 08
    BGSPackageDataList* pDataList;  // 10
};

class BGSProcessContext
{
public:
    void Function4965e0();  // callee at 0x4965e0

    // The data of the package that runs.
    BGSPackageDataList* GetDataList() const { return pData->pDataList; }

    ProcessContextData*      pData;       // 00
    IProcedureTreeExecState* pExecState;  // 08
};

// A yes or no in the data of a package.
class BGSPackageDataBool
{
public:
    // The value.
    bool GetData() const { return (data >> 1) & 1; }

    void*        unk00;  // 00
    std::uint8_t data;   // 08
};

// Where a procedure finds its values in the data list of a package.
class ParameterArray
{
public:
    void* Function45c380(std::uint32_t a_index, BGSPackageDataList* a_list) const;  // callee at 0x45c380

    void* pTypes;  // 00
};

// What every procedure of a package can do. Partial view: the slots after the one used here are left out.
class BGSProcedureBase
{
public:
    virtual ~BGSProcedureBase();                                // 00
    virtual void Slot01();                                      // 01
    virtual void Slot02();                                      // 02
    virtual void Slot03();                                      // 03
    virtual void Slot04();                                      // 04
    virtual void Slot05();                                      // 05
    virtual void Slot06();                                      // 06
    virtual void Slot07();                                      // 07
    virtual void Slot08();                                      // 08
    virtual void Slot09();                                      // 09
    virtual void Slot0A();                                      // 0A
    virtual void Slot0B();                                      // 0B
    virtual void Process(BGSProcessContext& a_context) const = 0;  // 0C

    ParameterArray Params;  // 08
};
static_assert(offsetof(BGSProcedureBase, Params) == 0x8, "Params offset");

class BGSProcedureFlee : public BGSProcedureBase
{
public:
    ~BGSProcedureFlee() override;                               // 00
    void Process(BGSProcessContext& a_context) const override;  // 0C; compared: 0x4696e0

    void UpdateExecState(BGSProcessContext& a_context) const;  // callee at 0x469970
    void Function469c20(BGSProcessContext& a_context) const;   // callee at 0x469c20
    void ProcessHigh(BGSProcessContext& a_context) const;

    // The yes or no at a place of the parameters, or a default when the package has none there.
    bool GetBool(const BGSProcessContext& a_context, std::uint32_t a_index, bool a_default) const
    {
        const BGSPackageDataBool* parameter = static_cast<const BGSPackageDataBool*>(Params.Function45c380(a_index, a_context.GetDataList()));
        return parameter ? parameter->GetData() : a_default;
    }
};
