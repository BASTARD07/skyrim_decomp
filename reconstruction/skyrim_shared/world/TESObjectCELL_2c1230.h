// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectCELL, TESForm, NiNode, NiAVObject, NiAVObject::name, NiNode::children, NiTObjectArray, NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_growthSize, TESObjectCELL::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LOADED_CELL_DATA, LOADED_CELL_DATA::cell3D: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::Function2c1230, NiNode::Slot3A, unknown20, unknown138: GUESS(low)
// NiTObjectArray::usedSlots, NiTObjectArray::liveSize: GUESS(low); the same two slots NG names _freeIdx and _size, after the live object count
// NiTObjectArray::GetAt: GUESS(low); a checked read the engine's loops inline, where NG spells an unchecked operator[]
// kCellLocationMarkerName: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern const char kCellLocationMarkerName[];

#include "declarations/TESForm.h"

#include "../../bscore/AutoMemContext.h"

// A scene-graph object; only the name the cell compares is recovered.
struct NiAVObject
{
    std::uint8_t unk00[0x10];  // 00
    // 10
    const char* name;
};
static_assert(offsetof(NiAVObject, name) == 0x10, "object name at 0x10");

// An engine array of object pointers: a slot array with a capacity, the filled high-water mark
// the walking loops count to, and the number of objects still held, which the bounds test uses.
class NiTObjectArray
{
public:
    // Returns null instead of reading when the slot is past the live objects; that null then
    // leaves the caller's own null test to skip the node.
    // GetAt: inline helper reached from the compared function 0x2c1230, so it carries no line of its own
    NiAVObject* GetAt(std::uint16_t a_index) const
    {
        return a_index < liveSize ? _data[a_index] : nullptr;
    }

    void*          _vftable;      // 00
    // 08
    NiAVObject**   _data;
    // 10
    std::uint16_t  _capacity;
    // 12
    std::uint16_t  usedSlots;
    // 14
    std::uint16_t  liveSize;
    // 16
    std::uint16_t  _growthSize;
};
static_assert(offsetof(NiTObjectArray, _data) == 0x8, "child array data at 0x08");
static_assert(offsetof(NiTObjectArray, usedSlots) == 0x12, "filled slot count at 0x12");
static_assert(offsetof(NiTObjectArray, liveSize) == 0x14, "live object count at 0x14");

// A scene-graph node; a virtual object whose child array the cell walks.
class NiNode
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39();
    // 3A: takes the index of the child slot it is asked about
    virtual void Slot3A(std::uint32_t a_index);

    std::uint8_t   unknown08[0x108];  // 08
    // 110
    NiTObjectArray children;
};
static_assert(offsetof(NiNode, children) == 0x110, "child array at 0x110");

struct LOADED_CELL_DATA
{
    std::uint8_t unk00[0x8];  // 00
    // 08
    NiNode* cell3D;
};
static_assert(offsetof(LOADED_CELL_DATA, cell3D) == 0x8, "cell scene node at 0x08");

class TESObjectCELL : public TESForm
{
public:
    virtual ~TESObjectCELL() ;  // 00
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) ;  // 09
    virtual bool FindInFileFast(TESFile* a_mod) ;  // 0C
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual void InitItemImpl() ;  // 13
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen) ;  // 16
    virtual void SetAltered(bool a_set) ;  // 24
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) ;  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group) ;  // 31
    virtual const char* GetFormEditorID() const ;  // 32
    virtual bool SetFormEditorID(const char* a_str) ;  // 33
    virtual bool IsParentForm() ;  // 34
    virtual bool IsFormTypeChild(FormType a_type) ;  // 36
    void Function2c1230();  // compared: 0x2c1230

    std::uint8_t unknown20[0x110];  // 20
    // 130
    LOADED_CELL_DATA* loadedData;
    std::uint8_t unknown138[0x8];  // 138
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loaded cell data at 0x130");
static_assert(sizeof(TESObjectCELL) == 0x140, "TESObjectCELL size");
