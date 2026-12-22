// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formFlags, TESForm::formType, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, NiRTTI, NiObject, NiObject::GetRTTI, NiObject::AsNode, NiAVObject, NiAVObject::UpdateDownwardPass, NiUpdateData, NiNode, NiNode::children, NiTObjectArray, NiSwitchNode, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function1eeb10, SwitchUpdater1eeb10, g_switchUpdater1eeb10, SwitchUpdater1eeb10::Refresh, SetSwitchStateRecursive1eeb10, NiSwitchNode::index, Unk_NN, NiSwitchNode::ms_RTTI: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NiRTTI;
class NiNode;

class NiObject
{
public:
    virtual ~NiObject();                     // 00
    virtual void          DeleteThis();      // 01
    virtual const NiRTTI* GetRTTI() const;   // 02
    virtual NiNode*       AsNode();          // 03
};

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};

class NiAVObject : public NiObject
{
public:
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
};

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    std::uint16_t size() const { return _freeIdx; }
    T&            operator[](std::uint32_t a_idx) { return _data[a_idx]; }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

class NiNode : public NiAVObject
{
public:
    std::uint8_t                           unk08[0x108];  // 08
    NiTObjectArray<NiPointer<NiAVObject>>  children;      // 110
};

class NiSwitchNode : public NiNode
{
public:
    static const NiRTTI ms_RTTI;

    std::uint32_t unk128;  // 128
    std::uint32_t index;   // 12C
};

// Hands the state of a reference's switch nodes on to the rest of its 3D.
class SwitchUpdater1eeb10
{
public:
    void Refresh(NiAVObject* a_root, bool a_force);
};
extern SwitchUpdater1eeb10* g_switchUpdater1eeb10;

// Sets every switch node under a node to the given state.
void SetSwitchStateRecursive1eeb10(NiNode* a_node, const bool& a_state);

enum class FormType1eeb10 : std::uint8_t
{
    Tree  = 0x26,
    Flora = 0x27,
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t   unk08[0x8];  // 08
    std::uint32_t  formFlags;   // 10
    std::uint8_t   unk14[0x6];  // 14
    FormType1eeb10 formType;    // 1A
    std::uint8_t   unk1B[0x5];  // 1B
};

struct OBJ_REFR
{
    TESForm* objectReference;  // 00
};

class TESObjectREFR : public TESForm
{
public:
    // shows the harvested or unharvested look of a tree or plant
    void Function1eeb10(NiAVObject* a_root);

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
