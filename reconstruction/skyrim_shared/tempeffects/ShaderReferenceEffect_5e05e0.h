// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling bodies to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_1_o2.cpp:596
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_1_o2.cpp:945
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f2.cpp:177
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a86e0.cpp:375 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArray::operator[] resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ShaderReferenceEffect, ReferenceEffect, BSTempEffect, NiObject: EXE_RTTI; 63 slots in the image's table of the class
// CheckTextures, StartParticleShaders, ClearTextureRequests, Flag, IsLoaded, GetTextureFromHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetRTTI, Initialize, Attach, Detach, Update, Get3D, GetManagerHandlesSaveLoad, GetClearWhenCellIsUnloaded, GetType, SaveGame, LoadGame, FinishLoadGame, IsInterfaceEffect, SetInterfaceEffect, GetStackable, GetStackableMatch, Push, Pop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Init, Suspend, Resume, ClearTarget, UpdateParentCell, UpdatePosition, GetAttachRoot, GetAttached, DetachImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lifetime, cell, age, initialized, effectID, controller, target, aimAtTarget, finished, ownController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TextureRequest, ParticleShader, particleShaderProp, particleEmitter, textureRequests, particleShaders, unk0A8, soundHandle, particleShaderTexture, particlePaletteTexture, fillTexture, holesTexture, paletteTexture, lastRootNode, wornObject, effectData, effectShaderData, targetRoot, alphaTimer, addonAlpha, addonScale, effectShaderAge, flags, pushCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_set, a_effect, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// addonObjects, modelHandles: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle, soundID, assumeSuccess, state, BSTArray::size, BSTArray::operator[], TESEffectShader, BSParticleShaderProperty, BSParticleShaderObjectEmitter, NiAVObject, NiSourceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TextureEntry, TextureHandle, entry, kStateLoaded, kStateFailed, kStateMask, ctrl, name: GUESS(low); as the merged unit bssystem/EntryDBBase_20bd20.h has them
// SetFlag, a_on, TextureRequest::handle, TextureRequest::texture, Function26c030, Function5e1440, ModelHandle, kTexturesLoaded, kStarted, kReplaceEmitters, Slot03 to Slot24, unk05, unk0C, a_time, a_buffer, a_bit, a_index, a_texture, a_handle, a_emitter, a_property: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Allocator, BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04: GUESS(low)
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::handle, ObjectRefHandle: GUESS(low); as in the merged skyrim_shared/refs/BSPointerHandleLookup.h
// NiObject, NiObjectNET, NiAVObject, NiTexture, NiProperty, NiShadeProperty, BSShaderProperty, BSParticleShaderEmitter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// TESObjectREFR, BSTArray::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class BSEffectShaderData;
class NiRTTI;
class ReferenceEffectController;
class TESBoundObject;
class TESObjectCELL;

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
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
};

class NiObjectNET : public NiObject
{
};

// Partial view: the functions and members are left out.
class NiAVObject : public NiObjectNET
{
};

// Partial views: the functions and members of the textures, the properties and the emitters are left out.
class NiTexture : public NiObject
{
};

class NiSourceTexture : public NiTexture
{
};

class NiProperty : public NiObjectNET
{
};

class NiShadeProperty : public NiProperty
{
};

class BSShaderProperty : public NiShadeProperty
{
};

class BSParticleShaderProperty : public BSShaderProperty
{
};

class BSParticleShaderEmitter : public NiRefObject
{
};

class BSParticleShaderObjectEmitter : public BSParticleShaderEmitter
{
};

// Partial view: the base TESForm and the members are left out.
class TESEffectShader
{
public:
    void Function26c030(BSParticleShaderObjectEmitter* a_emitter);  // 0x26c030; guess: ends the work of an emitter
};

// The part of a texture's resource entry that tells how far its loading is.
struct TextureEntry
{
    enum : std::uint32_t
    {
        kStateLoaded = 0x30000000,
        kStateFailed = 0x40000000,
        kStateMask = 0x70000000
    };

    std::uint32_t name[3];  // 00
    // volatile: declared so by the cited sibling (f4blk_140c80000_1_o2.cpp:872), where the word is shared between threads
    volatile std::uint32_t ctrl;  // 0C
};

// Holds a use of a texture's resource entry.
struct TextureHandle
{
    // Whether the loading has ended, with a texture or without one.
    bool IsLoaded() const
    {
        if (!entry) {
            return false;
        }
        const std::uint32_t state = entry->ctrl & TextureEntry::kStateMask;
        return state == TextureEntry::kStateLoaded || state == TextureEntry::kStateFailed;
    }

    TextureEntry* entry;  // 0
};

void GetTextureFromHandle(NiPointer<NiSourceTexture>& a_texture, TextureHandle& a_handle);  // 0xfd66f0

// The heap block of an array.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    std::uint32_t size() const { return _size; }
    T* data() const { return static_cast<T*>(this->_data); }
    T& operator[](std::uint32_t a_index) { return data()[a_index]; }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

struct BSSoundHandle
{
    std::uint32_t soundID;        // 0
    bool          assumeSuccess;  // 4
    std::uint8_t  unk05[3];       // 5
    std::uint32_t state;          // 8
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// The number an object is known by.
template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class BSTempEffect : public NiObject
{
public:
    virtual void          Initialize();                                      // 25
    virtual void          Attach();                                          // 26
    virtual void          Detach();                                          // 27
    virtual bool          Update(float a_time);                              // 28
    virtual NiAVObject*   Get3D() const;                                     // 29
    virtual bool          GetManagerHandlesSaveLoad() const;                 // 2A
    virtual bool          GetClearWhenCellIsUnloaded() const;                // 2B
    virtual std::uint32_t GetType() const;                                   // 2C
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);             // 2D
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);             // 2E
    virtual void          FinishLoadGame(BGSLoadGameBuffer* a_buffer);       // 2F
    virtual bool          IsInterfaceEffect() const;                         // 30
    virtual void          SetInterfaceEffect(bool a_set);                    // 31
    virtual bool          GetStackable() const;                              // 32
    virtual bool          GetStackableMatch(BSTempEffect* a_effect) const;   // 33
    virtual void          Push();                                            // 34
    virtual void          Pop();                                             // 35

    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class ReferenceEffect : public BSTempEffect
{
public:
    virtual void        Init();                                  // 36
    virtual void        Suspend();                               // 37
    virtual void        Resume();                                // 38
    virtual void        ClearTarget();                           // 39
    virtual void        UpdateParentCell(NiAVObject* a_object);  // 3A
    virtual void        UpdatePosition();                        // 3B
    virtual NiAVObject* GetAttachRoot();                         // 3C
    virtual bool        GetAttached();                           // 3D
    virtual void        DetachImpl();                            // 3E

    ReferenceEffectController* controller;     // 30
    ObjectRefHandle            target;         // 38
    ObjectRefHandle            aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

struct ModelHandle;

class ShaderReferenceEffect : public ReferenceEffect
{
public:
    // A texture that is being loaded and the pointer that waits for it.
    struct TextureRequest
    {
        TextureHandle               handle;   // 00
        NiPointer<NiSourceTexture>* texture;  // 08
    };

    // A particle shader and the emitter that works for it.
    struct ParticleShader
    {
        NiPointer<BSParticleShaderProperty>      particleShaderProp;  // 00
        NiPointer<BSParticleShaderObjectEmitter> particleEmitter;     // 08
    };

    // The bits of flags this unit uses, by position.
    enum : std::uint32_t
    {
        kTexturesLoaded = 3,
        kStarted = 4,
        kReplaceEmitters = 5
    };

    bool CheckTextures();  // compared: 0x5e05e0

    // Whether a bit of the flag word is set.
    bool Flag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    // Sets or clears a bit of the flag word.
    void SetFlag(std::uint32_t a_bit, bool a_on)
    {
        if (a_on) {
            flags |= 1u << a_bit;
        } else {
            flags &= ~(1u << a_bit);
        }
    }

    BSTArray<TextureRequest>        textureRequests;         // 048
    BSTArray<NiPointer<NiAVObject>> addonObjects;            // 060
    BSTArray<ModelHandle*>          modelHandles;            // 078
    BSTArray<ParticleShader>        particleShaders;         // 090
    BSTArray<void*>                 unk0A8;                  // 0A8
    BSSoundHandle                   soundHandle;             // 0C0
    NiPointer<NiSourceTexture>      particleShaderTexture;   // 0D0
    NiPointer<NiSourceTexture>      particlePaletteTexture;  // 0D8
    NiPointer<NiSourceTexture>      fillTexture;             // 0E0
    NiPointer<NiSourceTexture>      holesTexture;            // 0E8
    NiPointer<NiSourceTexture>      paletteTexture;          // 0F0
    NiPointer<NiAVObject>           lastRootNode;            // 0F8
    TESBoundObject*                 wornObject;              // 100
    TESEffectShader*                effectData;              // 108
    BSEffectShaderData*             effectShaderData;        // 110
    NiPointer<NiAVObject>           targetRoot;              // 118
    float                           alphaTimer;              // 120
    float                           addonAlpha;              // 124
    float                           addonScale;              // 128
    float                           effectShaderAge;         // 12C
    std::uint32_t                   flags;                   // 130
    std::uint32_t                   pushCount;               // 134

private:
    void StartParticleShaders();  // 0x5e07b0
    void ClearTextureRequests();  // 0x5e0350

    // guess: makes the emitter for a particle shader
    BSParticleShaderObjectEmitter* Function5e1440(BSParticleShaderProperty* a_property);  // 0x5e1440
};
static_assert(offsetof(ShaderReferenceEffect, particleShaders) == 0x90, "ShaderReferenceEffect::particleShaders offset");
static_assert(offsetof(ShaderReferenceEffect, effectData) == 0x108, "ShaderReferenceEffect::effectData offset");
static_assert(sizeof(ShaderReferenceEffect) == 0x138, "ShaderReferenceEffect size");
