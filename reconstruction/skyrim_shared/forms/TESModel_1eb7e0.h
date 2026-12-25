// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; run-time type information of the image; the pinned image listing).
// Code origin: TESModel::QueueTextures and the small collection and pointer helpers adapted from the cited sibling bodies and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_0_f4.cpp:392
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// TESModel::QueueTextures, BSTextureDB::QueuedHandles::AddRequest, arQueuedTask, auiLoadLevel, arID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESModel, TESModel::~TESModel, TESModel::InitializeDataComponent, TESModel::ClearDataComponent, TESModel::CopyComponent, TESModel::GetModel, TESModel::SetModel, TESModel::GetAsModelTextureSwap, a_rhs, a_model: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// model, textures, addons, numTextures, numAddons: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource::FileID, file, ext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header types the texture array as the longer BSResource::ID, the image steps by the size of this one
// BSFixedString, BSFixedString::_data, TESModelTextureSwap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAutoQueuedResourceCollection: EXE_RTTI; the merged bssystem/BSAutoQueuedResourceCollection_152160.h has the same layout under other member names
// BSAutoQueuedResourceCollection::operator->, spQueue, pParent, ePriority: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer, BSTSmartPointer::operator=, BSTSmartPointer::operator->, BSTSmartPointer::operator bool, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTextureDB::QueuedHandles: STANDIN EXE_RTTI; a partial view, the classes between it and its two bases are folded into it
// BSTextureDB::QueuedHandles::IncRef, BSTextureDB::QueuedHandles::DecRef, unk08, unk10, unk50, unk58, unk5C, unk80, unk84: GUESS(low); the members follow the merged bssystem/BSAutoQueuedResourceCollection_152160.h
// BSResource::IEntryDB, BSResource::IEntryDB::PostFlushNotify: EXE_RTTI
// a_priority, a_parent, a_arg2, a_arg4: GUESS(low)
// MemoryManager, QueuedFile, BSTask::refCount: declared and labelled in the included headers
// Adapted bodies: TESModel::QueueTextures, BSAutoQueuedResourceCollection::operator->, BSTSmartPointer (assignment, operator->, operator bool) and BSTextureDB::QueuedHandles::operator new from the cited sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_e_o2.cpp:524 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e2a30.cpp:128 resembles BSTextureDB::QueuedHandles::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESModel::unk24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/QueuedFile_fc7900.h"
#include "declarations/BaseFormComponent.h"

class TESModelTextureSwap;

class BSFixedString
{
public:
    const char* _data;  // 00
};

namespace BSResource
{
    // Partial view: only the nested class is declared.
    class IEntryDB
    {
    public:
        // The second base of the queued collections.
        class PostFlushNotify
        {
        public:
            virtual ~PostFlushNotify();  // 00

            std::uint64_t unk08;  // 08
            std::uint64_t unk10;  // 10
        };
        static_assert(sizeof(PostFlushNotify) == 0x18, "PostFlushNotify size");
    };

    struct FileID
    {
        std::uint32_t file;  // 00
        std::uint32_t ext;   // 04
    };
    static_assert(sizeof(FileID) == 0x8, "BSResource::FileID size");
}

// Holds one reference to a queued task.
template <class T>
class BSTSmartPointer
{
public:
    // Starts empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    ~BSTSmartPointer();

    // Takes the new task before it lets the old one go; the last holder deletes a task.
    BSTSmartPointer& operator=(T* a_rhs)
    {
        T* const old = _ptr;
        if (a_rhs != old) {
            if (a_rhs) {
                a_rhs->IncRef();
            }
            _ptr = a_rhs;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    // The task itself.
    T* operator->() const { return _ptr; }

    // True while a task is held.
    explicit operator bool() const { return _ptr != nullptr; }

private:
    T* _ptr;  // 00
};

// Makes a collection of queued resources when one is first needed.
template <class T>
class BSAutoQueuedResourceCollection
{
public:
    virtual ~BSAutoQueuedResourceCollection();  // 00

    // The collection, made on the first call.
    const BSTSmartPointer<T>& operator->()
    {
        if (!spQueue) {
            spQueue = new T(ePriority, pParent);
        }
        return spQueue;
    }

    BSTSmartPointer<T> spQueue;    // 08
    QueuedFile*        pParent;    // 10
    std::uint32_t      ePriority;  // 18
};

namespace BSTextureDB
{
    // The textures that are waiting to be loaded.
    class QueuedHandles : public QueuedFile, public BSResource::IEntryDB::PostFlushNotify
    {
    public:
        // Allocates from the game heap.
        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        QueuedHandles(std::uint32_t a_priority, QueuedFile* a_parent);  // callee at 0xfd6790
        ~QueuedHandles() override;

        // Takes one reference.
        void IncRef()
        {
            // tasks are shared between threads
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
        }

        // Drops one reference and returns how many are left.
        std::uint32_t DecRef()
        {
            // tasks are shared between threads
            const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));
            return count;
        }

        void AddRequest(const BSResource::FileID& arID, bool a_arg2, std::uint32_t auiLoadLevel, bool a_arg4);  // callee at 0xfd6a60

        std::uint64_t unk50;        // 50
        std::uint32_t unk58;        // 58
        std::uint8_t  unk5C[0x24];  // 5C, guess: storage for a few handles
        std::uint32_t unk80;        // 80, guess: the number of handles
        std::uint32_t unk84;        // 84
    };
    static_assert(sizeof(QueuedHandles) == 0x88, "QueuedHandles size");
}

class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;                                     // 00
    void InitializeDataComponent() override;                  // 01
    void ClearDataComponent() override;                       // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;    // 03
    virtual const char*          GetModel() const;            // 04
    virtual void                 SetModel(const char* a_model);  // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();     // 06

    void QueueTextures(BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>& arQueuedTask, std::uint32_t auiLoadLevel) const;  // compared: 0x1eb7e0

    BSFixedString       model;        // 08
    BSResource::FileID* textures;     // 10
    std::uint32_t*      addons;       // 18
    std::uint16_t       numTextures;  // 20
    std::uint16_t       numAddons;    // 22
    std::uint32_t       unk24;        // 24
};
static_assert(offsetof(TESModel, numTextures) == 0x20, "TESModel::numTextures offset");
static_assert(sizeof(TESModel) == 0x28, "TESModel size");
