// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; a Fallout 4 sibling body).
// Code origin: original reconstruction from the pinned image listing; the order of the steps was compared with the cited sibling body, whose script engine is a different one.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd52f60 GFxMovieRoot_d529f0::SetVariableArraySize
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420d4b00.cpp:1743 MovieRoot::SetVariableArraySize (read for the order of the steps; its script engine is a different one; CC0-1.0)
#include "GFxMovieRoot_d529f0_d52f60.h"

// Gives the array at a_path a new size, or puts a new array of that size there.
bool GFxMovieRoot_d529f0::SetVariableArraySize(const char* a_path, std::uint32_t a_count, std::uint32_t a_setType)
{
    if (!movie58) {
        return false;
    }

    Env_d529f0* const   env = movie58->GetEnv();
    StringHandle_d529f0 path(env->strCtxF0->strMgr4F8, a_path);
    ArrayPtr_d52f60     array;
    ScriptValue_d529f0  current;
    if (env->GetVariable(path, &current, nullptr, nullptr, nullptr, 0) && current.IsObject()) {
        ArrayObject_d52f60* const found = current.ToObject(env);
        if (found && found->script.GetObjectType() == ArrayObject_d52f60::kArrayObject) {
            array.Assign(found);
            if (a_count != array->size) {
                array->Resize(a_count);
            }
            return true;
        }
    }

    array.SetCounted(new (heap) ArrayObject_d52f60(movie58->GetEnv()));
    array->Resize(a_count);
    ScriptValue_d529f0 value(array);
    const bool         ok = movie58->GetEnv()->SetVariable(&path, &value, nullptr, a_setType == 0);
    if ((!ok && a_setType != 0) || a_setType == 2) {
        QueueSetVariable(&path, &value, a_setType);
    }
    return ok;
}
