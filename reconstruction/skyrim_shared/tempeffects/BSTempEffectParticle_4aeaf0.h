// Source exposure: mixed (community declarations, two of them from a GPL library and used as names and declarations only; the executable's run-time type information; sibling source; merged headers, labelled there; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_4_o2_mnipoint3copy-nipoint4.cpp:350
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmain/bstaskmanager.h:9 resembles IOTask::IOTask (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e80000_5_o2.cpp:609 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bc0000_6_f4.cpp:469 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_4_o2.cpp:594 resembles BSTempEffectParticle::Spawn (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTempEffect, BSTempEffectParticle, TESObjectCELL, IOTask, BSTask, BGSParticleObjectCloneTask: EXE_RTTI
// BSTempEffectParticle::Spawn, cellState, kAttached, Initialize, Attach, Detach, Update, Get3D, GetManagerHandlesSaveLoad, GetClearWhenCellIsUnloaded, GetType, SaveGame, LoadGame, FinishLoadGame, IsInterfaceEffect, SetInterfaceEffect, GetStackable, GetStackableMatch, Push, Pop, GetRTTI, lifetime, cell, age, initialized, effectID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// particleObject, cloneTask, modelName, dynamicCellNode, BSTempEffectParticle::flags, spawnNode, spawnNodeTransform, impactData, sound1, sound2, unkE8, a_cell, a_lifetime, a_modelName, a_normal, a_position, a_scale, a_flags, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLists, BSTSmartPointer, BSTSmartPointer::operator=, _ptr, a_rhs, BGSImpactData, BGSLoadGameBuffer, BGSSaveGameBuffer, TEMP_EFFECT_TYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSModelDB, DBTraits, ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTask::Run, BSTask::Finish, BSTask::Cancel, BSTask::GetDescription, a_previousState, a_unk, a_dest, a_maxCount, IOTask::Process, IOTask::PostProcess, IOTask::GenerateKey, IOTask::Requeue, a_newPriority, BSTask::refCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// eState: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged skyrim/ai/ActorProcess_720740.h
// a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in BSTempEffect::GetStackableMatch
// ModelHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTempEffectParticle::CheckAttachParticleObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTempEffectParticle::BSTempEffectParticle: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// CancelCloneTask: GUESS(low)
// GetCell3D, rotate, translate, scale, entry, taskData, IOTask::SetPriority, kPriorityMask, kPriority, a_priority, BGSParticleObjectCloneTask::model, unk20, BGSParticleObjectCloneTask::flags, clone, unk38, RequestModel, a_path, a_handle, a_args, a_arg4, ProcessLists::AddEffect, g_taskCount331f568, g_processLists219e570, kDynamicNode, a_spawnNode, held: GUESS(low)
// EffectTransform4aeaf0, EffectTransform4aeaf0::MakeIdentity: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bsaudio/BSSoundHandle_164a40.h"
#include "bscore/MemoryManager_63b950.h"
#include "gamebryo/nimain/NiObject_eeae90.h"
#include "gamebryo/nimain/NiPointer_3bfd30.h"
#include "skyrim_shared/forms/TESForm.h"

class BGSImpactData;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
enum class TEMP_EFFECT_TYPE;

// A cell of the world. Partial view: its slots are left out.
class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint8_t kAttached = 7;

    NiNode* GetCell3D() const;  // callee at 0x2be360

    std::uint8_t unk20[0x24];  // 20
    std::uint8_t cellState;    // 44
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

namespace BSModelDB
{
    struct DBTraits
    {
        // How a model is to be loaded.
        struct ArgsType
        {
            std::uint32_t LODmult{ 0 };         // 0
            std::uint32_t texLoadLevel{ 3 };    // 4
            bool          unk8{ true };         // 8
            bool          unk9{ false };        // 9
            bool          unkA{ true };         // A
            bool          postProcess{ true };  // B
        };
        static_assert(sizeof(ArgsType) == 0xC, "ArgsType size");
    };
}

// Holds one model of the model database.
class ModelHandle
{
public:
    ModelHandle() : entry(nullptr) {}
    ~ModelHandle();  // callee at 0x19adc0

    void* entry;  // 00
};

// Asks the model database for a model.
void RequestModel(const char* a_path, ModelHandle& a_handle, const BSModelDB::DBTraits::ArgsType& a_args, std::uint32_t a_arg4);  // callee at 0xfc8e80

// How many tasks there are.
// volatile: a shared count, changed only through the interlocked functions
extern volatile long g_taskCount331f568;  // rva: 0x331f568

// Work for another thread.
class BSTask
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    BSTask() : refCount(0), eState(0), taskData(0)
    {
        // Tasks are made on several threads.
        _InterlockedIncrement(&g_taskCount331f568);
    }
    virtual ~BSTask();                                                    // 00
    virtual void Run() = 0;                                               // 01
    virtual void Finish() = 0;                                            // 02
    virtual void Cancel(std::uint32_t a_previousState, void* a_unk);      // 03
    virtual bool GetDescription(char* a_dest, std::uint32_t a_maxCount);  // 04

    // volatile: a shared count, changed only through the interlocked functions
    volatile long refCount;  // 08
    std::uint32_t eState;    // 0C
    std::uint64_t taskData;  // 10, the priority sits in its third byte
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

// Work that reads from the disk.
class IOTask : public BSTask
{
public:
    static constexpr std::uint64_t kPriorityMask = 0xFF0000;

    explicit IOTask(std::uint32_t a_priority) { SetPriority(a_priority); }
    ~IOTask() override;                                 // 00
    virtual bool Process();                             // 05
    virtual void PostProcess();                         // 06
    virtual void GenerateKey();                         // 07
    virtual void Requeue(std::uint32_t a_newPriority);  // 08

    // Puts the priority into its place and keeps the rest.
    void SetPriority(std::uint32_t a_priority) { taskData = (taskData & ~kPriorityMask) + (static_cast<std::uint64_t>(a_priority) << 16); }
};

// Loads the model of a particle effect and makes a copy of it.
class BGSParticleObjectCloneTask : public IOTask
{
public:
    static constexpr std::uint32_t kPriority = 1;

    // Asks for the model at once.
    explicit BGSParticleObjectCloneTask(const char* a_modelName) : IOTask(kPriority), flags(0), unk38(0)
    {
        RequestModel(a_modelName, model, BSModelDB::DBTraits::ArgsType(), kPriority);
    }
    ~BGSParticleObjectCloneTask() override;  // 00
    void Run() override;                     // 01
    void Finish() override;                  // 02
    bool Process() override;                 // 05

    ModelHandle           model;  // 18
    std::uint64_t         unk20;  // 20
    std::uint32_t         flags;  // 28
    NiPointer<NiAVObject> clone;  // 30
    std::uint32_t         unk38;  // 38
};
static_assert(sizeof(BGSParticleObjectCloneTask) == 0x40, "BGSParticleObjectCloneTask size");

// Holds one reference to a task.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}
    ~BSTSmartPointer();

    // Takes a reference to another object, then drops the old one.
    BSTSmartPointer& operator=(T* a_rhs)  // callee at 0x4b0240
    {
        if (_ptr != a_rhs) {
            T* const held = _ptr;
            if (a_rhs) {
                // the count is shared between threads, so it changes atomically
                _InterlockedIncrement(&a_rhs->refCount);
            }
            _ptr = a_rhs;
            // the count is shared between threads, so it changes atomically
            if (held && _InterlockedDecrement(&held->refCount) == 0) {
                delete held;
            }
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }

private:
    T* _ptr;  // 00
};

// The transform with the two functions that the shared header does not declare.
class EffectTransform4aeaf0 : public NiTransform
{
public:
    // Clears the position only.
    EffectTransform4aeaf0()
    {
        translate.x = 0.0f;
        translate.y = 0.0f;
        translate.z = 0.0f;
    }

    void MakeIdentity();  // callee at 0xef5b60
};

// An effect that lives for a limited time in a cell.
class BSTempEffect : public NiObject
{
public:
    BSTempEffect(TESObjectCELL* a_cell, float a_lifetime);                    // callee at 0x4a9860
    ~BSTempEffect() override;                                                 // 00
    virtual void             Initialize();                                    // 25
    virtual void             Attach();                                        // 26
    virtual void             Detach();                                        // 27
    virtual bool             Update(float a_arg1);                            // 28
    virtual NiAVObject*      Get3D() const;                                   // 29
    virtual bool             GetManagerHandlesSaveLoad() const;               // 2A
    virtual bool             GetClearWhenCellIsUnloaded() const;              // 2B
    virtual TEMP_EFFECT_TYPE GetType() const;                                 // 2C
    virtual void             SaveGame(BGSSaveGameBuffer* a_buf);              // 2D
    virtual void             LoadGame(BGSLoadGameBuffer* a_buf);              // 2E
    virtual void             FinishLoadGame(BGSLoadGameBuffer* a_buf);        // 2F
    virtual bool             IsInterfaceEffect() const;                       // 30
    virtual void             SetInterfaceEffect(bool a_set);                  // 31
    virtual bool             GetStackable() const;                            // 32
    virtual bool             GetStackableMatch(BSTempEffect* a_effect) const;  // 33
    virtual void             Push();                                          // 34
    virtual void             Pop();                                           // 35

    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// A particle effect that is loaded in the background.
class BSTempEffectParticle : public BSTempEffect
{
public:
    BSTempEffectParticle(TESObjectCELL* a_cell, float a_lifetime, const char* a_modelName, NiAVObject* a_spawnNode);
    ~BSTempEffectParticle() override;                  // 00
    const NiRTTI*    GetRTTI() const override;         // 02
    void             Detach() override;                // 27
    bool             Update(float a_arg1) override;    // 28
    TEMP_EFFECT_TYPE GetType() const override;         // 2C

    // Starts a particle effect in an attached cell. Returns null when there is no such cell or no model.
    static BSTempEffectParticle* Spawn(TESObjectCELL* a_cell, float a_lifetime, const char* a_modelName, const NiMatrix3& a_normal, const NiPoint3& a_position, float a_scale, std::uint32_t a_flags, NiAVObject* a_target);  // compared: 0x4aeaf0

    bool CheckAttachParticleObject();  // callee at 0x4af5c0

    // Calls off a request for the model that is still running.
    void CancelCloneTask()
    {
        if (cloneTask) {
            cloneTask->Cancel(cloneTask->eState, nullptr);
            cloneTask = nullptr;
        }
    }

    NiPointer<NiAVObject>                       particleObject;           // 30
    BSTSmartPointer<BGSParticleObjectCloneTask> cloneTask;                // 38
    const char*                                 modelName;                // 40
    NiPointer<NiNode>                           dynamicCellNode;          // 48
    NiMatrix3                                   rotate;                   // 50
    NiPoint3                                    translate;                // 74
    float                                       scale;                    // 80
    std::uint32_t                               flags;                    // 84
    NiPointer<NiAVObject>                       spawnNode;                // 88
    EffectTransform4aeaf0                       spawnNodeTransform;       // 90
    BGSImpactData*                              impactData;               // C8
    BSSoundHandle                               sound1;                   // D0
    BSSoundHandle                               sound2;                   // DC
    bool                                        unkE8;                    // E8
};
static_assert(sizeof(BSTempEffectParticle) == 0xF0, "BSTempEffectParticle size");

// The lists of what goes on in the loaded cells. Partial view.
class ProcessLists
{
public:
    void AddEffect(BSTempEffect* a_effect);  // callee at 0x784ad0
};

extern ProcessLists* g_processLists219e570;  // rva: 0x219e570
