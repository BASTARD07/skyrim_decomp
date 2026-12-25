// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: BGSDebris::TestHavokLayer adapted from the cited sibling body and corrected to the pinned image listing; the small helpers follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_b_f4.cpp:129
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSDebris::TestHavokLayer, BSSimpleList::m_item, BSSimpleList::m_pkNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSDebris, BGSDebris::~BGSDebris, BGSDebris::InitializeData, BGSDebris::ClearData, BGSDebris::Load, BGSDebris::data, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPreloadable, BGSPreloadable::~BGSPreloadable, BGSPreloadable::InitializeDataComponent, BGSPreloadable::ClearDataComponent, BGSPreloadable::CopyComponent, BGSPreloadable::Unk_04, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDebrisData, BGSDebrisData::percentage, BGSDebrisData::flags, BGSDebrisData::fileName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the two arrays after the file name are left out
// BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource::ErrorCode, BSModelDB::Demand, a_modelPath, a_modelOut, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSModelDB::DBTraits::ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only the counted base is declared
// NiPointer, NiPointer::get, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function25f2b0, a_root: GUESS(low)
// Adapted bodies: BGSDebris::TestHavokLayer from the cited sibling; NiPointer (constructor, destructor, get) and NiRefObject::DecRefCount from CommonLibSSE-NG
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject::unk0C, BGSDebrisData::unk02, BGSDebrisData::unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "declarations/TESForm.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Drops one reference and deletes the object with the last one.
    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiNode : public NiRefObject
{
};

// Holds one reference to the object it points at.
template <class T>
class NiPointer
{
public:
    // Starts empty.
    NiPointer() : _ptr(nullptr) {}

    // Gives the reference back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // The object itself, without a reference.
    T* get() const { return _ptr; }

private:
    T* _ptr;  // 00
};

template <class T>
class BSSimpleList
{
public:
    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

namespace BSResource
{
    enum class ErrorCode;
}

namespace BSModelDB
{
    struct DBTraits
    {
        struct ArgsType
        {
            std::uint32_t LODmult{ 0 };         // 0
            std::uint32_t texLoadLevel{ 3 };    // 4
            bool          unk8{ true };         // 8
            bool          unk9{ false };        // 9
            bool          unkA{ true };         // A
            bool          postProcess{ true };  // B
        };
        static_assert(sizeof(ArgsType) == 0xC, "BSModelDB::DBTraits::ArgsType size");
    };

    BSResource::ErrorCode Demand(const char* a_modelPath, NiPointer<NiNode>& a_modelOut, const DBTraits::ArgsType& a_args);  // callee at 0xfc92c0
}

// guess: looks at the collision layers below the root, as the sibling's visitor walk does
void Function25f2b0(NiNode* a_root);  // callee at 0x25f2b0

struct BGSDebrisData
{
    std::int8_t   percentage;  // 00
    std::uint8_t  flags;       // 01
    std::uint16_t unk02;       // 02
    std::uint32_t unk04;       // 04
    const char*   fileName;    // 08
};
static_assert(offsetof(BGSDebrisData, fileName) == 0x08, "BGSDebrisData::fileName offset");

class BGSPreloadable : public BaseFormComponent
{
public:
    ~BGSPreloadable() override;                                    // 00
    void         InitializeDataComponent() override;                // 01
    void         ClearDataComponent() override;                     // 02
    void         CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void Unk_04() = 0;                                      // 04
};
static_assert(sizeof(BGSPreloadable) == 0x8, "BGSPreloadable size");

class BGSDebris : public TESForm, public BGSPreloadable
{
public:
    ~BGSDebris() override;              // 00
    void InitializeData() override;     // 04
    void ClearData() override;          // 05
    bool Load(TESFile* a_mod) override;  // 06

    void TestHavokLayer();  // compared: 0x25f180

    BSSimpleList<BGSDebrisData*> data;  // 28
};
static_assert(sizeof(BGSDebris) == 0x38, "BGSDebris size");
