// Source exposure: mixed (pinned image listing; accepted sibling-unit declaration for the handle creator).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// TaskQueueInterface, BSPackedTask668eb0, PackedTaskData668eb0, QueueIfActivef668eb0: GUESS(low); stand-in shapes read from the listing offsets
// TaskQueueInterface::Function668eb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleManagerInterface_2f60c0.h"

union PackedTaskData668eb0
{
    std::uint32_t integer;
    void* pointer;
    bool boolean;
};

struct BSPackedTask668eb0
{
    PackedTaskData668eb0 data[16];
};

class TaskQueueInterface
{
public:
    void Function668eb0(HandledObject* a_first, HandledObject* a_second);
    void QueueIfActivef668eb0(BSPackedTask668eb0& a_task);
};
