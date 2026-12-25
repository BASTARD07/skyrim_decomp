// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:394
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_3_o2.cpp:447
// AutoMemContext, BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: from the included headers, labelled there
// QueuedReference, TESBoundObject::GetDestructibleForm: CRASHLOGGER_PDB(59818@2026.10.24)
// QueueModels, QPriority, iKey, hRef, QueueChildData, AddRequest, QueueFiles, GetTESModel, GetVisibleDistant, IO_TASK_PRIORITY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESObject, IsMarker, TESBoundObject, TESModel, GetModel, BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, BGSDestructibleObjectForm, TESObjectREFR, OBJ_REFR, objectReference, data, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, ObjectRefHandle, BSModelDB, DBTraits, ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced views
// Function19ce40, Function1aa120, g_tls_0x5d4, uiMemoryContext, uiModelHandleIndex, a_object: GUESS(low); names of merged units of this project
// GetLODMult, kMarkerLODMult, handleCount, a_model, a_args, a_parent, a_loadLevel, a_priority, a_reference, Unk_*, unk*: GUESS(low)
// Adapted bodies: QueuedReference::QueueModels and QueuedReference::QPriority follow f4g_1400e1ac0.cpp:394, GetLODMult f4blk_1400e0000_3_o2.cpp:447
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class QueuedReference;
class TESObjectREFR;

enum IO_TASK_PRIORITY : std::uint32_t
{
};

// The texture load level of the running thread.
extern __declspec(thread) std::uint32_t g_tls_0x5d4;

namespace BSModelDB
{
    struct DBTraits
    {
        // How a model is to be loaded.
        struct ArgsType
        {
            std::uint32_t LODmult;       // 0
            std::uint32_t texLoadLevel;  // 4
            bool          unk8;          // 8
            bool          unk9;          // 9
            bool          unkA;          // A
            bool          postProcess;   // B
        };
        static_assert(sizeof(ArgsType) == 0xC, "ArgsType size");
    };
}

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                         // 00
    virtual void InitializeDataComponent();               // 01
    virtual void ClearDataComponent();                    // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

// Partial view: the members are left out.
class TESModel : public BaseFormComponent
{
public:
    virtual const char* GetModel() const;  // 04

    void QueueChildData(QueuedReference* a_parent, std::uint32_t a_loadLevel) const;  // callee at 0x1eb580
};

// Partial view: the virtual functions are placeholders.
class TESForm
{
public:
    virtual ~TESForm();     // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSDestructibleObjectForm;

// Partial view: the virtual functions up to the one called here; the members are left out.
class TESBoundObject : public TESForm
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual bool IsMarker();  // 42

    TESModel*                  Function19ce40(TESObjectREFR* a_reference);  // callee at 0x19ce40; guess: the model the reference shows
    BGSDestructibleObjectForm* GetDestructibleForm();                 // callee at 0x1d3490
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void QueueFiles(TESBoundObject* a_object, IO_TASK_PRIORITY a_priority, QueuedReference* a_parent);  // callee at 0x1d5820
};

std::uint32_t Function1aa120(TESBoundObject* a_object);  // callee at 0x1aa120; guess: the detail multiplier for the kind of object

struct BSAnimationGraphEvent;

// The base at 30, which receives animation events here.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// The base at 38 that holds the animation graphs.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// What a reference places in the world. Partial view.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

// Partial view: the members after the base object are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    TESModel* GetTESModel() const;        // callee at 0x2eebe0
    bool      GetVisibleDistant() const;  // callee at 0x2e49c0

    // Tells whether the base object is an editor marker.
    bool IsMarker() const { return data.objectReference && data.objectReference->IsMarker(); }

    OBJ_REFR data;  // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferencePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// A reference whose model is loaded in the background. Partial view: the bases, and the virtual functions after the one used here, are left out.
class QueuedReference
{
public:
    virtual ~QueuedReference();  // 00
    virtual void Unk_01();      // 01
    virtual void Unk_02();      // 02
    virtual void Unk_03();      // 03
    virtual void Unk_04();      // 04
    virtual void Unk_05();      // 05
    virtual void Unk_06();      // 06
    virtual void Unk_07();      // 07
    virtual void Unk_08();      // 08
    virtual void Unk_09();      // 09
    virtual void Unk_0A();      // 0A
    virtual void Unk_0B();      // 0B
    virtual void Unk_0C();      // 0C
    virtual void Unk_0D();      // 0D
    virtual void Unk_0E();      // 0E
    virtual void Unk_0F();      // 0F
    virtual void Unk_10();      // 10
    virtual void Unk_11();      // 11
    virtual void Unk_12();      // 12
    // Asks for the model of the reference and the files of its destruction stages.
    virtual void QueueModels();  // 13, compared: 0x1939e0

private:
    // The priority kept in the task's sort key.
    IO_TASK_PRIORITY QPriority() const { return static_cast<IO_TASK_PRIORITY>(static_cast<std::uint8_t>(iKey >> 16)); }

    void AddRequest(TESModel* a_model, const BSModelDB::DBTraits::ArgsType* a_args);  // callee at 0x1d1790

    std::uint64_t   unk008;              // 008
    std::int64_t    iKey;                // 010
    std::uint32_t   uiMemoryContext;     // 018
    std::uint32_t   unk01C[25];          // 01C
    std::uint32_t   handleCount;         // 080
    std::uint32_t   unk084;              // 084
    std::uint32_t   uiModelHandleIndex;  // 088
    std::uint32_t   unk08C[141];         // 08C
    ObjectRefHandle hRef;                // 2C0
};
