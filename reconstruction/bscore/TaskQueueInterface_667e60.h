// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stand-in declarations from the observed argument accesses and the project packed-task layout.
// Adapted bodies: none
// Function667e60: GUESS(low)
// TaskQueueInterface, QueueIfActive, BSPackedTask: STANDIN GUESS(low)
// TaskReference: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct BSPackedTask;
struct TaskReference;

class TaskQueueInterface
{
public:
    void QueueIfActive(BSPackedTask& a_task);
    void Function667e60(TaskReference* a_target, void* a_argument);
};
