// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header; CommonLibSSE-NG declarations; through NiPointer.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x196d50 ModelLoader::Function196d50
// CI hash: 0x196d50 ?Function196d50@ModelLoader@@QEAAXAEBI@Z
#include "ModelLoader_196d50.h"

void ModelLoader::Function196d50(const std::uint32_t& a_key)
{
    if (g_tls_0x5d1)
    {
        BSWriteLockGuard guard(lockA0);
        std::uint32_t hash;
        HashKey(&hash, a_key);

        if (entries)
        {
            Entry196d50* cur = &entries[hash & (capacity - 1)];
            if (cur->next)
            {
                Entry196d50* prev = nullptr;
                bool found = false;
                std::uint32_t key = a_key;
                do
                {
                    if (cur->key == key)
                    {
                        found = true;
                        Entry196d50* next = cur->next;
                        if (next == sentinel)
                        {
                            if (prev)
                            {
                                prev->next = sentinel;
                            }
                            cur->next = nullptr;
                            cur->value.~NiPointer();
                        }
                        else
                        {
                            cur->next = nullptr;
                            cur->value.~NiPointer();
                            memcpy_s(cur, sizeof(Entry196d50), next, sizeof(Entry196d50));
                            next->next = nullptr;
                        }
                        ++freeCount;
                    }
                    else
                    {
                        prev = cur;
                        cur = cur->next;
                    }
                } while (!found && cur != sentinel);
            }
        }
    }
}
