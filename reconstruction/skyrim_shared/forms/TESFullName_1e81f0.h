// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// TESFullName, TESFullName::InitializeDataComponent, TESFullName::ClearDataComponent, TESFullName::CopyComponent, TESFullName::GetFullNameLength, TESFullName::GetFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08: GUESS(low)
// TESFullName::Function1e81f0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/BaseFormComponent.h"

// StaticObj1e81f0: GUESS(low); eight-byte value object built once from the
// shared source object and copied into the member slot
// Member1e81f0: GUESS(low); member value object at +8 built from that static
struct StaticObj1e81f0
{
    void* value;
    StaticObj1e81f0(const void* source);
    ~StaticObj1e81f0();
};

struct Member1e81f0
{
    void* value;
    Member1e81f0(const StaticObj1e81f0& source);
};

// g_tls768_1e81f0: GUESS(low); thread-local context word saved and set around the construction
extern __declspec(thread) std::uint32_t g_tls768_1e81f0;
// g_source1e81f0: GUESS(low); shared source object feeding the one-time construction
extern const void* g_source1e81f0;

class TESFullName : public BaseFormComponent
{
public:
    virtual void InitializeDataComponent() ;  // 01
    virtual void ClearDataComponent() ;  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs) ;  // 03
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char* GetFullName() const;  // 05
    void Function1e81f0();  // compared: 0x1e81f0

    Member1e81f0 member08;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");
static_assert(offsetof(TESFullName, member08) == 0x08, "member08 offset");
