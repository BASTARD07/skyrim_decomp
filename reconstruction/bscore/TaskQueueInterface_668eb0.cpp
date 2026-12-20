// Source exposure: mixed (pinned image listing; accepted sibling-unit declaration for the handle creator).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x668eb0 TaskQueueInterface::Function668eb0
#include "TaskQueueInterface_668eb0.h"

void TaskQueueInterface::Function668eb0(HandledObject* a_first, HandledObject* a_second)
{
    BSPackedTask668eb0 task;
    task.data[0].integer = 0x2A;
    BSPointerHandle handle;
    task.data[1].integer = BSPointerHandleManagerInterface::Function2f60c0(a_first, &handle)->value;
    task.data[2].integer = BSPointerHandleManagerInterface::Function2f60c0(a_second, &handle)->value;
    QueueIfActivef668eb0(task);
}
