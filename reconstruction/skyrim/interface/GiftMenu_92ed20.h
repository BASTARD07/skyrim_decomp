// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the public Fallout 4 sibling decompilation, read after drafting; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing; names as labelled below. ItemList::ItemList follows the merged unit skyrim/interface/ItemList_904150.cpp.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GiftMenu, GiftMenu::ProcessMessage, a_message, root, itemList, itemCard, pcControlsReady, view, entryList, items, obj, infoText, FxDelegateHandler, IMenu, IMenu::ProcessMessage, uiMovie, TESBoundObject, UIMessage, UIMessageQueue, UIMessageQueue::AddMessage, a_menuName, a_type, a_data, menu, type, data, IUIMessageData, BSUIMessageData, str, fixedStr, InventoryUpdateData, inventoryRef, updateObj, UI_MESSAGE_RESULTS, kHandled, GPtr, FxResponseArgsBase, FxResponseArgsBase::GetValues, a_params, FxResponseArgs, SIZE, FxResponseArgs::GetValues, FxResponseArgs::Add, a_val, _values, _index, FxDelegate, FxDelegate::Invoke, a_movieView, a_methodName, a_args, ActorHandle, InterfaceStrings, giftMenu, closingAllMenus, UserEvents, cancel, itemZoom, zoomProgress: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, declared again because the merged headers of these classes each lack a part used here
// Adapted bodies: FxResponseArgs::Add, after the member of the same name (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h:29, MIT); ItemList::ItemList and ItemList::~ItemList, after the merged skyrim/interface/ItemList_904150.cpp
// ItemList, ItemList::Item, ItemCard, BSString, IGiftMenuScriptCallback, Run, Inventory3DManager, Begin3D, ToggleItemZoom, zoomDistance, KinectUserEventData, UI_MESSAGE_TYPE, kShow, kHide, kUserEvent, kInventoryUpdate, kUpdateController, GiftMenu::unk74: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); its Run takes a truth value, but the image hands over the whole number at 0x70
// totalValueTransferred, a_totalValueTransferred: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// SendUIMessage, SendKinectState, a_name, a_flag, changedObjects, UpdatePlayerInfo: GUESS(low); the names the merged SendUIMessage_98df90.h and GiftMenu_9308d0.h give them
// BSTSortedArray, kNotFound, Find, Insert, Compare, FindPlace, found, index, opened, place, low, high, middle, order, _handle, GetBits, a_rhs, SortOrder, kFirstRising, kFirstFalling, kSecondRising, kSecondFalling, kThirdRising, kThirdFalling, g_*, a_source, a_item, a_found, a_left, a_right, a_root, a_mode, a_command, a_menu, a_argument, unusedValue, Function904f70, Function93dba0, Function930100, Function942450, Function942370, Function930390, kMenuMemoryContext, kUnknownCommand, kFirstMenuCommand, context, result, listRoot, args, playerGives, object, command, handled, Slot01, Slot02, Slot03, unk*: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_6_o2.cpp:1354 resembles BSTSortedArray::FindPlace (the same search; read after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b30000_a_o2.cpp:61 resembles BSTSortedArray::FindPlace (the same search; read after drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSStringT_10d660.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/BSTSmartPointer_4adbf0.h"
#include "bscore/MemoryManager.h"
#include "bsscaleform/GFxMovieView_907130.h"

class TESBoundObject;

// The allocation context of the menus.
constexpr std::uint32_t kMenuMemoryContext = 0x46;

// Holds the same object with a reference of its own. The merged header leaves this constructor without a body.
template <class T>
inline GPtr<T>::GPtr(const GPtr& a_source)
{
    if (a_source.object) {
        a_source.object->AddRef();
    }
    object = a_source.object;
}

// What a call into the movie is given.
class FxResponseArgsBase
{
public:
    // Nothing to release.
    virtual ~FxResponseArgsBase() {}                           // 00
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

// A fixed number of arguments; the first value stands for the response data.
template <std::uint32_t SIZE>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    // Starts with only the response value in use.
    FxResponseArgs() : _index(1) {}

    std::uint32_t GetValues(GFxValue** a_params) override;  // 01

    // Appends a value while there is room.
    void Add(const GFxValue& a_val)
    {
        if (_index <= SIZE) {
            _values[_index++] = a_val;
        }
    }

    GFxValue      _values[SIZE + 1];  // 08
    std::uint32_t _index;             // 08 + 0x18 * (SIZE + 1)
};
static_assert(sizeof(FxResponseArgs<2>) == 0x58, "FxResponseArgs<2> size");

// Hands calls between the game and a movie. Partial view: its base is left out.
class FxDelegate
{
public:
    static void Invoke(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0
};

// An array of pointers kept in the order of their addresses.
template <class T>
class BSTSortedArray : public BSTArray<T>
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // The index of an element, or kNotFound.
    std::uint32_t Find(const T& a_item) const
    {
        bool                found = false;
        const std::uint32_t index = FindPlace(a_item, found);
        return found ? index : kNotFound;
    }

    // Puts an element at its place; the array stays as it is when it cannot grow.
    void Insert(const T& a_item)
    {
        bool                found = false;
        const std::uint32_t index = FindPlace(a_item, found);
        if (index != kNotFound) {
            const bool opened = this->InsertSlotce0ab0(array_reserve::BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(*this), this->data, this->capacity, index, sizeof(T));
            if (opened) {
                new (&(*this)[index]) T(a_item);
            }
        }
    }

private:
    // One when a_left belongs behind a_right, minus one when it belongs before it, zero when they are the same.
    static std::int32_t Compare(const T& a_left, const T& a_right) { return a_left > a_right ? 1 : (a_left < a_right ? -1 : 0); }

    // Binary search: the index of the element, or the index where it belongs; a_found says which.
    std::uint32_t FindPlace(const T& a_item, bool& a_found) const
    {
        std::uint32_t place = kNotFound;
        a_found = false;
        if (this->size == 0) {
            place = 0;
        } else {
            std::int32_t low = 0;
            std::int32_t high = static_cast<std::int32_t>(this->size) - 1;
            while (low <= high && place == kNotFound) {
                const std::uint32_t middle = low + ((high - low) >> 1);
                const std::int32_t  order = Compare(a_item, (*this)[middle]);
                if (order < 0) {
                    high = middle - 1;
                } else if (order == 0) {
                    place = middle;
                    a_found = true;
                } else {
                    low = middle + 1;
                }
            }
            if (place == kNotFound) {
                place = low;
            }
        }
        return place;
    }
};
static_assert(sizeof(BSTSortedArray<TESBoundObject*>) == 0x18, "BSTSortedArray size");

extern const char g_memberName196f628[];  // rva: 0x196f628

// The list of items a menu shows.
struct ItemList
{
    struct Item;

    // Shares the movie view, copies the list's script object and looks up the array of entries in it.
    ItemList(const GPtr<GFxMovieView>& a_movieView, const GFxValue& a_root) :
        view(a_movieView),
        unk50(false)
    {
        GFxValue unusedValue;  // NOTE: original has a script value here that nothing uses, as in the merged body at 0x904150
        root = a_root;
        a_root.GetMember(g_memberName196f628, &entryList);
    }

    // Empties the list and lets go of the movie view before the members are destroyed.
    ~ItemList()
    {
        Function904f70();
        view = nullptr;
    }

    void Function904f70();  // callee at 0x904f70; destroys the items and empties the list

    // Lists live in the heap of the game.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    GPtr<GFxMovieView> view;       // 00
    GFxValue           root;       // 08
    GFxValue           entryList;  // 20
    BSTArray<Item*>    items;      // 38
    bool               unk50;      // 50
};
static_assert(offsetof(ItemList, items) == 0x38, "ItemList::items offset");
static_assert(sizeof(ItemList) == 0x58, "ItemList size");

// A text the engine can change.
class BSString : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    ~BSString();  // callee at 0x10d6a0
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The card that describes an item.
struct ItemCard
{
    explicit ItemCard(const GPtr<GFxMovieView>& a_movieView);  // callee at 0x947110

    // Cards live in the heap of the game.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    GFxValue           obj;       // 00
    BSString           infoText;  // 18
    BSString           unk28;     // 28
    GPtr<GFxMovieView> view;      // 38
};
static_assert(sizeof(ItemCard) == 0x40, "ItemCard size");

// Shows the model of an item in a menu; a partial view.
class Inventory3DManager
{
public:
    void Begin3D(std::uint32_t a_mode);  // callee at 0x93d990
    void Function93dba0();               // callee at 0x93dba0; presumably ends the display
    bool ToggleItemZoom();               // callee at 0x93e2a0; true when a change of the view has started

    std::uint8_t unk000[0x150];  // 000
    float        zoomDistance;   // 150
    float        zoomProgress;   // 154
};
static_assert(offsetof(Inventory3DManager, zoomDistance) == 0x150, "Inventory3DManager::zoomDistance offset");

// What a message asks its menu to do.
enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kShow = 1,
    kHide = 3,
    kUserEvent = 7,
    kInventoryUpdate = 8,
    kUpdateController = 12  // brings a spoken command here
};

enum class UI_MESSAGE_RESULTS : std::uint32_t
{
    kHandled = 0
};

// The base of what comes with a message.
class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t unk08;  // 08
};

// A handle of an actor.
class ActorHandle
{
public:
    // The handle as a plain number.
    std::uint32_t GetBits() const { return _handle; }
    // Whether both stand for the same actor.
    bool operator==(const ActorHandle& a_rhs) const { return GetBits() == a_rhs.GetBits(); }

    std::uint32_t _handle;  // 00
};

// Tells of a change in the belongings of someone.
class InventoryUpdateData : public IUIMessageData
{
public:
    ActorHandle     inventoryRef;  // 10
    TESBoundObject* updateObj;     // 18
};
static_assert(offsetof(InventoryUpdateData, updateObj) == 0x18, "InventoryUpdateData::updateObj offset");

class BSUIMessageData : public IUIMessageData
{
public:
    BSString*     str;       // 10
    BSFixedString fixedStr;  // 18
};
static_assert(offsetof(BSUIMessageData, fixedStr) == 0x18, "BSUIMessageData::fixedStr offset");

// A spoken command: its event and the words that were heard.
class KinectUserEventData : public IUIMessageData
{
public:
    BSFixedString unk10;  // 10
    BSFixedString unk18;  // 18
};
static_assert(sizeof(KinectUserEventData) == 0x20, "KinectUserEventData size");

class UIMessage
{
public:
    BSFixedString   menu;  // 00
    UI_MESSAGE_TYPE type;  // 08
    IUIMessageData* data;  // 10
};
static_assert(offsetof(UIMessage, data) == 0x10, "UIMessage::data offset");

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// Sends messages to the other menus; a partial view.
class SendUIMessage
{
public:
    static void SendKinectState(const BSFixedString& a_name, bool a_flag);  // callee at 0x98e7b0
};

// The names the interface uses; a partial view.
class InterfaceStrings
{
public:
    std::uint8_t  unk000[0x100];    // 000
    BSFixedString giftMenu;         // 100
    std::uint8_t  unk108[0x138];    // 108
    BSFixedString closingAllMenus;  // 240
};
static_assert(offsetof(InterfaceStrings, closingAllMenus) == 0x240, "InterfaceStrings::closingAllMenus offset");

// The names of the player's inputs; a partial view.
struct UserEvents
{
    std::uint8_t  unk000[0x130];  // 000
    BSFixedString cancel;         // 130
    std::uint8_t  unk138[0x200];  // 138
    BSFixedString itemZoom;       // 338
};
static_assert(offsetof(UserEvents, itemZoom) == 0x338, "UserEvents::itemZoom offset");

// What a script wants to know when the giving is over.
class IGiftMenuScriptCallback : public BSIntrusiveRefCounted
{
public:
    virtual ~IGiftMenuScriptCallback();                          // 00
    virtual void Run(std::int32_t a_totalValueTransferred) = 0;  // 01
};

extern Inventory3DManager*                      g_inventory3DManager32309f8; // data at 0x32309f8
extern UIMessageQueue*                          g_uiMessageQueue21a05c0;    // data at 0x21a05c0
extern InterfaceStrings*                        g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern UserEvents*                              g_userEvents32048d0;        // data at 0x32048d0
extern const ActorHandle                        g_playerHandle3230774;      // data at 0x3230774
extern ActorHandle                              g_gifterHandle3256688;      // data at 0x3256688
extern BSTSmartPointer<IGiftMenuScriptCallback> g_callbackFn3256690;        // data at 0x3256690
extern bool                                     g_flag20bac10;              // data at 0x20bac10

// The spoken commands that change the order of the list, one for each thing to sort by.
extern BSFixedString g_firstSortCommand3256670;   // data at 0x3256670
extern BSFixedString g_secondSortCommand3256678;  // data at 0x3256678
extern BSFixedString g_thirdSortCommand3256680;   // data at 0x3256680

// The names of the functions of the movie.
extern const char g_methodName196f570[];  // rva: 0x196f570
extern const char g_methodName196f5a8[];  // rva: 0x196f5a8
extern const char g_methodName1971b58[];  // rva: 0x1971b58
extern const char g_methodName1975590[];  // rva: 0x1975590

// The number of a spoken command that all item menus know, or kUnknownCommand.
double Function942450(const BSFixedString* a_command);  // callee at 0x942450
// Hands a number to the script of a menu; true when the script could use it.
bool Function942370(const GFxValue* a_menu, double a_argument);  // callee at 0x942370

constexpr double kUnknownCommand = -1.0;
constexpr double kFirstMenuCommand = 11.0;  // guess: the numbers the script counts from

// The base of what answers calls from a movie; its counting base stands here as the count.
class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();  // 00
    virtual void Slot01();         // 01

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler size");

// The base of every menu; the slots after the message handler are not used here.
class IMenu : public FxDelegateHandler
{
public:
    ~IMenu() override;                                                // 00
    virtual void               Slot02();                              // 02
    virtual void               Slot03();                              // 03
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message);  // 04, callee at 0x116ede0

    GPtr<GFxMovieView> uiMovie;      // 10
    std::uint8_t       unk18[0x18];  // 18
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class GiftMenu : public IMenu
{
public:
    // What the list is sorted by, each once in rising and once in falling order; zero until the player chooses.
    enum class SortOrder : std::uint32_t
    {
        kFirstRising = 1,
        kFirstFalling = 2,
        kSecondRising = 3,
        kSecondFalling = 4,
        kThirdRising = 5,
        kThirdFalling = 6
    };

    UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override;  // 04, compared: 0x92ed20

    void Function930100();    // compared callee: 0x930100, sends the movie the categories
    void Function930390();    // compared callee: 0x930390, brings the list up to date and sorts it
    void UpdatePlayerInfo();  // compared callee: 0x930290

    GFxValue                        root;                   // 30
    ItemList*                       itemList;               // 48
    ItemCard*                       itemCard;               // 50
    BSTSortedArray<TESBoundObject*> changedObjects;         // 58
    std::int32_t                    totalValueTransferred;  // 70
    SortOrder                       unk74;                  // 74
    bool                            pcControlsReady;        // 78
};
static_assert(offsetof(GiftMenu, changedObjects) == 0x58, "GiftMenu::changedObjects offset");
static_assert(sizeof(GiftMenu) == 0x80, "GiftMenu size");
