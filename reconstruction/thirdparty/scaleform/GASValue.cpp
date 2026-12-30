// Source exposure: mixed (community headers and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd12b80 GASPrototypeBase::Functiond12b80
// CI hash: 0xd12b80 ?Functiond12b80@GASPrototypeBase@@QEAA_NPEAVGASObject@@PEAVGASStringContext@@AEBVGASString@@PEAVGASValue@@_N@Z
// 0xd135f0 GASObject::InvokeWatchHandlers
// CI hash: 0xd135f0 ?InvokeWatchHandlers@GASObject@@QEAA_NPEAVGASEnvironment@@AEBVGASString@@AEBVGASValue@@PEAV4@@Z
// Adapted bodies: none.
#include "GASValue.h"
#include "GFxCharacter.h"
#include "ScriptArrayPrototype_d6c160.h"

// Pushes one copy of a value onto the interpreter stack.
static inline void PushWatchValue(PagedStackcf69d0<GASValue>& a_stack, const GASValue& a_value)
{
    GASValue* slot = a_stack.Push();
    slot->AssignFrom(a_value);
}

// Calls the watch entry of a name, with the old and new value and the user data, when the object has one.
bool GASObject::InvokeWatchHandlers(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_value, GASValue* a_result)
{
    GASValue oldValue;
    GetMember(a_env, a_name, &oldValue);

    GASValue result;
    GASWatchData* watch = FindWatchData(watchTable, a_name, a_env->stringContext.version > GASStringContext::kLastCaseless);
    if (watch == nullptr) {
        return false;
    }
    // A found entry is only used while the table it belongs to is still set.
    if (watchTable == nullptr) {
        return false;
    }

    PushWatchValue(a_env->stack, watch->userData);
    PushWatchValue(a_env->stack, a_value);
    PushWatchValue(a_env->stack, oldValue);
    {
        GASValue nameValue;
        nameValue.type = GASValue::kString;
        nameValue.stringNode = a_name.node;
        a_name.node->AddRef();
        PushWatchValue(a_env->stack, nameValue);
    }

    GFxASCharacter* character = Unk_07();
    GASObjectInterface* thisObject = this;
    if (character != nullptr) {
        thisObject = static_cast<GASObjectInterface*>(character);
        character->AddRef();
    }

    watch->function->Invoke(GASScriptCall(&result, thisObject, a_env, 4, a_env->stack.TopIndex()), watch->scope, nullptr);
    a_env->stack.PopItems(4);
    *a_result = result;
    if (character != nullptr) {
        character->Release();
    }
    return true;
}

// Looks up an entry in the member table, or returns null when the name is absent.
static inline GASObjectMemberEntry* FindMemberEntrySensitive(GASObjectMemberTable* a_members, const GASString& a_name)
{
    const std::int64_t index = FindMemberIndexSensitive(a_members, a_name);
    if (index < 0) {
        return nullptr;
    }
    return &a_members->table->entries[index];
}

// Looks up an entry ignoring the case of the name, or returns null when the name is absent.
static inline GASObjectMemberEntry* FindMemberEntryInsensitive(GASObjectMemberTable* a_members, const GASString& a_name)
{
    const GASMemberKey key{&a_name};
    if (a_name.node->lowercase == nullptr) {
        a_name.node->ResolveLowercase();
    }
    const std::int64_t index = FindMemberIndexInsensitive(a_members, &key);
    if (index < 0) {
        return nullptr;
    }
    return &a_members->table->entries[index];
}

// Reads the constructor member of a prototype, or its alternate constructor, or looks the member up in the object.
bool GASPrototypeBase::Functiond12b80(GASObject* a_owner, GASStringContext* a_context, const GASString& a_name, GASValue* a_value, bool a_isFirst)
{
    GASObjectMember member;
    GASValue result(GASValue::kUnset);
    GASObjectMemberTable* const members = &a_owner->members;
    bool skipResult = false;

    if (a_context->version > GASStringContext::kLastCaseless) {
        GASObjectMemberEntry* const entry = FindMemberEntrySensitive(members, a_name);
        if (entry != nullptr) {
            member = entry->member;
            result = member.GetMemberValue();
        } else {
            skipResult = true;
        }
    } else {
        GASObjectMemberEntry* const entry = FindMemberEntryInsensitive(members, a_name);
        if (entry != nullptr) {
            member = entry->member;
            result = member.GetMemberValue();
        }
    }

    if (skipResult || result.type == GASValue::kUnset) {
        FunctionRef_d6c160 function;
        if (a_isFirst) {
            function = unk20;
        } else {
            function = FunctionRef_d6c160(constructor);
        }
        if (function.function == nullptr) {
            a_value->DropRefs();
            a_value->type = GASValue::kUndefined;
            GASObject* const proto = a_owner->__proto__.get();
            if (proto != nullptr) {
                return proto->FindMember(a_context, a_name, a_value);
            }
        } else {
            AssignFunctionValue(a_value, &function);
        }
    } else {
        *a_value = result;
    }
    return true;
}
