// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSQuestInstanceText, BGSQuestInstanceText::AddGlobalValue, BGSQuestInstanceText::valueData, TESGlobal, TESGlobal::value, BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase, BSTArrayHeapBuffer, QuestArrayFunctor, GlobalValueData, MemoryContextScope, g_tlsMemoryContext, fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

extern __declspec(thread) std::uint32_t g_tlsMemoryContext;

struct MemoryContextScope
{
    explicit MemoryContextScope(std::uint32_t a_tag)
    {
        previous = g_tlsMemoryContext;
        g_tlsMemoryContext = a_tag;
    }

    ~MemoryContextScope()
    {
        g_tlsMemoryContext = previous;
    }

    std::uint32_t previous;  // 00
};

struct TESGlobal
{
    std::uint8_t unk00[0x34];  // 00
    float        value;        // 34
};
static_assert(sizeof(TESGlobal) == 0x38, "TESGlobal size");
static_assert(offsetof(TESGlobal, value) == 0x34, "TESGlobal::value offset");

class BSTArrayHeapBuffer
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapBuffer) == 0x10, "BSTArrayHeapBuffer size");

class BSTArrayBase
{
public:
    class IFunctor
    {
    public:
        virtual bool Slot00(std::uint32_t a_count, std::uint32_t a_elemSize) const = 0;
        virtual bool Slot01(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift,
            std::uint32_t a_back, std::uint32_t a_elemSize) const = 0;
        virtual void Slot02() const = 0;
        virtual ~IFunctor() {}
    };

    BSTArrayBase();  // external: 0xce0970
    std::uint32_t AddSlot(const IFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x08, "BSTArrayBase size");

template <class Buffer>
struct QuestArrayFunctor : public BSTArrayBase::IFunctor
{
    explicit QuestArrayFunctor(Buffer* a_buffer)
        : buffer(a_buffer)
    {}

    bool Slot00(std::uint32_t a_count, std::uint32_t a_elemSize) const override;
    bool Slot01(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift,
        std::uint32_t a_back, std::uint32_t a_elemSize) const override;
    void Slot02() const override;

    Buffer* buffer;  // 08
};

template <class T, class Buffer = BSTArrayHeapBuffer>
class QuestArray : public Buffer, public BSTArrayBase
{
public:
    std::uint32_t Append(const T& a_item)
    {
        const std::uint32_t index = AddSlot(QuestArrayFunctor<Buffer>(this), this->capacity, sizeof(T));
        if (index != 0xFFFFFFFFu)
        {
            new (static_cast<T*>(this->data) + index) T(a_item);
        }
        return index;
    }
};
static_assert(sizeof(QuestArray<void*>) == 0x18, "QuestArray size");

class BGSQuestInstanceText
{
public:
    struct GlobalValueData
    {
        TESGlobal* global;  // 00
        float      value;   // 08
    };

    void AddGlobalValue(TESGlobal* a_global);  // compared: 0x399740

    std::uint32_t               id;                // 00
    std::uint8_t                unk08[0x18];       // 08
    QuestArray<GlobalValueData> valueData;         // 20
    std::uint16_t               journalStage;      // 38
    std::uint8_t                journalStageItem;  // 3A
};
static_assert(sizeof(BGSQuestInstanceText::GlobalValueData) == 0x10, "GlobalValueData size");
static_assert(offsetof(BGSQuestInstanceText::GlobalValueData, global) == 0x00, "GlobalValueData::global offset");
static_assert(offsetof(BGSQuestInstanceText::GlobalValueData, value) == 0x08, "GlobalValueData::value offset");
static_assert(sizeof(BGSQuestInstanceText) == 0x40, "BGSQuestInstanceText size");
static_assert(offsetof(BGSQuestInstanceText, valueData) == 0x20, "BGSQuestInstanceText::valueData offset");
