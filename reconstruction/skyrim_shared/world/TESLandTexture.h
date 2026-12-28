// Source exposure: mixed (local target analysis and permitted sibling).
// Origin: independently reconstructed from target and sibling hints.
// names: GUESS(low); signatures and type names are hypotheses.
// TESLandTexture::InitializeData: SIBLING(fo4-private@1b765c70, author-permission); adapted initialization.
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/World/TESLandTexture.cpp:27
// TESLandTexture and members: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); adapted declarations.
// Function2b71c0, FillTextureSet, NiPointer, NiRefObject, BSTextureSet: GUESS(low) STANDIN; shapes follow CommonLibSSE-NG declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include "../forms/TESForm_2b68d0.h"
#include <cstdint>
#include <intrin.h>
class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    void IncRefCount() { _InterlockedIncrement(&refCountWord); }
    void DecRefCount() {
        const long count = _InterlockedDecrement(&refCountWord);
        if (count == 0) {
            DeleteThis();
        }
    }
    // volatile: the count is changed atomically with interlocked operations
    volatile long refCountWord; // 08
    std::uint32_t unk0C;        // 0C
};
template <class T>
class NiPointer
{
public:
    NiPointer() noexcept : _ptr(nullptr) {}
    ~NiPointer()
    {
        T* const held = _ptr;
        if (held) {
            held->DecRefCount();
        }
    }
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr == a_rhs._ptr) return *this;
        T* oldPtr = _ptr;
        T* newPtr = a_rhs._ptr;
        if (newPtr) {
            newPtr->IncRefCount();
        }
        _ptr = newPtr;
        if (oldPtr) {
            oldPtr->DecRefCount();
        }
        return *this;
    }
    T* get() const noexcept { return _ptr; }
    T* _ptr; // 00
};
class BSTextureSet : public NiRefObject
{
public:
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void FillTextureSet(int zero, BSTextureSet** out) = 0;
};
class BGSTextureSet : public BSTextureSet
{
};
inline BSTextureSet* TextureSetHost(BGSTextureSet* set)
{
    return reinterpret_cast<BSTextureSet*>(reinterpret_cast<char*>(set) + 0x30);
}
class BGSMaterialType;
class TESLandTexture : public TESForm {
public:
    void InitializeData() override;
    NiPointer<BGSTextureSet> textureSet;
    void Function2b71c0(NiPointer<BGSTextureSet>& out);
    std::uint8_t friction;
    std::uint8_t restitution;
    BGSMaterialType* materialType;
    std::int8_t specularExponent;
    std::int32_t shaderTextureIndex;
};
