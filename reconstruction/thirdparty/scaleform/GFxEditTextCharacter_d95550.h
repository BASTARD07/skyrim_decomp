// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations; no SDK source was opened, but the starting structure was partly guided by recollection of how the library's own version is built, then checked and corrected against the listing: the overall flow with its optional controller argument, the paged value stack and its helpers, and the names NotifyChanged, GetEnvironment, extensionsState, focusedController and CreateConstStringNode; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASGlobalContext, GASStringContext, GASStringContext::globalContext, GASGlobalContext::stringManager, GASObjectInterface, GASEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASStringNode, GASStringNode::ReleaseNode, GASStringNode::Release, GASStringManager, GASValue, GASValue::~GASValue, GASAsBroadcaster, GASAsBroadcaster::BroadcastMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter::GetEnvironment: GUESS(low); CharmedBaryon/CommonLibSSE-NG@b93280e declares the name on GFxCharacter at the same slot
// g_onChangedName1a302f8, GFxEditTextCharacter, NotifyChanged, GetStringManager, CreateConstStringNode, CreateConstString, GASString, GASString::node, refCount, stringContext, extensionsState, kExtensionsOn, ValueStackd95550, ReserveNextPage, ReturnToPreviousPage, Push, Pop, Drop, TopIndex, current, pageStart, pageEnd, pageCount, pages, kPageSize, stack, objectInterface, focusedController, kNoController, kInteger, type, integer, character, number, payload, environment, argCount, broadcaster, eventName, firstArgIndex, count, ValueType, other, value, text, length, flags, source, Slot*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The event name sent to the listeners.
extern const char g_onChangedName1a302f8[];  // rva: 0x1a302f8

struct GASStringNode
{
    void ReleaseNode();  // external
    // Gives a reference up; the last one releases the node.
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t refCount;    // 10
};

// Owning reference to an interned string.
struct GASString
{
    // Takes a reference of its own.
    explicit GASString(GASStringNode* source) : node(source) { ++node->refCount; }
    // Gives the reference up.
    ~GASString() { node->Release(); }

    GASStringNode* node;  // 00
};

class GASStringManager
{
public:
    // Interns a constant string.
    GASString CreateConstString(const char* text, std::size_t length)
    {
        return GASString(CreateConstStringNode(text, length, 0));
    }
    GASStringNode* CreateConstStringNode(const char* text, std::size_t length, std::uint32_t flags);  // external
};

class GASGlobalContext
{
public:
    std::uint8_t unk000[0x4F8];       // 000
    GASStringManager* stringManager;  // 4F8
    std::uint8_t unk500[0x58];        // 500
    std::uint8_t extensionsState;     // 558
};
static_assert(offsetof(GASGlobalContext, stringManager) == 0x4F8, "GASGlobalContext::stringManager offset");

class GASStringContext
{
public:
    GASGlobalContext* globalContext;  // 00
};

class GFxEditTextCharacter;

class GASValue
{
public:
    enum ValueType : std::uint8_t
    {
        kInteger = 4
    };

    // An integer value.
    explicit GASValue(std::int32_t number) : type(kInteger), integer(number) {}
    explicit GASValue(GFxEditTextCharacter* character);  // external
    GASValue(const GASValue& other);                     // external
    ~GASValue();                                         // external

    std::uint8_t type;         // 00
    std::uint8_t unk01[0x7];   // 01
    std::int32_t integer;      // 08
    std::uint32_t unk0C;       // 0C
    std::uint64_t payload[2];  // 10
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// The script value stack, kept in pages of 32 values.
class ValueStackd95550
{
public:
    static constexpr std::uint32_t kPageSize = 32;

    // Adds an integer on top.
    void Push(std::int32_t number)
    {
        ++current;
        if (current >= pageEnd) {
            ReserveNextPage();
        }
        ::new (current) GASValue(number);
    }
    // Adds a copy of the value on top.
    void Push(const GASValue& value)
    {
        ++current;
        if (current >= pageEnd) {
            ReserveNextPage();
        }
        ::new (current) GASValue(value);
    }
    // Removes the top value.
    void Pop()
    {
        current->~GASValue();
        --current;
        if (current < pageStart) {
            ReturnToPreviousPage();
        }
    }
    // Removes the given number of values.
    void Drop(std::uint32_t count)
    {
        for (; count > 0; --count) {
            Pop();
        }
    }
    // The index of the top value over all pages.
    std::uint32_t TopIndex() const
    {
        return static_cast<std::uint32_t>(current - pageStart) + (pageCount - 1) * kPageSize;
    }

    void ReserveNextPage();       // external
    void ReturnToPreviousPage();  // external

    GASValue* current;        // 00
    GASValue* pageStart;      // 08
    GASValue* pageEnd;        // 10
    GASValue** pages;         // 18
    std::uint64_t unk20;      // 20
    std::uint32_t pageCount;  // 28
};

class GASEnvironment
{
public:
    // The manager that interns strings for this environment.
    GASStringManager* GetStringManager() const { return stringContext.globalContext->stringManager; }

    std::uint8_t unk000[0x10];       // 000
    ValueStackd95550 stack;          // 010
    std::uint8_t unk040[0xB0];       // 040
    GASStringContext stringContext;  // 0F0
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "GASEnvironment::stringContext offset");

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
};

class GASAsBroadcaster
{
public:
    static bool BroadcastMessage(GASEnvironment* environment, GASObjectInterface* broadcaster, const GASString& eventName,
        std::uint32_t argCount, std::uint32_t firstArgIndex);  // external
};

class GFxEditTextCharacter
{
public:
    static constexpr std::uint8_t kExtensionsOn = 1;
    static constexpr std::int32_t kNoController = -1;

    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    // slot 0x1C
    virtual GASEnvironment* GetEnvironment();

    void NotifyChanged();  // compared: 0xd95550

    std::uint8_t unk008[0x90];           // 008
    GASObjectInterface objectInterface;  // 098
    std::uint8_t unk0A0[0x110];          // 0A0
    std::int32_t focusedController;      // 1B0
};
static_assert(offsetof(GFxEditTextCharacter, objectInterface) == 0x98, "GFxEditTextCharacter::objectInterface offset");
static_assert(offsetof(GFxEditTextCharacter, focusedController) == 0x1B0, "GFxEditTextCharacter::focusedController offset");
