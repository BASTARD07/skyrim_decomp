// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; solved units of this project).
// Code origin: drafted from the pinned image listing and the cited sibling body; NiPointer::operator= follows CommonLibSSE-NG and BSTSmartPointer::operator= the solved BSTempEffectGeometryDecal_4adbf0.cpp; names are labelled below.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectgeometrydecal.cpp:489 (BSTempEffectGeometryDecal::Initialize under another name)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b10000_d_o2.cpp:462 resembles BSTSmartPointer::operator= (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_d_f4.cpp:215 resembles BSTSmartPointer::operator= (found by the similarity scan, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_2_o2.cpp:30 resembles NiPointer::operator= (found by the similarity scan, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: NiPointer::operator= from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h (MIT); BSTSmartPointer::operator= from the solved BSTempEffectGeometryDecal_4adbf0.cpp, which calls it BSTempEffectGeometryDecal::Assign.
// NiRefObject, _refCount, DeleteThis, BSTempEffect, Initialize, initialized: declared and labelled in BSTempEffect.h; AutoMemContext: in bscore/AutoMemContext.h
// BSTempEffectGeometryDecal, attachedGeometry, attachedGeometryParent, queuedDecal, BSGeometry, skinInstance, NiSkinInstance, NiNode, NiPointer, _ptr, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// IOTask, BSTask, Run, Finish, Cancel, GetDescription, Process, PostProcess, GenerateKey, Requeue, refCount, unk0C, unk10, a_previousState, a_unk, a_dest, a_maxCount, a_newPriority: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// QueuedTempEffect, QueuedTempEffect::QueuedTempEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// a_effect, a_priority, target: GUESS(low); as in the solved skyrim/magic/QueuedTempEffect_194b90.h
// Unk09, Function4ab410, g_queueSkinnedDecals20b2f00, kDecalContext, a_size, a_rhs, old, unk010, unk30, unk48, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "BSTempEffect.h"

// An owning pointer to a counted scene object.
template <class T>
class NiPointer
{
public:
    // Takes the new object before it drops the old one.
    NiPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            if (a_rhs) {
                // the count is shared across threads
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_rhs->_refCount));
            }
            T* old = _ptr;
            _ptr = a_rhs;
            // the count is shared across threads
            if (old && _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->_refCount)) == 0) {
                old->DeleteThis();
            }
        }
        return *this;
    }

    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

class NiSkinInstance;

class BSGeometry : public NiRefObject
{
public:
    std::uint8_t    unk010[0x120];  // 010
    NiSkinInstance* skinInstance;   // 130
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "BSGeometry::skinInstance offset");

class NiNode : public NiRefObject
{
};

class BSTask
{
public:
    virtual ~BSTask();                                                    // 00
    virtual void Run() = 0;                                               // 01
    virtual void Finish() = 0;                                            // 02
    virtual void Cancel(std::uint32_t a_previousState, void* a_unk);      // 03
    virtual bool GetDescription(char* a_dest, std::uint32_t a_maxCount);  // 04

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class IOTask : public BSTask
{
public:
    ~IOTask() override;                                 // 00
    virtual bool Process();                             // 05
    virtual void PostProcess();                         // 06
    virtual void GenerateKey();                         // 07
    virtual void Requeue(std::uint32_t a_newPriority);  // 08
};

// The task that prepares an effect in the background.
class QueuedTempEffect : public IOTask
{
public:
    QueuedTempEffect(BSTempEffect* a_effect, std::uint8_t a_priority);  // callee at 0x194b90
    ~QueuedTempEffect() override;                                       // 00
    void Run() override;                                                // 01
    void Finish() override;                                             // 02

    virtual void Unk09();  // 09, guess: hands the task to its queue

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    NiPointer<BSTempEffect> target;  // 18
};
static_assert(sizeof(QueuedTempEffect) == 0x20, "QueuedTempEffect size");

template <class T>
class BSTSmartPointer
{
public:
    // Takes the new object before it drops the old one.
    // noinline: own body at 0x4adbf0, matched in BSTempEffectGeometryDecal_4adbf0.cpp; the image calls it out of line
    __declspec(noinline) BSTSmartPointer& operator=(T* a_rhs)
    {
        T* old = _ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                // the count is shared across threads
                _InterlockedIncrement(&a_rhs->refCount);
            }
            _ptr = a_rhs;
            // the count is shared across threads
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

extern bool g_queueSkinnedDecals20b2f00;  // rva: 0x20b2f00

class BSTempEffectGeometryDecal : public BSTempEffect
{
public:
    void Initialize() override;  // 25, compared: 0x4acb00
    void Function4ab410();       // callee at 0x4ab410, guess: builds the decal at once

    std::uint64_t                     unk30;                   // 30
    NiPointer<BSGeometry>             attachedGeometry;        // 38
    NiPointer<NiNode>                 attachedGeometryParent;  // 40
    std::uint64_t                     unk48;                   // 48
    BSTSmartPointer<QueuedTempEffect> queuedDecal;             // 50
    std::uint8_t                      unk58[0x60];             // 58
};
static_assert(offsetof(BSTempEffectGeometryDecal, queuedDecal) == 0x50, "BSTempEffectGeometryDecal::queuedDecal offset");
static_assert(sizeof(BSTempEffectGeometryDecal) == 0xB8, "BSTempEffectGeometryDecal size");
