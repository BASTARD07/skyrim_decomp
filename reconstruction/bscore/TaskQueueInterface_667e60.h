// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stand-in declarations from the observed argument accesses and the project packed-task layout.
// Adapted bodies: none
// Function667e60: GUESS(low)
// TaskQueueInterface, QueueIfActive, BSPackedTask: STANDIN GUESS(low)
// TaskReference: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSPackedTask;
struct TaskReference;

class TaskQueueInterface
{
public:
    void QueueIfActive(BSPackedTask& a_task);
    void Function667e60(TaskReference* a_target, void* a_argument);
};

// MemoryManager667e60, MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: GUESS(low)
extern std::uint32_t MemMgrGuard_369ac98;
struct MemoryManager667e60;
extern MemoryManager667e60 MemMgrInst_369a810;
void MemMgrEnsure_cde810(void* a_self, std::uint32_t* a_state);
void* MemMgrAlloc_cde250(void* a_self, std::size_t a_size, std::uint32_t a_align, bool a_alignReq);
