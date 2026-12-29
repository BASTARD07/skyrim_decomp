#pragma once

#include "bsscript/IObjectHandlePolicy.h"

namespace SkyrimScript
{
    // The handle policy that the script machine carries as a member.
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        ~HandlePolicy() override;
        bool HandleIsType(VMTypeID a_type, VMHandle a_handle) const override;
        bool IsHandleLoaded(VMHandle a_handle) const override;
        VMHandle EmptyHandle() const override;
        VMHandle GetHandleForObject(VMTypeID a_type, const void* a_object) const override;
        bool HasParent(VMHandle a_handle) const override;
        VMHandle GetParentHandle(VMHandle a_handle) const override;
        VMHandle GetHandleScriptsMovedFrom(VMHandle a_handle) const override;
        void* GetObjectForHandle(VMTypeID a_type, VMHandle a_handle) const override;
        void PersistHandle(VMHandle a_handle) override;
        void ReleaseHandle(VMHandle a_handle) override;
        void ConvertHandleToString(VMHandle a_handle, BSFixedString& a_result) const override;
    };
}
