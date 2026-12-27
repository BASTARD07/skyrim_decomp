// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15e3ad0 BSContainer_find_and_release_entry::container_15e3ad0
// Adapted bodies: none
#include "FreeFunction_15e3ad0.h"

// Implements BSContainer_find_and_release_entry::container_15e3ad0 matching the pinned binary behavior.
extern "C" void* bs_string_intern_lookup_or_add(void* a_context, const char* a_text);

extern "C" void bscontainer_find_and_release_entry(std::uint32_t a_token, void* a_name, void** a_slot,
                                                   std::uint32_t a_param4, std::uint32_t a_param5,
                                                   std::uint32_t a_mode);

// Resolves the interned name for a four-slot container record and forwards the referenced entry.
extern "C" void container_15e3ad0(void* a_context, BSContainerStorage* a_container, std::uint32_t a_mode)
{
    if (static_cast<std::size_t>(a_container->last - a_container->first) >= 4)
    {
        void* key = bs_string_intern_lookup_or_add(a_context,
                                                   reinterpret_cast<const char*>(a_container->first[0]));
        BSRefSlot* refSlot = reinterpret_cast<BSRefSlot*>(a_container->first[1]);
        std::uint32_t param4 = static_cast<std::uint32_t>(
            reinterpret_cast<std::uintptr_t>(a_container->first[2]));
        std::uint32_t param5 = static_cast<std::uint32_t>(
            reinterpret_cast<std::uintptr_t>(a_container->first[3]));
        std::uint32_t token = static_cast<std::uint32_t>(
            reinterpret_cast<std::uintptr_t>(a_container->first));
        if (refSlot->object)
        {
            // Atomic increment of the shared entry reference count.
            token = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&refSlot->object->refCount, 1));
        }
        BSRefCountedObject* entry = refSlot->object;
        bscontainer_find_and_release_entry(token, key, reinterpret_cast<void**>(&entry), param4, param5,
                                           a_mode);
    }
}
