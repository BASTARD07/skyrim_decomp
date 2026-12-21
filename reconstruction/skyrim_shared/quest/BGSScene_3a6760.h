// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original reconstruction from pinned binary listing
// BGSScene: CRASHLOGGER_PDB(59818@2026.10.24)
// Function3a6760, SceneAction, ArrayGrowerBase, ArrayStorage, ActionArrayGrower, SceneActionArray, Allocate, Reallocate, Deallocate, AddSlot, GetBuffer, AddUnique, owner, data, capacity, storage, size, actionList, unk00, unk0C, a_action, a_count, a_elemSize, a_minCapacity, a_grower, a_capacity, a_owner: GUESS(low)
#pragma once

#include <cstdint>

class SceneAction;

struct ArrayGrowerBase
{
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize) = 0;
    virtual bool Reallocate(std::uint32_t a_minCapacity, std::uint32_t a_elemSize) = 0;
    virtual void Deallocate() = 0;

    // Virtual destructor required for polymorphic allocator functor cleanup.
    virtual ~ArrayGrowerBase() {}
};

struct ArrayStorage
{
    std::uint32_t size;

    std::uint32_t AddSlot(const ArrayGrowerBase& a_grower, std::uint32_t a_capacity, std::uint32_t a_elemSize);
};

struct SceneActionArray;

struct ActionArrayGrower : ArrayGrowerBase
{
    SceneActionArray* owner;

    // Stores the backing action array pointer for growth callbacks.
    explicit ActionArrayGrower(SceneActionArray* a_owner) : owner(a_owner) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minCapacity, std::uint32_t a_elemSize) override;
    void Deallocate() override;

    // Empty destructor matching the base functor interface.
    ~ActionArrayGrower() override {}
};

struct SceneActionArray
{
    void*         data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    ArrayStorage  storage;

    // Returns the typed element buffer pointer.
    SceneAction** GetBuffer() const { return static_cast<SceneAction**>(data); }

    // Appends the action pointer if it is not already in the array.
    void AddUnique(SceneAction* a_action)
    {
        std::uint32_t foundIndex = 0xFFFFFFFFu;
        std::uint32_t count = storage.size;
        for (std::uint32_t i = 0; i < count; ++i) {
            if (foundIndex != 0xFFFFFFFFu) {
                return;
            }
            if (GetBuffer()[i] == a_action) {
                foundIndex = i;
            }
        }

        if (foundIndex == 0xFFFFFFFFu) {
            std::uint32_t slot = storage.AddSlot(ActionArrayGrower(this), capacity, sizeof(SceneAction*));
            if (slot != 0xFFFFFFFFu) {
                GetBuffer()[slot] = a_action;
            }
        }
    }
};

class BGSScene
{
public:
    void Function3a6760(SceneAction* a_action);

    std::uint8_t     unk00[0x80];
    SceneActionArray actionList;
};
