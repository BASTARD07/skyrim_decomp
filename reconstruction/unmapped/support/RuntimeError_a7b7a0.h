// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Json, exception, Exception, RuntimeError: EXE_RTTI
// BSTHashMapCopy, unk00, unk08, unk10, unk18: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class BSTHashMapCopy
{
public:
    BSTHashMapCopy(void* a_arg1);
    ~BSTHashMapCopy();

    std::uint8_t unk00[0x10];  // 00
};

class exception
{
public:
    exception() :
        unk08(nullptr),
        unk10(nullptr)
    {}
    virtual ~exception();

    void* unk08;  // 08
    void* unk10;  // 10
};

class Exception : public exception
{
public:
    Exception(void* a_arg1) :
        unk18(a_arg1)
    {}
    ~Exception() override;

    BSTHashMapCopy unk18;  // 18
};

namespace Json
{
    class RuntimeError : public Exception
    {
    public:
        RuntimeError(void* a_arg1);
        ~RuntimeError() override;
    };
}
