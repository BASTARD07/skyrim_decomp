// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; sibling decompilation names and code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout of the class follows reconstruction/skyrim/ai/combat/CombatBehaviorAcquireResource_871f40.h, the thread's fields are those of the CrashLogger PDB; SetOwner is adapted, see Sibling source
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatBehaviorResource.cpp:161
// CombatBehaviorAcquireResource: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the merged headers do not declare this function
// CombatBehaviorAcquireResource::Update, resource, count, CombatBehaviorAcquireResource::flags, request, thread, Flag, kFailWhenAborted, kActive: GUESS(low)
// CombatBehaviorAccessors, CombatBehaviorAccessors::Fail: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the function uses no object, as in reconstruction/skyrim/ai/combat/CombatBehaviorContextMagic.h
// CombatBehavior, CombatBehavior::CreateChildThread: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in reconstruction/unmapped/support/CombatBehavior_86d770.h
// a_child, a_register: GUESS(low)
// CombatBehaviorResource: STANDIN EXE_RTTI; only what the compared code uses
// CombatBehaviorResource::ReleaseOwner, CombatBehaviorResource::unk00, a_thread, left: GUESS(low)
// CombatBehaviorResource::SetOwner, CombatBehaviorResource::owner: SIBLING(fo4-private@1b765c70, author-permission); owner is pOwner there; as in reconstruction/unmapped/leaves/CombatBehaviorResource_871a70.h
// CombatBehaviorThread, SetFailed, FailState, kFailed, kAborted, failState, state, CombatBehaviorThread::flags, CombatBehaviorThread::Ascend, CombatBehaviorThread::CheckParent: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the merged CombatBehaviorThread.h has no CheckParent
// CombatBehaviorThread::~CombatBehaviorThread, unk000, unk154, g_currentThread_tls_0x6a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A running combat behavior.
class CombatBehaviorThread
{
public:
    enum FailState : std::int32_t
    {
        kFailed = 1,
        kAborted = 2
    };

    ~CombatBehaviorThread();  // callee at 0x872c20

    void Ascend();                                                // callee at 0x872fa0
    void SetFailed(bool a_failed);                                // callee at 0x8732d0
    bool CheckParent(const CombatBehaviorThread* a_parent) const;  // callee at 0x8730a0

    std::uint8_t  unk000[0x148];  // 000
    std::int32_t  failState;      // 148
    std::int32_t  state;          // 14C
    std::uint32_t flags;          // 150
    std::uint8_t  unk154[0x44];   // 154
};
static_assert(offsetof(CombatBehaviorThread, failState) == 0x148, "CombatBehaviorThread::failState offset");
static_assert(offsetof(CombatBehaviorThread, flags) == 0x150, "CombatBehaviorThread::flags offset");
static_assert(sizeof(CombatBehaviorThread) == 0x198, "CombatBehaviorThread size");

extern __declspec(thread) CombatBehaviorThread* g_currentThread_tls_0x6a0;

// Something combat behaviours share.
class CombatBehaviorResource
{
public:
    // Makes a thread the owner unless it runs below the present one.
    void SetOwner(CombatBehaviorThread* a_thread)
    {
        if (!owner || !a_thread->CheckParent(owner)) {
            owner = a_thread;
        }
    }

    void ReleaseOwner(CombatBehaviorThread* a_thread);  // callee at 0x871ab0

    std::uint8_t          unk00[0x20];  // 00
    CombatBehaviorThread* owner;        // 20
};
static_assert(offsetof(CombatBehaviorResource, owner) == 0x20, "CombatBehaviorResource::owner offset");

class CombatBehaviorAccessors
{
public:
    static void Fail();  // callee at 0x8728f0
};

class CombatBehavior
{
public:
    // Starts a thread that runs one child of the current node.
    CombatBehaviorThread* CreateChildThread(std::uint32_t a_child, bool a_register);  // callee at 0x86d770
};

// Runs its child in a thread of its own while it holds a resource.
class CombatBehaviorAcquireResource : public CombatBehavior
{
public:
    enum Flag : std::uint32_t
    {
        kFailWhenAborted = 0x5,  // either of two bits
        kActive = 0x80000000
    };

    void Update();  // compared: 0x8720c0

    CombatBehaviorResource* resource;  // 00
    std::uint32_t           count;     // 08
    std::uint32_t           flags;     // 0C
    CombatBehaviorThread*   request;   // 10
};
static_assert(offsetof(CombatBehaviorAcquireResource, flags) == 0xC, "CombatBehaviorAcquireResource::flags offset");
static_assert(offsetof(CombatBehaviorAcquireResource, request) == 0x10, "CombatBehaviorAcquireResource::request offset");
