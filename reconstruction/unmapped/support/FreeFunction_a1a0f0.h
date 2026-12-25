// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; run-time type information); FreeFunction_a135b0.h; leaves/VPtrDispatch1.h, unmapped/wrappers/FreeFunction_a1b010.h labelled there.
// Code origin: adapted from this project's reconstruction of 0xa135b0 (reconstruction/unmapped/support/FreeFunction_a135b0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Parameter_a1a0f0, NativeFunctionBase_a1a0f0, NativeFunction9_a1a0f0, NativeLatentFunction9_a1a0f0, NativeFunction4_a1a0f0, NativeFunction1_a1a0f0: STANDIN GUESS(low); views of the script library's function classes with their constructors
// RegisterMessageNatives, kShowName_1845cc4, kShowAsHelpMessageName_199bab0, kResetHelpMessageName_199bac8, Function_a19850, Function_a19ff0, name, type, stub, Parameters, isLatent: GUESS(low); after the script names the registration passes
// ScriptTypeValue_a135b0, TypeInfo, NativeFunctionBase_14aa0f0, kNativeRegistrationContext: from unmapped/support/FreeFunction_a135b0.h, labelled there
// Allocate, context: GUESS(low)
// Data_1833070: from leaves/VPtrDispatch1.h, labelled there
// Functiona1b010: from unmapped/wrappers/FreeFunction_a1b010.h, labelled there
// a_className, a_isStatic, a_name, a_paramCount, a_size, a_stub, a_vm: GUESS(low) STANDIN; placeholder names
// IVirtualMachine, BSScript::TypeInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared in the headers that unmapped/support/FreeFunction_a135b0.h includes
#pragma once

#include <cstddef>
#include <cstdint>

#include "leaves/VPtrDispatch1.h"
#include "unmapped/wrappers/FreeFunction_a1b010.h"
#include "unmapped/support/FreeFunction_a135b0.h"

extern const char kShowName_1845cc4[];                 // the name scripts call the first function by
extern const char kShowAsHelpMessageName_199bab0[];    // the name scripts call the second function by
extern const char kResetHelpMessageName_199bac8[];     // the name scripts call the third function by

// guess: Not reconstructed here: the native behind Show, declared only.
void Function_a19850();

// guess: Not reconstructed here: the native behind ShowAsHelpMessage, declared only.
void Function_a19ff0();

// The name and type of one script parameter.
struct Parameter_a1a0f0
{
    const char*        name;  // 00
    BSScript::TypeInfo type;  // 08
};

// The shared base with access to the parameter list and to the latent flag.
class NativeFunctionBase_a1a0f0 : public NativeFunctionBase_14aa0f0
{
public:
    // Takes the memory for a function object from the game's memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Builds the shared part.
    NativeFunctionBase_a1a0f0(const char* a_name, const char* a_className, bool a_isStatic, std::uint32_t a_paramCount) :
        NativeFunctionBase_14aa0f0(a_name, a_className, a_isStatic, a_paramCount)
    {}

    // Gives the list of parameters the base made room for.
    inline Parameter_a1a0f0* Parameters() { return *reinterpret_cast<Parameter_a1a0f0**>(unk30); }
};

// A function on a message with nine float arguments that returns a boolean.
class NativeFunction9_a1a0f0 : public NativeFunctionBase_a1a0f0
{
public:
    // Records the return type and the nine parameter types.
    NativeFunction9_a1a0f0(const char* a_name, const char* a_className, void* a_stub) :
        NativeFunctionBase_a1a0f0(a_name, a_className, false, 9),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnValue = ScriptTypeValue_a135b0(BSScript::TypeInfo::kBool);
        Parameters()[0].type = BSScript::TypeInfo(BSScript::TypeInfo::kFloat);
        Parameters()[1].type = BSScript::TypeInfo(BSScript::TypeInfo::kFloat);
        Parameters()[2].type = BSScript::TypeInfo(BSScript::TypeInfo::kFloat);
        Parameters()[3].type = BSScript::TypeInfo(BSScript::TypeInfo::kFloat);
        Parameters()[4].type = BSScript::TypeInfo(BSScript::TypeInfo::kFloat);
        Parameters()[5].type = BSScript::TypeInfo(BSScript::TypeInfo::kFloat);
        Parameters()[6].type = BSScript::TypeInfo(BSScript::TypeInfo::kFloat);
        Parameters()[7].type = BSScript::TypeInfo(BSScript::TypeInfo::kFloat);
        Parameters()[8].type = BSScript::TypeInfo(BSScript::TypeInfo::kFloat);
    }

    ~NativeFunction9_a1a0f0() override;

    void* stub;  // 50
};

// The latent form of the function above: the script gets an integer later.
class NativeLatentFunction9_a1a0f0 : public NativeFunction9_a1a0f0
{
public:
    // Builds the plain form, then changes the return type and marks the function latent.
    NativeLatentFunction9_a1a0f0(const char* a_name, const char* a_className, void* a_stub) :
        NativeFunction9_a1a0f0(a_name, a_className, a_stub)
    {
        returnValue = ScriptTypeValue_a135b0(BSScript::TypeInfo::kInt);
        isLatent = true;
    }

    ~NativeLatentFunction9_a1a0f0() override;
};

// A function on a message with a string, two floats and an integer that returns nothing.
class NativeFunction4_a1a0f0 : public NativeFunctionBase_a1a0f0
{
public:
    // Records the return type and the four parameter types.
    NativeFunction4_a1a0f0(const char* a_name, const char* a_className, void* a_stub) :
        NativeFunctionBase_a1a0f0(a_name, a_className, false, 4),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = BSScript::TypeInfo(BSScript::TypeInfo::kNone);
        Parameters()[0].type = BSScript::TypeInfo(BSScript::TypeInfo::kString);
        Parameters()[1].type = BSScript::TypeInfo(BSScript::TypeInfo::kFloat);
        Parameters()[2].type = BSScript::TypeInfo(BSScript::TypeInfo::kFloat);
        Parameters()[3].type = BSScript::TypeInfo(BSScript::TypeInfo::kInt);
    }

    ~NativeFunction4_a1a0f0() override;

    void* stub;  // 50
};

// A function of the script class itself with a string argument that returns nothing.
class NativeFunction1_a1a0f0 : public NativeFunctionBase_a1a0f0
{
public:
    // Records the return type and the parameter type.
    NativeFunction1_a1a0f0(const char* a_name, const char* a_className, void* a_stub) :
        NativeFunctionBase_a1a0f0(a_name, a_className, true, 1),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = BSScript::TypeInfo(BSScript::TypeInfo::kNone);
        Parameters()[0].type = BSScript::TypeInfo(BSScript::TypeInfo::kString);
    }

    ~NativeFunction1_a1a0f0() override;

    void* stub;  // 50
};

// Gives the script machine the native functions of the message script class.
void RegisterMessageNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa1a0f0
