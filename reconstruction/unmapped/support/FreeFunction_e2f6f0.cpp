// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe2f6f0 bs_resource_wait_and_process_e2f6f0
// Adapted bodies: none
#include "FreeFunction_e2f6f0.h"

// Implements bs_resource_wait_and_process_e2f6f0 matching the pinned binary behavior.
extern "C" void release_line_mesh_entry(void* owner, void* entry);

extern "C" void bsresource_remove_entries_range(void* owner, std::uint32_t start, std::uint32_t count);

extern "C" void release_reference_counted(void* object);

extern "C" void release_resource_helper(void* object);

// Waits for and processes a resource task.
extern "C" void bs_resource_wait_and_process_e2f6f0(ResourceTask* task)
{
    if (task->m_owner != nullptr) {
        release_line_mesh_entry(task->m_owner, task->m_entry);
    }
    auto& flags = task->m_flags;
    flags |= 1;
    bsresource_remove_entries_range(task, 0, task->m_count);
    if (task->m_refCounted != nullptr) {
        release_reference_counted(task->m_refCounted);
    }
    release_resource_helper(&task->m_helper);
    g_resource_dispatcher->process(task->m_target);
}
