// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RTTI_2170e0, NiObject_2170e0, Texture_2170e0, Form_2170e0, FormTypeEntry_2170e0, UserArray_2170e0, TextureRecord_2170e0, MapNode_2170e0, TextureMap_2170e0, MapOwner_2170e0, MemoryManager_2170e0, String_2170e0, File_2170e0, Function2170e0: GUESS(low) STANDIN
// g_textureRTTI_2170e0, g_formTypeTable_2170e0, g_headerFmt_2170e0, g_entryFmt_2170e0, g_blankFmt_2170e0, g_memoryManager_2170e0, g_memoryInit_2170e0, IsKindOf_2170e0, NiCast_2170e0, InitMemory_2170e0, Deallocate_2170e0, Slot01, GetRTTI, GetFormEditorID, HashIndex, GetFirstPos, GetNext, Iterator, item, QSize, QItems, Begin, End, Format, Open, Close, WriteLine, name, base, unk08, unk10, unk18, unk20, unk00, formID, formType, data, size, byteSize, users, next, key, value, bucketCount, buckets, map, length, capacity, opaque, a_obj, a_rtti, a_item, a_other, a_rhs, a_pos, a_key, a_val, a_mgr, a_state, a_ptr, a_aligned, a_fmt, a_path, a_mode, a_bufSize, a_textMode, a_create, a_line, a_flag, a_self: GUESS(low) STANDIN
// FreeBlock_2170e0: GUESS(low) STANDIN; a terminate state shows a noexcept boundary existed, not where it was or what it was called
#pragma once

#include <cstddef>
#include <cstdint>

struct RTTI_2170e0
{
    const char*        name;  // 00
    const RTTI_2170e0* base;  // 08
};
static_assert(sizeof(RTTI_2170e0) == 0x10, "RTTI_2170e0 size");

extern const RTTI_2170e0 g_textureRTTI_2170e0;  // 0x331d708

class NiObject_2170e0
{
public:
    virtual ~NiObject_2170e0();                 // 00
    virtual void               Slot01();        // 01
    virtual const RTTI_2170e0* GetRTTI() const; // 02
};

inline bool IsKindOf_2170e0(const NiObject_2170e0* a_obj, const RTTI_2170e0* a_rtti)
{
    const RTTI_2170e0* rtti = a_obj->GetRTTI();
    while (rtti != nullptr) {
        if (rtti == a_rtti) {
            return true;
        }
        rtti = rtti->base;
    }
    return false;
}

template <class T>
inline T* NiCast_2170e0(NiObject_2170e0* a_obj, const RTTI_2170e0* a_rtti)
{
    if (a_obj == nullptr) {
        return nullptr;
    }
    return IsKindOf_2170e0(a_obj, a_rtti) ? static_cast<T*>(a_obj) : nullptr;
}

class Texture_2170e0 : public NiObject_2170e0
{
public:
    std::uint64_t unk08[3];  // 08
    const char*   name;      // 20
};
static_assert(offsetof(Texture_2170e0, name) == 0x20, "Texture_2170e0::name offset");

class Form_2170e0
{
public:
    virtual ~Form_2170e0();                   // 00
    virtual void        Slot01();             // 01
    virtual void        Slot02();             // 02
    virtual void        Slot03();             // 03
    virtual void        Slot04();             // 04
    virtual void        Slot05();             // 05
    virtual void        Slot06();             // 06
    virtual void        Slot07();             // 07
    virtual void        Slot08();             // 08
    virtual void        Slot09();             // 09
    virtual void        Slot0A();             // 0A
    virtual void        Slot0B();             // 0B
    virtual void        Slot0C();             // 0C
    virtual void        Slot0D();             // 0D
    virtual void        Slot0E();             // 0E
    virtual void        Slot0F();             // 0F
    virtual void        Slot10();             // 10
    virtual void        Slot11();             // 11
    virtual void        Slot12();             // 12
    virtual void        Slot13();             // 13
    virtual void        Slot14();             // 14
    virtual void        Slot15();             // 15
    virtual void        Slot16();             // 16
    virtual void        Slot17();             // 17
    virtual void        Slot18();             // 18
    virtual void        Slot19();             // 19
    virtual void        Slot1A();             // 1A
    virtual void        Slot1B();             // 1B
    virtual void        Slot1C();             // 1C
    virtual void        Slot1D();             // 1D
    virtual void        Slot1E();             // 1E
    virtual void        Slot1F();             // 1F
    virtual void        Slot20();             // 20
    virtual void        Slot21();             // 21
    virtual void        Slot22();             // 22
    virtual void        Slot23();             // 23
    virtual void        Slot24();             // 24
    virtual void        Slot25();             // 25
    virtual void        Slot26();             // 26
    virtual void        Slot27();             // 27
    virtual void        Slot28();             // 28
    virtual void        Slot29();             // 29
    virtual void        Slot2A();             // 2A
    virtual void        Slot2B();             // 2B
    virtual void        Slot2C();             // 2C
    virtual void        Slot2D();             // 2D
    virtual void        Slot2E();             // 2E
    virtual void        Slot2F();             // 2F
    virtual void        Slot30();             // 30
    virtual void        Slot31();             // 31
    virtual const char* GetFormEditorID();    // 32 (+0x190)

    std::uint8_t  unk08[0x0C];  // 08
    std::uint32_t formID;       // 14
    std::uint16_t unk18;        // 18
    std::uint8_t  formType;     // 1A
};
static_assert(offsetof(Form_2170e0, formID) == 0x14, "Form_2170e0::formID offset");
static_assert(offsetof(Form_2170e0, formType) == 0x1A, "Form_2170e0::formType offset");

struct FormTypeEntry_2170e0
{
    const char*   name;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(FormTypeEntry_2170e0) == 0x18, "FormTypeEntry_2170e0 size");

extern const FormTypeEntry_2170e0 g_formTypeTable_2170e0[];  // 0x2078218

struct UserArray_2170e0
{
    struct Iterator
    {
        explicit Iterator(Form_2170e0** a_item) : item(a_item) {}
        Iterator(const Iterator& a_other) : item(a_other.item) {}
        ~Iterator() {}

        Form_2170e0* operator*() const { return *item; }

        Iterator operator++(int)
        {
            const Iterator prev = *this;
            ++item;
            return prev;
        }

        bool operator!=(Iterator a_rhs) const { return item != a_rhs.item; }

        Form_2170e0** item;
    };

    std::uint32_t QSize() const { return size; }
    Form_2170e0** QItems() const { return data; }

    Iterator Begin() const { return Iterator(QSize() == 0u ? nullptr : QItems()); }
    Iterator End() const { return Iterator(QSize() == 0u ? nullptr : QItems() + QSize()); }

    Form_2170e0** data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
};
static_assert(offsetof(UserArray_2170e0, size) == 0x10, "UserArray_2170e0::size offset");

struct TextureRecord_2170e0
{
    std::uint64_t    unk00;     // 00
    std::uint32_t    byteSize;  // 08
    UserArray_2170e0 users;     // 10
};
static_assert(offsetof(TextureRecord_2170e0, byteSize) == 0x08, "TextureRecord_2170e0::byteSize offset");
static_assert(offsetof(TextureRecord_2170e0, users) == 0x10, "TextureRecord_2170e0::users offset");

struct MapNode_2170e0
{
    MapNode_2170e0*       next;   // 00
    NiObject_2170e0*      key;    // 08
    TextureRecord_2170e0* value;  // 10
};
static_assert(sizeof(MapNode_2170e0) == 0x18, "MapNode_2170e0 size");

class TextureMap_2170e0
{
public:
    virtual ~TextureMap_2170e0();                                   // 00
    virtual std::uint32_t HashIndex(NiObject_2170e0* a_key) const;  // 01 (+0x08)

    MapNode_2170e0* GetFirstPos() const
    {
        for (std::uint32_t i = 0u; i < bucketCount; ++i) {
            if (buckets[i] != nullptr) {
                return buckets[i];
            }
        }
        return nullptr;
    }

    void GetNext(MapNode_2170e0*& a_pos, NiObject_2170e0*& a_key, TextureRecord_2170e0*& a_val) const
    {
        MapNode_2170e0* node = a_pos;
        a_key = node->key;
        a_val = node->value;
        if (node->next != nullptr) {
            a_pos = node->next;
            return;
        }
        std::uint32_t idx = HashIndex(a_key) + 1u;
        for (; idx < bucketCount; ++idx) {
            if (buckets[idx] != nullptr) {
                a_pos = buckets[idx];
                return;
            }
        }
        a_pos = nullptr;
    }

    std::uint32_t    bucketCount;  // 08
    MapNode_2170e0** buckets;      // 10
};
static_assert(offsetof(TextureMap_2170e0, bucketCount) == 0x08, "TextureMap_2170e0::bucketCount offset");
static_assert(offsetof(TextureMap_2170e0, buckets) == 0x10, "TextureMap_2170e0::buckets offset");

struct MapOwner_2170e0
{
    std::uint64_t   unk00;  // 00
    TextureMap_2170e0 map;  // 08
};
static_assert(offsetof(MapOwner_2170e0, map) == 0x08, "MapOwner_2170e0::map offset");

struct MemoryManager_2170e0
{
    std::uint8_t unk00[8];  // 00
};

extern MemoryManager_2170e0 g_memoryManager_2170e0;  // 0x369a810
extern std::uint32_t        g_memoryInit_2170e0;     // 0x369ac98

void InitMemory_2170e0(MemoryManager_2170e0* a_mgr, std::uint32_t* a_state);                  // callee at 0xcde810, declared only
void Deallocate_2170e0(MemoryManager_2170e0* a_mgr, void* a_ptr, bool a_aligned);             // callee at 0xcde6a0, declared only

// noexcept: the target's exception data has a terminate state covering this call
inline void FreeBlock_2170e0(void* a_ptr) noexcept
{
    if (g_memoryInit_2170e0 != 2u) {
        InitMemory_2170e0(&g_memoryManager_2170e0, &g_memoryInit_2170e0);
    }
    Deallocate_2170e0(&g_memoryManager_2170e0, a_ptr, false);
}

struct String_2170e0
{
    String_2170e0() : data(nullptr), length(0u), capacity(0u) {}

    ~String_2170e0()
    {
        char* const ptr = data;
        if (ptr != nullptr) {
            FreeBlock_2170e0(ptr);
            data = nullptr;
        }
    }

    std::int32_t Format(const char* a_fmt, ...);  // callee at 0x127190, declared only

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(String_2170e0) == 0x10, "String_2170e0 size");

class File_2170e0
{
public:
    File_2170e0(const char* a_path, std::int32_t a_mode, std::size_t a_bufSize, bool a_textMode);  // callee at 0xebe730, declared only
    ~File_2170e0();                                                                                // callee at 0xebeb50, declared only

    bool Open(bool a_create, bool a_textMode);                       // callee at 0xebece0, declared only
    void Close();                                                    // callee at 0xebebb0, declared only
    void WriteLine(const String_2170e0* a_line, bool a_flag);        // callee at 0xebf6a0, declared only

    std::uint8_t opaque[0x180];  // 000
};
static_assert(sizeof(File_2170e0) == 0x180, "File_2170e0 size");

extern const char g_headerFmt_2170e0[];  // 0x18024c0
extern const char g_entryFmt_2170e0[];   // 0x18024d8
extern const char g_blankFmt_2170e0[];   // 0x18024a0

bool Function2170e0(MapOwner_2170e0* a_self, const char* a_path);  // compared: 0x2170e0
