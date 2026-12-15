// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedFile, QueuedFile::~QueuedFile, BSTask, BSTask::~BSTask, IOTask, IOTask::~IOTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedFile, BSTask, IOTask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChildArray, ChildArray::~ChildArray, QueuedChildren, QueuedChildren::unk00, QueuedChildren::children, QueuedChildren::unk38, QueuedChildren::operator delete, SharedRecord, SharedRecord::unk08, SharedRecord::refCount, SharedRecord::unk0C, QueuedFile::unk18, QueuedFile::record, QueuedFile::childRecord, QueuedFile::unk30, BSTask::unk08: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSTask
{
public:
    virtual ~BSTask();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class IOTask : public BSTask
{
public:
    virtual ~IOTask();  // 00
};

struct ChildArray
{
    ~ChildArray();  // destructor at 0xfc8010, declared only

    std::uint8_t unk00[0x30];  // 00
};

struct QueuedChildren
{
    static void operator delete(void* a_ptr, std::size_t a_size);  // sized delete at 0x15a743c, declared only

    std::uint8_t unk00[0x08];  // 00
    ChildArray children;  // 08
    std::uint8_t unk38[0x08];  // 38
};
static_assert(sizeof(QueuedChildren) == 0x40, "QueuedChildren size");

struct SharedRecord
{
    virtual ~SharedRecord();  // 00

    long refCount;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(SharedRecord, refCount) == 0x08, "refCount offset");

class QueuedFile : public IOTask
{
public:
    virtual ~QueuedFile();  // compared: 0xfc79a0

    std::uint64_t unk18;  // 18
    SharedRecord* record;  // 20
    QueuedChildren* childRecord;  // 28
    std::uint8_t unk30[0x08];  // 30
};
static_assert(offsetof(QueuedFile, record) == 0x20, "record offset");
static_assert(offsetof(QueuedFile, childRecord) == 0x28, "childRecord offset");
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");
