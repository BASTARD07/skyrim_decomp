// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h and GASPrototypeBase.h. No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot, GFxMovieRoot::heap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GFxMovieRoot_d53180.h has the class with the heap but defines GMemoryHeap again; generated/crashlogger_pdb/types/GFxMovieRoot.h makes it a struct, which changes the name that GASGlobalContext_d1c340.h asks for
// GASGlobalObject, GASGlobalObject::globalContext: STANDIN GUESS(low); GASGlobalObject_d1c3d0.h has the class but defines GASObjectInterface again, and generated/crashlogger_pdb/types/GASGlobalObject.h gives it no members
// GASObjectProto: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); GASObjectProto_d0f5e0.h and GASObjectProto_d11220.h have the class but define GMemoryHeap again, GASObjectProto_d11370.h defines GASObjectInterface again
// GASObjectCtorFunction: STANDIN GUESS(low); GASObjectCtorFunction_d111a0.h has the class but includes GASCFunctionObject.h, which defines GASObjectInterface again
// GASKeyProto: STANDIN GUESS(low); GASPrototype_db89d0.h has the class but defines GASStringNode again
// MemberVisitor, MemberVisitor::Visit, a_name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GASFnCall_d0c840.h has the class but defines GMemoryHeap again, and its Visit takes that header's string and value classes
// GASFunctionCtorFunction, GASFunctionProto, GASMovieClipCtorFunction, GASKeyCtorFunction, GASKeyCtorFunction::Recorddbe490, records, GASKeyCtorFunction::movieRoot, unk00, unk04, unk08, unk70, MemberHiderd28d60, MemberHiderd28d60::object, MemberHiderd28d60::context: STANDIN GUESS(low)
// Functiond62970, g_functions20cceb0, Functiond199d0, Functiond19af0, Functiond1a800, Functiond1a140, Functiond26240, AddPackaged1dc00, RegisterLoadVarsd884e0, RegisterMousedc1600, RegisterTextFieldd989c0, RegisterTextFormatdc92d0, RegisterTransformdab1b0, RegisterPointdaf5c0, RegisterRectangleda9250, RegisterColorTransformda58b0: STANDIN GUESS(low)
// g_text1a28bd0, g_text1a28be0, g_text1a28c00, g_text1a28c18, g_text1a291d8, g_text1a291e8, g_text1a291f4, g_text1a29200, g_text1a29210, g_text1a29220: STANDIN GUESS(low); texts of the image, declared by address
// a_movieRoot, a_value, a_flags, a_globalContext, a_context, a_constructor, a_prototype, a_addFunctions, a_object: GUESS(low)
// GASString, GASValue, GASStringContext, ScriptPrototype, FunctionRef, ScriptPtr, Share, NameFunction, ClassTable, ClassMaker, ClassEntry, SetMember0A, kClassName, MemberFlags, kNone, globalObject, Set, kObjectType, kFunctionName, kKeyName, kMovieClipName, AddConstMembersd1d920, builtins, kMathName, kArrayName, kNumberName, kBooleanName, kColorName, kButtonName, kMovieClipLoaderName, kLoadVarsName, kStageName, kSelectionName, kAsBroadcasterName, kMouseName, kTextFieldName, kTextFormatName, kTextSnapshotName, kDateName, kSharedObjectName, kAmpName, geometryPackage, kTransformName, kMatrixName, kPointName, kRectangleName, kColorTransformName, imePackage, kCapabilitiesName, kImeName, externalPackage, kExternalInterfaceName, bitmapPackage, kBitmapDataName, filterPackage, kBitmapFilterName, kDropShadowFilterName, kGlowFilterName, kBlurFilterName, kBevelFilterName, kColorMatrixFilterName, Functiond35bc0, VisitMembers: from thirdparty/scaleform/GASPrototypeBase.h, labelled there; Container, ValueType, NodeRef, FindValue, Add: from thirdparty/scaleform/GHashSetBase.h, labelled there; Set__proto__, GASMovieClipProto: from thirdparty/scaleform/GASMovieClipProto_d59f20.h, labelled there; SetNamedMember, FunctionValued0bc20: from thirdparty/scaleform/GASLoadVarsProto_d874f0.h, labelled there; GASMathCtorFunction, MathPrototype: from thirdparty/scaleform/GASMathCtorFunction_db7eb0.h, labelled there; Register, PackageClassSetup: from thirdparty/scaleform/ScriptClassSetup.h, labelled there; GASArrayCtorFunction, ArrayPrototype: from thirdparty/scaleform/GASArrayCtorFunction_d6cea0.h, labelled there; GASNumberCtorFunction, NumberPrototype: from thirdparty/scaleform/GASNumberCtorFunction_db5370.h, labelled there; GASStringCtorFunction, StringPrototype, kStringName: from thirdparty/scaleform/GASStringCtorFunction_db3970.h, labelled there; GASBooleanCtorFunction, BooleanPrototype: from thirdparty/scaleform/GASBooleanCtorFunction_db66f0.h, labelled there; GASColorCtorFunction, ColorPrototype: from thirdparty/scaleform/GASColorCtorFunction_da0780.h, labelled there; GASButtonCtorFunction, ButtonPrototypedd63a0: from thirdparty/scaleform/GASButtonCtorFunction_ddad10.h, labelled there; GASMovieClipLoaderCtorFunction, MovieClipLoaderPrototype: from thirdparty/scaleform/GASMovieClipLoaderCtorFunction_d86330.h, labelled there; GASStageCtorFunction, StagePrototype: from thirdparty/scaleform/GASStageCtorFunction_db10e0.h, labelled there; GASSelectionCtorFunction, SelectionPrototype: from thirdparty/scaleform/GASSelectionCtorFunction_dc5de0.h, labelled there; GASAsBroadcasterCtorFunction, AsBroadcasterPrototype: from thirdparty/scaleform/GASAsBroadcasterCtorFunction_db98b0.h, labelled there; GASTextSnapshotCtorFunction, TextSnapshotPrototype: from thirdparty/scaleform/GASTextSnapshotCtorFunction_dd0d50.h, labelled there; GASDateCtorFunction, DatePrototype: from thirdparty/scaleform/GASDateCtorFunction_dbd6c0.h, labelled there; GASSharedObjectCtorFunction, SharedObjectPrototype: from thirdparty/scaleform/GASSharedObjectCtorFunction_dcdeb0.h, labelled there; GASAmpMarkerCtorFunction, AmpMarkerPrototype: from thirdparty/scaleform/GASAmpMarkerCtorFunction_dc6e90.h, labelled there; GASMatrixCtorFunction, MatrixPrototype: from thirdparty/scaleform/GASMatrixCtorFunction_da35a0.h, labelled there; GASCapabilitiesCtorFunction: from thirdparty/scaleform/GASCapabilitiesCtorFunction_ddd050.h, labelled there; GASImeCtorFunction, ImePrototype: from thirdparty/scaleform/GASImeCtorFunction_dd3160.h, labelled there; GASExternalInterfaceCtorFunction, ExternalInterfacePrototype: from thirdparty/scaleform/GASExternalInterfaceCtorFunction_dc2dc0.h, labelled there; GASBitmapDataCtorFunction, BitmapDataPrototype: from thirdparty/scaleform/GASBitmapDataCtorFunction_dacb80.h, labelled there; RegisterBitmapFilterdddd70, FilterClassSetup, FilterPrototype, FilterObject: from thirdparty/scaleform/FilterClassSetup.h, labelled there; GASDropShadowFilterCtorFunction, DropShadowFilterObject, g_functions1a39db8: from thirdparty/scaleform/GASDropShadowFilterCtorFunction_ddf870.h, labelled there; GASGlowFilterCtorFunction, g_functions1a3a228: from thirdparty/scaleform/GASGlowFilterCtorFunction_de1380.h, labelled there; GASBlurFilterCtorFunction, g_functions1a3a658: from thirdparty/scaleform/GASBlurFilterCtorFunction_de2820.h, labelled there; GASBevelFilterCtorFunction, g_functions1a3aa88: from thirdparty/scaleform/GASBevelFilterCtorFunction_de4490.h, labelled there; GASColorMatrixFilterCtorFunction, g_functions1a3aee0: from thirdparty/scaleform/GASColorMatrixFilterCtorFunction_de5d80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASLoadVarsProto_d874f0.h"
#include "GASMovieClipProto_d59f20.h"
#include "GASPrototypeBase.h"
#include "ScriptClassSetup.h"

// The movie that a global context belongs to.
class GFxMovieRoot
{
public:
    std::uint64_t unk00[7];  // 00
    GMemoryHeap*  heap;      // 38
};
static_assert(offsetof(GFxMovieRoot, heap) == 0x38, "heap offset");

// Is given the members of a script object one by one.
class MemberVisitor
{
public:
    virtual ~MemberVisitor() {}
    virtual void Visit(const GASString& a_name, const GASValue& a_value, std::uint8_t a_flags) = 0;
};

// The object whose members scripts can use without naming an object.
class GASGlobalObject : public GASObject
{
public:
    explicit GASGlobalObject(GASGlobalContext* a_globalContext);  // callee at 0xd1c3d0
    ~GASGlobalObject() override;

    GASGlobalContext* globalContext;  // 68
};
static_assert(sizeof(GASGlobalObject) == 0x70, "GASGlobalObject size");

// The constructor function of the object class.
class GASObjectCtorFunction : public GASCFunctionObject
{
public:
    explicit GASObjectCtorFunction(GASStringContext* a_context);  // callee at 0xd111a0
    ~GASObjectCtorFunction() override;
};
static_assert(sizeof(GASObjectCtorFunction) == 0x70, "GASObjectCtorFunction size");

// The constructor function of the function class.
class GASFunctionCtorFunction : public GASCFunctionObject
{
public:
    explicit GASFunctionCtorFunction(GASStringContext* a_context);  // callee at 0xd16170
    ~GASFunctionCtorFunction() override;
};
static_assert(sizeof(GASFunctionCtorFunction) == 0x70, "GASFunctionCtorFunction size");

// The prototype object of the object class.
class GASObjectProto : public ScriptPrototype<GASObject>
{
public:
    GASObjectProto(GASStringContext* a_context, const FunctionRef& a_constructor);  // callee at 0xd11220
    ~GASObjectProto() override;
};
static_assert(sizeof(GASObjectProto) == 0xA8, "GASObjectProto size");

// The prototype object of the function class.
class GASFunctionProto : public ScriptPrototype<GASObject>
{
public:
    GASFunctionProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor, bool a_addFunctions = true);  // callee at 0xd16250
    ~GASFunctionProto() override;
};
static_assert(sizeof(GASFunctionProto) == 0xA8, "GASFunctionProto size");

void Functiond62970();  // callee at 0xd62970; a guess: run when a script constructs a movie clip

// The constructor function of the movie clip class.
class GASMovieClipCtorFunction : public GASCFunctionObject
{
public:
    explicit GASMovieClipCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiond62970)
    {
    }
    ~GASMovieClipCtorFunction() override;
};
static_assert(sizeof(GASMovieClipCtorFunction) == 0x70, "GASMovieClipCtorFunction size");

// The constructor function of the key class. It keeps the movie.
class GASKeyCtorFunction : public GASCFunctionObject
{
public:
    GASKeyCtorFunction(GASStringContext* a_context, GFxMovieRoot* a_movieRoot);  // callee at 0xdbe490
    ~GASKeyCtorFunction() override;

    // One of sixteen records of one layout. What they hold is not known; that they belong to keys is a guess.
    struct Recorddbe490
    {
        std::uint32_t unk00;  // 00
        std::uint8_t  unk04;  // 04
        std::uint32_t unk08;  // 08
    };

    std::uint64_t unk70;        // 70
    Recorddbe490  records[16];  // 78
    GFxMovieRoot* movieRoot;    // 138
};
static_assert(sizeof(GASKeyCtorFunction) == 0x140, "GASKeyCtorFunction size");

// The prototype object of the key class.
class GASKeyProto : public ScriptPrototype<GASObject>
{
public:
    GASKeyProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // callee at 0xdbed70
    ~GASKeyProto() override;
};
static_assert(sizeof(GASKeyProto) == 0xA8, "GASKeyProto size");

// By its use here a guess: hides every member it is given from the loops of a script.
class MemberHiderd28d60 : public MemberVisitor
{
public:
    MemberHiderd28d60(GASObject* a_object, GASStringContext* a_context) :
        object(ScriptPtr<GASObject>::Share(a_object)), context(a_context)
    {
    }
    void Visit(const GASString& a_name, const GASValue& a_value, std::uint8_t a_flags) override;  // callee at 0xd2f1f0

    ScriptPtr<GASObject> object;   // 08
    GASStringContext*    context;  // 10
};

// The functions that every script can call without naming an object.
extern const NameFunction g_functions20cceb0[];

// The script functions that become members of the global object one by one.
void Functiond199d0();
void Functiond19af0();
void Functiond1a800();
void Functiond1a140();
void Functiond26240();

// Their names.
extern const char g_text1a28bd0[11];
extern const char g_text1a28be0[25];
extern const char g_text1a28c00[17];
extern const char g_text1a28c18[25];
extern const char g_text1a291d8[14];

// A guess from their use: the dotted names of the packages.
extern const char g_text1a291e8[];
extern const char g_text1a291f4[];
extern const char g_text1a29200[];
extern const char g_text1a29210[];
extern const char g_text1a29220[];


// A guess from its use: makes the objects of a dotted package name below a_object and returns the last one.
GASObject* AddPackaged1dc00(GASStringContext* a_context, GASObject* a_object, GASObject* a_prototype, const char* a_name);  // callee at 0xd1dc00

// A guess from their use: each makes one built-in class and puts its prototype into the global context.
FunctionRef RegisterLoadVarsd884e0(GASGlobalContext* a_globalContext);  // callee at 0xd884e0
FunctionRef RegisterMousedc1600(GASGlobalContext* a_globalContext);  // callee at 0xdc1600
FunctionRef RegisterTextFieldd989c0(GASGlobalContext* a_globalContext);  // callee at 0xd989c0
FunctionRef RegisterTextFormatdc92d0(GASGlobalContext* a_globalContext);  // callee at 0xdc92d0
FunctionRef RegisterTransformdab1b0(GASGlobalContext* a_globalContext);  // callee at 0xdab1b0
FunctionRef RegisterPointdaf5c0(GASGlobalContext* a_globalContext);  // callee at 0xdaf5c0
FunctionRef RegisterRectangleda9250(GASGlobalContext* a_globalContext);  // callee at 0xda9250
FunctionRef RegisterColorTransformda58b0(GASGlobalContext* a_globalContext);  // callee at 0xda58b0
