// Source exposure: mixed (through the included headers: CrashLogger PDB names and type names of the executable; this project's unit for 0x128c7b0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: the members of BodyText128c940, from MessageBuffer128c7b0 (unmapped/support/FreeFunction_128c7b0.h)
// 0x128c940 Function128c940
#include "FreeFunction_128c940.h"

// As Function128c7b0, for a wide text: writes the message, puts it into an object of named texts and sends that with its prefix.
void Function128c940(int a_level, const char* a_tag, const wchar_t* a_format, std::va_list a_arguments)
{
    if (g_enabled_3351350) {
        Context128c7b0* const context = GetContext_12fc5f0();
        if (context->client && !context->client->unkB571) {
            wchar_t message[0x800];
            WideTextFormat128f180::Write(message, 0x800, a_format, a_arguments);

            PrefixBuffer128c7b0 prefix;
            prefix.Format(g_prefixFormat_1862354, a_tag, Function128d700(a_level));
            JsonWriter1300540 writer;
            BodyText128c940 body;
            body.Format(g_bodyFormat1ad2748, message);
            Function128ab20(reinterpret_cast<bnet::_impl::JsonBuilder*>(&writer), Text_1ad2750, body.Data());
            LogMessage_128cb80(a_level, prefix.Data(), writer.GetText());
        }
    }
}
