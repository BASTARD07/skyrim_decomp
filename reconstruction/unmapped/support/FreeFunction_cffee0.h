// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a movie variable lookup routine that resolves a string variable through the script environment and stores the converted string in a per-movie string cache.
// Functioncffee0, StringNode_cffee0, String_cffee0, StringPool_cffee0, StringManager_cffee0, Value_cffee0, Env_cffee0, Root_cffee0, StringArray_cffee0, StringCache_cffee0, Movie_cffee0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct StringNode_cffee0 {
    void Release();

    void AddRef() {
        ++refCount10;
    }

    void DecRef() {
        if (--refCount10 == 0u) {
            Release();
        }
    }

    const char* cstr00;
    std::uint8_t unk08[0x08];
    std::uint32_t refCount10;
};

static_assert(offsetof(StringNode_cffee0, refCount10) == 0x10, "StringNode_cffee0::refCount10 offset");

struct String_cffee0 {
    explicit String_cffee0(StringNode_cffee0* a_node)
        : node00(a_node) {
        node00->AddRef();
    }

    ~String_cffee0() {
        node00->DecRef();
    }

    String_cffee0& operator=(const String_cffee0& a_rhs) {
        StringNode_cffee0* const newNode = a_rhs.node00;
        newNode->AddRef();
        node00->DecRef();
        node00 = newNode;
        return *this;
    }

    StringNode_cffee0* node00;
};

static_assert(sizeof(String_cffee0) == 0x08, "String_cffee0 size");

struct StringPool_cffee0 {
    StringNode_cffee0* CreateNode(const char* a_name);

    std::uint64_t unk00;
};

struct StringManager_cffee0 {
    std::uint8_t unk00[0x4F8];
    StringPool_cffee0* pool4F8;
};

static_assert(offsetof(StringManager_cffee0, pool4F8) == 0x4F8, "StringManager_cffee0::pool4F8 offset");

struct Env_cffee0;

struct Value_cffee0 {
    Value_cffee0()
        : type00(0u) {}

    ~Value_cffee0();

    String_cffee0 ToString(Env_cffee0* a_env, std::int32_t a_precision, bool a_debug) const;

    std::uint8_t type00;
    std::uint8_t unk01[0x1F];
};

static_assert(sizeof(Value_cffee0) == 0x20, "Value_cffee0 size");

struct Env_cffee0 {
    bool GetVariable(
        const String_cffee0& a_name,
        Value_cffee0* a_out,
        std::uint32_t a_flags,
        void* a_arg4,
        void* a_arg5,
        std::uint32_t a_arg6);

    std::uint8_t unk00[0xF0];
    StringManager_cffee0* mgrF0;
};

static_assert(offsetof(Env_cffee0, mgrF0) == 0xF0, "Env_cffee0::mgrF0 offset");

struct Root_cffee0 {
    virtual void VFunc00() = 0;
    virtual void VFunc01() = 0;
    virtual void VFunc02() = 0;
    virtual void VFunc03() = 0;
    virtual void VFunc04() = 0;
    virtual void VFunc05() = 0;
    virtual void VFunc06() = 0;
    virtual void VFunc07() = 0;
    virtual void VFunc08() = 0;
    virtual void VFunc09() = 0;
    virtual void VFunc0A() = 0;
    virtual void VFunc0B() = 0;
    virtual void VFunc0C() = 0;
    virtual void VFunc0D() = 0;
    virtual void VFunc0E() = 0;
    virtual void VFunc0F() = 0;
    virtual void VFunc10() = 0;
    virtual void VFunc11() = 0;
    virtual void VFunc12() = 0;
    virtual void VFunc13() = 0;
    virtual void VFunc14() = 0;
    virtual void VFunc15() = 0;
    virtual void VFunc16() = 0;
    virtual void VFunc17() = 0;
    virtual void VFunc18() = 0;
    virtual void VFunc19() = 0;
    virtual void VFunc1A() = 0;
    virtual void VFunc1B() = 0;
    virtual Env_cffee0* GetEnv() = 0;
};

struct StringArray_cffee0 {
    void Resize(std::uint32_t a_size);

    String_cffee0* data00;
    std::size_t size08;
    std::size_t capacity10;
    std::uint64_t unk18;
};

static_assert(offsetof(StringArray_cffee0, size08) == 0x08, "StringArray_cffee0::size08 offset");
static_assert(sizeof(StringArray_cffee0) == 0x20, "StringArray_cffee0 size");

struct StringCache_cffee0 {
    std::uint8_t unk00[0x10];
    StringArray_cffee0 strings10;
    std::uint32_t used30;
};

static_assert(offsetof(StringCache_cffee0, strings10) == 0x10, "StringCache_cffee0::strings10 offset");
static_assert(offsetof(StringCache_cffee0, used30) == 0x30, "StringCache_cffee0::used30 offset");

struct Movie_cffee0 {
    std::uint8_t unk00[0x58];
    Root_cffee0* root58;
    std::uint8_t unk60[0x2448];
    StringCache_cffee0* cache24A8;
};

static_assert(offsetof(Movie_cffee0, root58) == 0x58, "Movie_cffee0::root58 offset");
static_assert(offsetof(Movie_cffee0, cache24A8) == 0x24A8, "Movie_cffee0::cache24A8 offset");

const char* Functioncffee0(Movie_cffee0* a_self, const char* a_name);
