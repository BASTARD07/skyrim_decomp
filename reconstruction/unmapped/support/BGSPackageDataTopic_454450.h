// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSPackageDataTopic::Func5, IPackageData, BGSNamedPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPackageDataTopic, TopicData, lowFlags, valueBits, topicData, IsBaseNotEqual, IsNotEqual: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IPackageData
{
public:
    virtual ~IPackageData();
    virtual bool Func5(IPackageData* a_other);
};

template <class T>
class BGSNamedPackageData : public T
{
public:
    inline bool IsBaseNotEqual(IPackageData* a_other) const
    {
        auto* other = dynamic_cast<BGSNamedPackageData<IPackageData>*>(a_other);
        if (other != nullptr && other->valueBits == valueBits) {
            return false;
        }
        return true;
    }

    std::uint64_t lowFlags : 2;   // 08
    std::uint64_t valueBits : 62; // 08
};
static_assert(sizeof(BGSNamedPackageData<IPackageData>) == 0x10, "BGSNamedPackageData size");

struct TopicData
{
    bool IsNotEqual(const TopicData& a_other) const;
};

class BGSPackageDataTopic : public BGSNamedPackageData<IPackageData>
{
public:
    bool Func5(IPackageData* a_other) override;  // compared: 0x454450

    TopicData topicData;  // 10
};
static_assert(offsetof(BGSPackageDataTopic, topicData) == 0x10, "BGSPackageDataTopic::topicData offset");
