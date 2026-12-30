// Source exposure: mixed (community headers and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// This unit uses the partial script views of GASFnCall_d0c840.h (included here), not the views of GASValue.h.
// GASObjectCtorFunction, GASObjectCtorFunction::GASObjectCtorFunction, a_context: GUESS(low) STANDIN; the script class whose constructor function reaches Functiond12ea0
// Functiond12ea0, a_call, ConstructorResult, function, scope, flags, Functiond27800, a_environment, a_result, a_index, FunctionValued12ea0, a_function: GUESS(low)
// GASFnCall, GASValue, GASValue::kUndefined, GASValue::kBoolean, GASValue::kString, GASValue::kCharacter, GASValue::kType0A, GASValue::boolean, GASValue::string, GASValue::stringNode, GASValue::type, GASValue::Arg, GASValue::ToNumber_d0e090, GASValue::ToBool_d0dde0, GASValue::ToString, GASValue::SetAsObject_d0d6d0, GASStringNode, ASConstString, GASEnvironment, GASEnvironment::stringContext, GASGlobalContext, GASGlobalContext::heap, GASGlobalContext::GetBuiltin, GASGlobalContext::BuiltinIndex, GASStringContext, GASObject, GASObjectInterface, BoundFunction, BoundFunction::kBorrowedFunction, BoundFunction::kBorrowedScope, CollectedPtr, GASFnCall::argCount, GASFnCall::Arg, GASFnCall::env, GASFnCall::thisPtr, GASFnCall::result: from GASFnCall_d0c840.h, labelled there
#pragma once

#include "GASFnCall_d0c840.h"

// The script class that holds the constructor function.
class GASObjectCtorFunction
{
public:
    explicit GASObjectCtorFunction(GASStringContext* a_context);
};

// The function that script code calls to make an object of the class.
void Functiond12ea0(const GASFnCall& a_call);

// The result buffer that the constructor lookup at 0xd27800 fills with a bound function.
struct ConstructorResult
{
    GASObject*   function;  // 00
    GASObject*   scope;     // 08
    std::uint8_t flags;     // 10

    // Releases the counted function and scope and clears both pointers.
    ~ConstructorResult()
    {
        if (!(flags & BoundFunction::kBorrowedFunction) && function != nullptr) {
            function->Release();
        }
        function = nullptr;
        if (!(flags & BoundFunction::kBorrowedScope) && scope != nullptr) {
            scope->Release();
        }
        scope = nullptr;
    }
};
static_assert(sizeof(ConstructorResult) == 0x18, "ConstructorResult size");

// The lookup at 0xd27800, called with the script environment and this unit's result type.
ConstructorResult* Functiond27800(GASEnvironment* a_environment, ConstructorResult* a_result, int a_index);

// A script value that holds a function; the constructor at 0xd0baa0 takes the same function reference layout.
class FunctionValued12ea0 : public GASValue
{
public:
    explicit FunctionValued12ea0(const ConstructorResult& a_function);
};
static_assert(sizeof(FunctionValued12ea0) == 0x20, "FunctionValued12ea0 size");
