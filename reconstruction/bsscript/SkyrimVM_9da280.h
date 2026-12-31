// Source exposure: mixed (2013 map names; pinned image listing and labelled declarations; sibling decompilation f3_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only). Also includes the Fallout 3 allocation guard through bscore/AutoMemContext.h.
// Code origin: declarations from the pinned image and labelled sources.
// Adapted bodies: none in this file. The allocation guard is credited in bscore/AutoMemContext.h and the lock in bsscript/BSSpinLock_336600.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// BSSpinLock, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::UnregisterForSleep, g_memoryContext_tls_0x768, ScriptRegistryContext, ScopedSpinLock, unknown layout padding: GUESS(low)
// GetCurrentThreadId: OBSERVED
// CRC32Calculator, CRC32Calculator::SizeOf64, SkyrimVM::registeredSleepEvents, SkyrimVM::registeredSleepEventsLock, BSSpinLock::owningThread, BSSpinLock::lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMHandle, VMTypeID, BSScript::IObjectHandlePolicy and its virtual declarations, SkyrimScript::HandlePolicy, SkyrimVM::handlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleSet and its table, fields and helpers: GUESS(low)
// IsHandleLoaded: SYMBOLS(tesv-2013-map); slot 02 in bsscript/IObjectHandlePolicy.h, also labelled IsHandleObjectAvailable in the registry units
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through bscore/AutoMemContext.h
// HandleTable, objectHandlesLock, objectHandles, handleReferences: GUESS(low); layout inferred from the update registration at 0x9d92a0
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "ScopedSpinLock.h"
#include "IObjectHandlePolicy.h"

namespace SkyrimScript
{
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        ~HandlePolicy() override;
        bool HandleIsType(VMTypeID typeID, VMHandle handle) const override;
        bool IsHandleLoaded(VMHandle handle) const override;  // 02
        VMHandle EmptyHandle() const override;
        VMHandle GetHandleForObject(VMTypeID typeID, const void* object) const override;
        bool HasParent(VMHandle handle) const override;
        VMHandle GetParentHandle(VMHandle handle) const override;
        VMHandle GetHandleScriptsMovedFrom(VMHandle handle) const override;
        void* GetObjectForHandle(VMTypeID typeID, VMHandle handle) const override;
        void PersistHandle(VMHandle handle) override;
        void ReleaseHandle(VMHandle handle) override;
        void ConvertHandleToString(VMHandle handle, BSFixedString& result) const override;

    private:
        BSSpinLock objectHandlesLock;  // 08
        HandleTable objectHandles;     // 10
        HandleTable handleReferences;  // 40
    };
}
static_assert(sizeof(SkyrimScript::HandlePolicy) == 0x70, "Handle policy size");

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& result, std::uint64_t key);
};

class HandleSet
{
public:
    struct Entry
    {
        VMHandle key;  // 00
        Entry* next;   // 08
    };

    struct Table
    {
        bool Contains(VMHandle key) const
        {
            std::uint32_t hash;
            CRC32Calculator::SizeOf64(hash, key);
            if (entries) {
                const auto* entry = &entries[(capacity - 1) & hash];
                if (entry->next) {
                    do {
                        if (entry->key == key) {
                            return true;
                        }
                        entry = entry->next;
                    } while (entry != sentinel);
                }
            }
            return false;
        }

        void Insert(const VMHandle& key, const VMHandle& value, Entry*& inserted);

        std::uint8_t unknown00[4];  // 00
        std::uint32_t capacity;     // 04
        std::uint8_t unknown08[8];  // 08
        Entry* sentinel;            // 10
        std::uint8_t unknown18[8];  // 18
        Entry* entries;             // 20
    };

    void Erase(const VMHandle& key);

    std::uint8_t unknown00[8];  // 00
    Table table;                // 08
};

class SkyrimVM
{
public:
    void UnregisterForSleep(VMHandle handle);

    std::uint8_t unknown000[0x338];                 // 000
    SkyrimScript::HandlePolicy handlePolicy;       // 338
    std::uint8_t unknown3A8[0x3BC];  // 3A8
    BSSpinLock registeredSleepEventsLock;  // 764
    std::uint8_t unknown76C[4];  // 76C
    HandleSet registeredSleepEvents;  // 770
};
