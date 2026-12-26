// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: RegistryStore_ffada0::WriteSetting.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xffada0 RegistryStore_ffada0::WriteSetting
// CI hash: 0xffada0 ?WriteSetting@RegistryStore_ffada0@@QEAA_NPEBUSettingValue_ffada0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_7_o2.cpp:385
// Adapted bodies: RegistryStore_ffada0::WriteSetting.
// CrashLogger lists 0xffada0 as a member of another class; nothing in this body confirms that class, so the class name here is made from the address.
#include "RegistryStore_ffada0.h"

// Writes one setting to the registry, opening the key for the duration when it is closed.
bool RegistryStore_ffada0::WriteSetting(const SettingValue_ffada0* a_value)
{
    const char* name = a_value->name;
    bool        succeeded = false;
    if (name != nullptr) {
        const bool needsOpen = key == nullptr;
        if (needsOpen) {
            Open(true);
        }
        if (key != nullptr) {
            const std::uint32_t dataSize = GetDataSize_ffada0(a_value);
            const std::uint32_t type = GetValueType_ffada0(name);
            char                buffer[64];
            if (type == 1) {
                strcpy_s(buffer, sizeof(buffer), name);
                buffer[0] = 's';
                name = buffer;
            }
            succeeded = RegSetValueExA(key, name, 0, type, reinterpret_cast<const unsigned char*>(&a_value->data), dataSize) == 0;
        }
        if (needsOpen) {
            Close();
        }
    }
    return succeeded;
}
