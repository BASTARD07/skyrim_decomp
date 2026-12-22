// Source exposure: binary-analysis (pinned image).
// Code origin: original reconstruction by struggle387, carried forward from PR #3078.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Dispatch, DispatchData: GUESS(low); names and partial layouts inferred from access patterns.
#pragma once
#include <intrin.h>

namespace DispatchData
{
using Byte = unsigned char;
using Word = unsigned short;

// Unk methods mark unresolved virtual slots. The signatures of unused slots are unknown.
struct Receiver
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Send10(unsigned, void*);
    virtual void Unk_11();
    virtual void Send12(unsigned, void*);
    virtual void Unk_13();
    virtual void Send14(void*, unsigned);
    virtual void Unk_15();
    virtual void Send16(void*, void*);
    virtual void Send17(void*, unsigned);
    virtual void Send18(unsigned, unsigned);
    virtual void Unk_19();
    virtual void Send20(unsigned, void*);
    virtual void Send21(void*, void*);
    virtual void Send22(unsigned, void*);
    virtual void Send23(void*, void*);
};

struct Binding
{
    Receiver* target;
    void* context;
};

struct Channel
{
    Receiver* target;
    unsigned id;
};

struct Writer
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Write(void*);
};

struct IndexedTarget
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Apply10(unsigned, void*);
    virtual void Unk_11();
    virtual void Apply12(unsigned, void*);
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Apply18(unsigned, void*);
    virtual void Unk_19();
    virtual void Apply20(unsigned, void*);
    virtual void Unk_21();
    virtual void Apply22(unsigned, void*);
    virtual void Unk_23();
    virtual void Apply24(unsigned, void*);
};

struct Link
{
    Byte gap[16];
    IndexedTarget* target;
};

struct Slice
{
    Byte gap[16];
    Link* link;
    unsigned base;
};

struct Callback
{
    void* context;
    void (*invoke)(void*);
};

struct Action
{
    Byte gap[16];
    Byte* base;
    void (*invoke)(Byte*);
    int offset;
};

struct Visitor
{
    virtual void Visit(void*);
};

struct RefCounted
{
    virtual void Dispose();
    virtual void Destroy();
    long references;
    long weak;
};

struct Shared
{
    Byte gap[16];
    RefCounted* control;
};

struct Counted
{
    virtual void Unk_00();
    virtual void Release();
    long references;
};

struct Holder
{
    Byte gap[40];
    Counted* object;
};

struct Sink
{
    void* context;
    unsigned count;
    unsigned reserved;
    unsigned (*read)(Sink*, void*, unsigned, unsigned*, unsigned);
    unsigned (*write)(Sink*, void*, unsigned, unsigned*, unsigned);
};

struct Streams
{
    Byte gap[664];
    Sink* input;
    Sink* output;
};

struct Adapter
{
    Byte gap[16];
    Sink* stream;
};

struct Registration
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Notify(Word, void*);
};

struct Ticket
{
    virtual void Finish(unsigned);
    Byte gap[8];
    Registration* registration;
    Word id;
};
}

class Dispatch
{
public:
    static void Assign_7f0860(DispatchData::Holder* holder, DispatchData::Counted* const* src);
    static void Assign_fd8aa0(DispatchData::Holder* holder, DispatchData::Counted* const* src);
    static void ReadBlock_3fdce0(DispatchData::Adapter* adapter, void* data, unsigned count);
    static void WriteBlock_3fdee0(DispatchData::Adapter* adapter, void* data, unsigned count);
};
