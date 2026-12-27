// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// serialize::bs_core_14d64b0: GUESS(low)
// bs_core_14d64b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

enum class RawType : int {
    kNone = 0,
    kObject = 1,
    kString = 2,
    kInt = 3,
    kFloat = 4,
    kBool = 5,
    kNoneArray = 10,
    kObjectArray = 11,
    kStringArray = 12,
    kIntArray = 13,
    kFloatArray = 14,
    kBoolArray = 15,
    kArraysEnd = 16,
};

struct TypeInfo {
    RawType _rawType;
    unsigned char unk04[4];
};

struct Value {
    float f;
    unsigned char unk04[4];
};

struct Variable {
    TypeInfo varType;
    Value value;

    __forceinline explicit Variable(const TypeInfo& a_type) : varType(a_type) {  // inline constructor needed for exact member initialization codegen
        value = Value{};
    }
    ~Variable();
};

// BSFixedString: GUESS(medium); fixed string object with out-of-line constructor and destructor
struct BSFixedString {
    void* _data;

    BSFixedString(const void* a_first, const void* a_second);
    ~BSFixedString();
};

Variable bs_core_14d64b0(const void* a_first, const void* a_second);
