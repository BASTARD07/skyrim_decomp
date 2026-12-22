// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original; target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESObjectREFR, TESObjectREFR::~TESObjectREFR, TESObjectREFR::data, TESObjectREFR::extraList, OBJ_REFR, ExtraDataList, NiRefObject, BSHandleRefObject, BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// g_niRefObjectCount2f90e0, FormRegistry2f90e0, GetFormRegistry2f90e0, FormIDSet2f90e0, FormIDSet2f90e0::Remove, FormIDKey2f90e0, TESObjectREFR::IsTemporary, TESObjectREFR::ReleaseBaseObject, TESObjectREFR::ReleaseData, TESObjectREFR::unk9B, kRegistered, BSTEventSink: GUESS(low) STANDIN
// TESObjectREFR size (0xA0): CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// the count of live reference-counted objects
extern "C" long g_niRefObjectCount2f90e0;

class NiRefObject
{
public:
    NiRefObject();
    // interlocked reference count update, as the engine does
    virtual ~NiRefObject() { _InterlockedDecrement(&g_niRefObjectCount2f90e0); }  // 00
    virtual void DeleteThis();                                                    // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSHandleRefObject : public NiRefObject
{
public:
    BSHandleRefObject();
    ~BSHandleRefObject() override { refCount &= 0x3FF; }
};

class TESForm
{
public:
    TESForm();
    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0x8];       // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  unk1A[0x6];       // 1A
};

struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSink
{
public:
    BSTEventSink();
    virtual ~BSTEventSink() {}  // 00
};

class IAnimationGraphManagerHolder
{
public:
    IAnimationGraphManagerHolder();
    virtual ~IAnimationGraphManagerHolder();  // 00
};

class ExtraDataList
{
public:
    ~ExtraDataList();

    std::uint8_t unk00[0x18];  // 00
};

struct OBJ_REFR
{
    void*        objectReference;  // 00
    std::uint8_t unk08[0x20];      // 08
};

// the forms listed by ID that are removed again when the form goes away
struct FormIDKey2f90e0
{
    FormIDKey2f90e0(std::uint32_t a_formID) : formID(a_formID) {}
    FormIDKey2f90e0(const FormIDKey2f90e0& a_rhs) : formID(a_rhs.formID) {}
    ~FormIDKey2f90e0() {}

    std::uint32_t formID;  // 00
};

class FormIDSet2f90e0
{
public:
    bool Remove(FormIDKey2f90e0 a_key);
};

class FormRegistry2f90e0
{
public:
    std::uint8_t    unk000[0x4D0];  // 000
    FormIDSet2f90e0 registered;     // 4D0
};
FormRegistry2f90e0* GetFormRegistry2f90e0();

class TESObjectREFR :
    public TESForm,                                     // 00
    public BSHandleRefObject,                           // 20
    public BSTEventSink<BSAnimationGraphEvent>,         // 30
    public IAnimationGraphManagerHolder                 // 38
{
public:
    static constexpr std::uint16_t kRegistered = 1 << 0;

    TESObjectREFR();
    ~TESObjectREFR() override;

    bool IsTemporary() const { return (formFlags >> 14) & 1; }

    void ReleaseBaseObject();
    void ReleaseData();

    OBJ_REFR      data;         // 40
    std::uint8_t  unk68[0x8];   // 68
    ExtraDataList extraList;    // 70
    std::uint8_t  unk88[0x13];  // 88
    bool          unk9B;        // 9B
    std::uint8_t  unk9C[0x4];   // 9C
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
