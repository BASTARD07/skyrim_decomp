// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; sibling source momusdigital/f3_decomp@f5bac1b5; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; control-flow shape adapted from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:46245 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// TESForm, BGSCameraPath: STANDIN EXE_RTTI; dynamic_cast in the body names both classes
// IsTrue, GetFormAt: CRASHLOGGER_PDB(59818@2026.10.24)
// Function317050, Condition_317050, FormArray_317050, GetChildCount, IsDeleted, GetChild: GUESS(low) STANDIN SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct Condition_317050
{
    bool IsTrue(void* a_actionRef, void* a_target);  // callee: 0x4a6e20

    void* head00;
};
static_assert(sizeof(Condition_317050) == 0x08, "Condition_317050 size");

class TESForm
{
public:
    virtual ~TESForm();

    bool IsDeleted() const { return ((formFlags10 >> 5) & 1u) != 0u; }

    void* sourceFiles08;
    std::uint32_t formFlags10;
    std::uint32_t formID14;
    std::uint64_t unk18;
};
static_assert(offsetof(TESForm, formFlags10) == 0x10, "formFlags10 offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct FormArray_317050
{
    TESForm* GetFormAt(std::uint32_t a_index);  // callee: 0x24aee0

    void* vftable00;
    TESForm** items08;
    std::uint32_t capacity10;
    std::uint32_t used14;
};
static_assert(offsetof(FormArray_317050, used14) == 0x14, "used14 offset");

class BGSCameraPath : public TESForm
{
public:
    BGSCameraPath* GetChild(std::uint32_t a_index)
    {
        BGSCameraPath* child = nullptr;
        if (childPaths40 != nullptr) {
            child = dynamic_cast<BGSCameraPath*>(childPaths40->GetFormAt(a_index));
        }
        return child;
    }

    std::uint32_t GetChildCount() const { return childPaths40 != nullptr ? childPaths40->used14 : 0u; }

    Condition_317050 conditions20;
    void* shotHead28;
    void* shotNext30;
    std::uint8_t flags38;
    FormArray_317050* childPaths40;
};
static_assert(offsetof(BGSCameraPath, conditions20) == 0x20, "conditions20 offset");
static_assert(offsetof(BGSCameraPath, shotHead28) == 0x28, "shotHead28 offset");
static_assert(offsetof(BGSCameraPath, shotNext30) == 0x30, "shotNext30 offset");
static_assert(offsetof(BGSCameraPath, flags38) == 0x38, "flags38 offset");
static_assert(offsetof(BGSCameraPath, childPaths40) == 0x40, "childPaths40 offset");

BGSCameraPath* Function317050(BGSCameraPath* a_self, void* a_actionRef, void* a_target);  // compared: 0x317050
