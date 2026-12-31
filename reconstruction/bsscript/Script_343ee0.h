// Source exposure: mixed (community declarations; momusdigital/f4_decomp@ac7151ed and momusdigital/fnv_decomp@2b07cb3e; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Script::Script, InitializeData, SetText and CompileAndRun from the first sibling body below; Script::~Script from the merged bsscript/Script_342ac0.cpp; ReleaseVariables from the merged Script_346630.cpp and ReleaseReferencedObjects from the merged Script_346560.cpp and the third; BSSimpleList::RemoveHead from the second, IsEmpty from the merged unmapped/support/Obj346ba0.cpp
// The bodies in f4blk_1404e0000_1_o2.cpp (InitializeData) and f4blk_1404e0000_2_o2.cpp (SetText) are look-alikes, not opened while drafting
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404e2b60.cpp:241
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390 (the variables), :3559 (the named objects); both loops ask for the list as well as for its items
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_1_o2.cpp:463
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_2_o2.cpp:46
// TESForm, BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent, ClearData, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, FormType::Script, Script, Script::header, Script::text, Script::data, Script::profilerTimer, Script::questScriptDelay, Script::questScriptGetSecondsBuffer, Script::parentQuest, Script::refObjects, Script::variables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// SCRIPT_HEADER, SCRIPT_HEADER::variableCount, SCRIPT_HEADER::refObjectCount, SCRIPT_HEADER::dataSize, SCRIPT_HEADER::lastID, SCRIPT_HEADER::isQuestScript, SCRIPT_HEADER::isMagicEffectScript, SCRIPT_HEADER::isCompiled, COMPILER_NAME, ScriptCompiler, SCRIPT_REFERENCED_OBJECT, SCRIPT_REFERENCED_OBJECT::editorID, ScriptVariable, ScriptVariable::name, BSString, TESObjectREFR, TESQuest, ScriptLocals, BSSimpleList::item, BSSimpleList::next, a_file, a_compiler, a_targetRef, a_buffer, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Script::ExecConsoleBatch, NiBinaryStream, NiBinaryStream::GetLine, IStringForwarder, IStringForwarder::Forward, Script::SetText, TESForm::SetTemporary, Script::CompileAndRun, Script::InitializeData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList, BSSimpleList::IsEmpty, BSSimpleList::RemoveHead: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ScriptCompiler::Compile, Script::Run: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, Instance, Allocate, Deallocate, AutoMemContext, BSPointerHandle, BSPointerHandleSmartPointer, BSHandleRefObject: from the included headers, labelled there
// Script_tls_0x600, g_scriptInUse_tls_0x608, kCompileContext, FreeScriptBlock, BSString::buffer: GUESS(low); as in the merged Script units
// BSString::unk08, SCRIPT_REFERENCED_OBJECT::unk10, ScriptVariable::unk00: GUESS(low)
// ReleaseVariables, ReleaseReferencedObjects, a_target, a_forwarder, a_text, a_kind, a_source, a_quick, a_owner, a_localData, a_event, a_size, a_ptr, length, size, copy, context, second, variableList, objectList: GUESS(low)
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"

// Gives a block back to the process allocator.
inline void FreeScriptBlock(void* a_ptr)
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();  // 00

    // Reads up to the end of a line and returns the number of bytes taken.
    std::uint32_t GetLine(char* a_buffer, std::uint32_t a_size);  // callee at 0xeae1b0
};

// Takes each line before it is run.
class IStringForwarder
{
public:
    virtual ~IStringForwarder();                       // 00
    virtual void Forward(const char* a_text) const = 0;  // 01
};

class TESQuest;
class TESObjectREFR;
class Script;
class ScriptLocals;

enum class FormType : std::uint8_t
{
    Script = 19
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                          // 00
    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

// The slots behind ClearData are left out.
class TESForm : public BaseFormComponent
{
public:
    TESForm();                                              // callee at 0x1e3020
    ~TESForm() override;                                    // 00; callee at 0x1e3350
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void InitializeData();                          // 04
    virtual void ClearData();                               // 05

    void SetTemporary();  // callee at 0x1e6260

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Only the parts that a pointer to a reference needs.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
};

class BSString
{
public:
    ~BSString();  // callee at 0x10d6a0

    char*         buffer;  // 00
    std::uint64_t unk08;   // 08
};

// An object that a script text names.
struct SCRIPT_REFERENCED_OBJECT
{
    BSString      editorID;  // 00
    std::uint64_t unk10[2];  // 10
};
static_assert(sizeof(SCRIPT_REFERENCED_OBJECT) == 0x20, "SCRIPT_REFERENCED_OBJECT size");

// A variable that a script text declares.
struct ScriptVariable
{
    std::uint64_t unk00[3];  // 00
    BSString      name;      // 18
};
static_assert(sizeof(ScriptVariable) == 0x28, "ScriptVariable size");

// A list whose first node lies in its owner.
template <class T>
class BSSimpleList
{
public:
    // Starts empty.
    BSSimpleList() : item(), next(nullptr) {}
    ~BSSimpleList();  // callee at 0x346800 and 0x346880

    // Tells whether the list holds nothing.
    bool IsEmpty() const { return !next && !item; }

    // Moves the second item into the first node and frees the second node.
    void RemoveHead()
    {
        if (next) {
            BSSimpleList* second = next;
            next = second->next;
            item = second->item;
            second->next = nullptr;
            delete second;
        } else {
            item = T();
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

enum class COMPILER_NAME : std::uint32_t
{
    kSystemWindowCompiler = 1
};

class ScriptCompiler
{
public:
    // callee at 0x347930; its merged unit declares only the first three parameters, but the caller here passes a fourth, as in Script_343d00.h
    bool Compile(Script* a_source, TESObjectREFR* a_targetRef, COMPILER_NAME a_kind, bool a_quick);
};

// Set while a command typed into the console runs on this thread.
extern __declspec(thread) bool Script_tls_0x600;
// The script the thread last worked on.
extern __declspec(thread) Script* g_scriptInUse_tls_0x608;

// The allocation context scripts are compiled and run under.
constexpr std::uint32_t kCompileContext = 0x14;

struct SCRIPT_HEADER
{
    std::uint32_t variableCount;        // 00
    std::uint32_t refObjectCount;       // 04
    std::uint32_t dataSize;             // 08
    std::uint32_t lastID;               // 0C
    bool          isQuestScript;        // 10
    bool          isMagicEffectScript;  // 11
    bool          isCompiled;           // 12
};
static_assert(sizeof(SCRIPT_HEADER) == 0x14, "SCRIPT_HEADER size");

class Script : public TESForm
{
public:
    // Starts without text, code or variables.
    Script() { InitializeData(); }

    // Gives back the texts, the variables and the entries of the named objects.
    ~Script() override  // 00
    {
        FreeScriptBlock(data);
        FreeScriptBlock(text);
        ReleaseVariables();
        ReleaseReferencedObjects();
    }

    // Deletes every variable description and empties the list.
    void ReleaseVariables()
    {
        BSSimpleList<ScriptVariable*>* variableList = &variables;
        while (variableList && !variableList->IsEmpty()) {
            delete variableList->item;
            variableList->RemoveHead();
        }
    }

    // Forgets this script as the one the thread last worked on, then deletes every entry for a named object and empties the list.
    void ReleaseReferencedObjects()
    {
        if (g_scriptInUse_tls_0x608 == this) {
            g_scriptInUse_tls_0x608 = nullptr;
        }
        BSSimpleList<SCRIPT_REFERENCED_OBJECT*>* objectList = &refObjects;
        while (objectList && !objectList->IsEmpty()) {
            delete objectList->item;
            objectList->RemoveHead();
        }
    }

    // Clears everything but the two lists, which start empty.
    void InitializeData() override  // 04
    {
        std::memset(&header, 0, sizeof(header));
        data = nullptr;
        text = nullptr;
        Script_tls_0x600 = false;
        parentQuest = nullptr;
        profilerTimer = 0.0f;
        questScriptDelay = 0.0f;
        questScriptGetSecondsBuffer = 0.0f;
        formType = FormType::Script;
    }

    void ClearData() override;  // 05

    // Keeps a copy of the text.
    void SetText(const char* a_text)
    {
        if (text) {
            FreeScriptBlock(text);
        }
        if (a_text) {
            const std::size_t length = std::strlen(a_text);
            const std::size_t size = length + 1;
            char* const copy = static_cast<char*>(MemoryManager::Instance().Allocate(size, 0, false));
            std::memset(copy, 0, size);
            text = copy;
            std::memcpy(text, a_text, length);
        } else {
            text = nullptr;
        }
    }

    // Compiles the text and runs it on the target when it produced code.
    void CompileAndRun(ScriptCompiler* a_compiler, COMPILER_NAME a_kind, TESObjectREFR* a_targetRef)
    {
        AutoMemContext context(kCompileContext);
        if (a_compiler->Compile(this, a_targetRef, a_kind, false) && header.dataSize != 0) {
            if (a_kind == COMPILER_NAME::kSystemWindowCompiler) {
                Script_tls_0x600 = true;
            }
            Run(a_targetRef, nullptr, nullptr, true);
            Script_tls_0x600 = false;
        }
    }

    void Run(TESObjectREFR* a_owner, ScriptLocals* a_localData, void* a_event, bool a_quick);  // callee at 0x343960

    // Runs every line of a file as a console command.
    static void ExecConsoleBatch(NiBinaryStream& a_file, ScriptCompiler& a_compiler, const BSPointerHandle<TESObjectREFR>& a_target,
                                 const IStringForwarder* a_forwarder);  // compared: 0x343ee0

    SCRIPT_HEADER                           header;                       // 20
    char*                                   text;                         // 38
    void*                                   data;                         // 40
    float                                   profilerTimer;                // 48
    float                                   questScriptDelay;             // 4C
    float                                   questScriptGetSecondsBuffer;  // 50
    TESQuest*                               parentQuest;                  // 58
    BSSimpleList<SCRIPT_REFERENCED_OBJECT*> refObjects;                   // 60
    BSSimpleList<ScriptVariable*>           variables;                    // 70
};
static_assert(offsetof(Script, text) == 0x38, "Script::text offset");
static_assert(offsetof(Script, refObjects) == 0x60, "Script::refObjects offset");
static_assert(sizeof(Script) == 0x80, "Script size");
