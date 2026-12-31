// Source exposure: mixed (local binary analysis, community declarations and permitted symbol names).
// Code origin: original reconstruction; reduced declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, _extraData, _lock, BaseExtraList, PresenceBitfield, bits, data, presence: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// HasAlias: SYMBOLS(tesv-2013-map); candidate name for the FromAlias presence query
// GetCanNotWear, HasLeveledItem, HasLevCreaCalced, GetTalkToPlayer: SYMBOLS(tesv-2013-map); candidate names inferred from the queried types
// table: GUESS(low); minimal layout
// 0x1639a0 ExtraDataList::HasAlias
// GetByType, type, value, output, enabled, Value164a40, Value164ae0, PayloadValue165910: GUESS(low); partial declarations for record lookup
// Function161ad0, Function161b00, Function164740, Function164a40, Function164ae0, Function164fa0, Function165790, Function1657c0, Function165830, Function1658a0, Function1658e0, Function165910, Function16d980, Function16db10, Function16ee20, Function16efc0: GUESS(low); provisional names by address
#pragma once
#include <cstdint>
#include <cstddef>
#include "../../bscore/BSReadWriteLock.h"

class BaseExtraList
{
public:
    struct PresenceBitfield { std::uint8_t bits[24]; };
    void* table;
    void* data;
    PresenceBitfield* presence;
};

struct Value164a40;
struct Value164ae0;
struct PayloadValue165910;

class ExtraDataList
{
public:
    bool HasAlias();  // compared: 0x1639a0
    bool GetCanNotWear();  // compared: 0x1647c0
    bool HasLeveledItem();  // compared: 0x164840
    bool HasLevCreaCalced();  // compared: 0x169600
    bool GetTalkToPlayer();  // compared: 0x171b40

    void* GetByType(unsigned type);
    void Function161ad0(const std::uint32_t* value);  // compared: 0x161ad0
    void Function161b00(unsigned value);  // compared: 0x161b00
    bool Function164740(bool* output);  // compared: 0x164740
    void Function164a40(Value164a40* output);  // compared: 0x164a40
    void Function164ae0(Value164ae0* output);  // compared: 0x164ae0
    void* Function164fa0();  // compared: 0x164fa0
    std::uint8_t Function165790();  // compared: 0x165790
    void Function1657c0(bool enabled);  // compared: 0x1657c0
    void Function165830(bool enabled);  // compared: 0x165830
    void Function1658a0(bool enabled);  // compared: 0x1658a0
    void Function1658e0(std::uint8_t value);  // compared: 0x1658e0
    PayloadValue165910* Function165910();  // compared: 0x165910
    void* Function16d980();  // compared: 0x16d980
    void* Function16db10();  // compared: 0x16db10
    void Function16ee20(void* value);  // compared: 0x16ee20
    void* Function16efc0();  // compared: 0x16efc0

    BaseExtraList _extraData;
    BSReadWriteLock _lock;
};
static_assert(offsetof(BaseExtraList, presence) == 16, "presence offset");
static_assert(offsetof(ExtraDataList, _lock) == 24, "lock offset");
