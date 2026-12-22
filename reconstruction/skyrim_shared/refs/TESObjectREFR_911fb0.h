// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 PDB symbols).
// Code origin: original; target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formType, TESObjectREFR, TESObjectREFR::OpenContainer, TESObjectREFR::CreateRefHandle, TESObjectREFR::As, Actor, PlayerCharacter, BSFixedString, InterfaceStrings, InterfaceStrings::containerMenu, UIMessageQueue, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE, ContainerMenu, ContainerMenu::ContainerMode, TESObjectREFR::IsAnOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext911fb0: STANDIN SYMBOLS(fo4-pdb)
// g_memoryContext_tls_0x768, g_menuGate911fb0, MenuGate911fb0, MenuGate911fb0::IsBlocked, UIMessageQueue::HasPending, g_containerRef911fb0, g_containerMode911fb0, g_player911fb0, g_interfaceStrings911fb0, g_uiMessageQueue911fb0, InterfaceStrings::unk00, ObjectRefHandle: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The current allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Switches the thread's allocation context for the length of a scope.
class AutoMemContext911fb0
{
public:
    explicit AutoMemContext911fb0(std::uint32_t a_context) : _saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext911fb0() { g_memoryContext_tls_0x768 = _saved; }

private:
    std::uint32_t _saved;
};

class BSFixedString
{
public:
    const char* _data;  // 00
};

struct InterfaceStrings
{
    std::uint8_t  unk00[0x130];   // 000
    BSFixedString containerMenu;  // 130
};
extern InterfaceStrings* g_interfaceStrings911fb0;

enum UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
    kShow = 1,
};

class UIMessageQueue
{
public:
    bool HasPending(const BSFixedString& a_menu, UI_MESSAGE_TYPE a_type);
    void AddMessage(const BSFixedString& a_menu, UI_MESSAGE_TYPE a_type, void* a_data);
};
extern UIMessageQueue* g_uiMessageQueue911fb0;

// Something that keeps menus from opening while it is set.
class MenuGate911fb0
{
public:
    bool IsBlocked();
};
extern MenuGate911fb0* g_menuGate911fb0;

class ObjectRefHandle
{
public:
    ObjectRefHandle() : native(0) {}
    ObjectRefHandle(const ObjectRefHandle& a_rhs) : native(a_rhs.native) {}
    ObjectRefHandle& operator=(const ObjectRefHandle& a_rhs)
    {
        native = a_rhs.native;
        return *this;
    }

    std::uint32_t native;  // 00
};

class Actor;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};

enum class ContainerMode : std::int32_t
{
    kLoot = 0,
    kSteal = 1,
};

extern ObjectRefHandle g_containerRef911fb0;
extern ContainerMode   g_containerMode911fb0;

class TESObjectREFR : public TESForm
{
public:
    // opens the container menu on this reference
    void OpenContainer(ContainerMode a_mode);

    ObjectRefHandle CreateRefHandle();
    bool            IsAnOwner(Actor* a_actor, bool a_useFaction, bool a_requiresOwner);

    template <class T>
    T* As()
    {
        return formType == T::FORMTYPE ? static_cast<T*>(this) : nullptr;
    }
};

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint8_t FORMTYPE = 0x3E;
};

extern Actor* g_player911fb0;
