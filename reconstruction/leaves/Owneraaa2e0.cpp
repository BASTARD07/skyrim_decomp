// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; through HavokRouterTableDeallocators3.h, CommonLibSSE-NG declarations).
// Code origin: original custom-allocator deleting-destructor template (Havok compiler). Stamped as a twin of matched 0x10d2290 (leaves/HavokRouterTableDeallocators3): source copied, names replaced by placeholders.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaaa2e0 Owneraaa2e0::Functionaaa2e0
// CI hash: 0xaaa2e0 ?Functionaaa2e0@Owneraaa2e0@@SAPEAXPEAUHavokRouterTableDeallocators3TaggedObject@@I@Z
#include "Owneraaa2e0.h"

// guess: a near twin of matched code; its role here is not established.
void* Owneraaa2e0::Functionaaa2e0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags)
{
    object->table = TableTarget1820b98;
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? 16 : tagged;
            HavokRouterTableDeallocators3MemoryRouter* router = static_cast<HavokRouterTableDeallocators3MemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, 16ull);
        }
    }
    return object;
}
