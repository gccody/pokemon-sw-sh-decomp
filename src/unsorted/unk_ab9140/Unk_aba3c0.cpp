// Scope: common
// What two battle setups (vtables 0x71023c8928 and 0x71023c8a48) ask the server for when they look
// for an opponent, by how many times it was tried before: slot 9 of each. The third's is in
// Unk_abb1d0.cpp. Placeholder names: rename once the classes are known.
#include <types.h>
#include <algorithm>
#include <cmath>
#include <new>

#include "contents/btl_spot/source/state/Unk_23a2b20.h"
#include "gflib3/Unk_239a418.h"

struct Unk_8e0670_Owner;
u8 Unk_8e0ae0(Unk_8e0670_Owner* self);
u16 Unk_ac0e70(void*);
struct Unk_ac1b10_Table;
u32 Unk_ac1b10(const Unk_ac1b10_Table* table, u32 value);
struct Unk_ac1db0;
bool Unk_ac1db0_check(const Unk_ac1db0* self, u32 value);

// A value that may be there: a flag, then the value. Going clears the flag.
template <class T>
class Unk_aba3c0_Optional {
public:
    Unk_aba3c0_Optional() : m_engaged(false) {}
    Unk_aba3c0_Optional(const T& value) : m_engaged(false) {
        new (m_storage) T(value);
        m_engaged = true;
    }
    Unk_aba3c0_Optional(const Unk_aba3c0_Optional& other) : m_engaged(false) {
        if (other.m_engaged) {
            new (m_storage) T(*other);
            m_engaged = true;
        }
    }
    ~Unk_aba3c0_Optional() {
        if (m_engaged) {
            Get()->T::~T();
            m_engaged = false;
        }
    }

    Unk_aba3c0_Optional& operator=(const T& value) {
        if (m_engaged) {
            *Get() = value;
        } else {
            new (m_storage) T(value);
            m_engaged = true;
        }
        return *this;
    }

    explicit operator bool() const { return m_engaged; }
    const T& operator*() const { return *Get(); }
    T& operator*() { return *Get(); }
    const T* operator->() const { return Get(); }
    const T* Get() const { return reinterpret_cast<const T*>(&m_storage); }
    T* Get() { return reinterpret_cast<T*>(&m_storage); }

    bool m_engaged;
    alignas(T) u8 m_storage[sizeof(T)];
};

struct Unk_aba3c0_Limit {
    u32 Or(u32 other) const { return field_0 ? field_2 : other; }

    bool field_0;
    u16 field_2;
};

// The rules an opponent is looked for by.
struct Unk_aba3c0_Rule {
    u16 field_0[2];
    Unk_aba3c0_Limit field_4;  // how many times it's tried
    Unk_aba3c0_Limit field_8[3];
    Unk_aba3c0_Limit field_14[3];
    Unk_aba3c0_Limit field_20[3];
    Unk_aba3c0_Limit field_2c;
    bool field_30;
    bool field_31;
    u16 field_32;
};
PKMN_SIZE_ASSERT(Unk_aba3c0_Rule, 0x34);

struct Unk_aba3c0_Range {
    u32 field_0;
    u32 field_4;
};

// One of the values, and the range an opponent's has to be in.
struct Unk_aba3c0_Entry {
    explicit Unk_aba3c0_Entry(u32 value) : field_0(value) {}
    Unk_aba3c0_Entry(u32 value, const Unk_aba3c0_Range& range) : field_0(value), field_4(range) {}

    u32 field_0;
    Unk_aba3c0_Optional<Unk_aba3c0_Range> field_4;
};
PKMN_SIZE_ASSERT(Unk_aba3c0_Entry, 0x10);

struct Unk_aba3c0_Request {
    u32 field_0 = 2;
    u32 field_4 = 2;
    u16 field_8;
    u32 field_c = 0x18;
    Unk_aba3c0_Optional<Unk_aba3c0_Entry> field_10;
    Unk_aba3c0_Optional<Unk_aba3c0_Entry> field_24;
    Unk_aba3c0_Optional<Unk_aba3c0_Entry> field_38;
    Unk_aba3c0_Optional<Unk_aba3c0_Entry> field_4c;
    Unk_aba3c0_Optional<Unk_aba3c0_Entry> field_60;
    Unk_aba3c0_Optional<Unk_aba3c0_Entry> field_74;
    u32 field_88 = 0;
};
PKMN_SIZE_ASSERT(Unk_aba3c0_Request, 0x8c);
PKMN_OFFSET_ASSERT(Unk_aba3c0_Request, field_74, 0x74);

struct Unk_aba3c0_Setup {
    // How many times it's tried.
    u32 Count() const { return !field_a40 ? 0 : field_a40->field_4.Or(1); }
    bool IsTry(u8 index) const {
        if (!field_a40)
            return false;
        return index < field_a40->field_4.Or(1);
    }

    u8 _0[0x1d0];
    Unk_239a418_Ref<Unk_239a418> field_1d0;
    u8 _1d8[0x10];
    u32 field_1e8;
    u8 _1ec[0xc];
    u32 field_1f8;
    u8 _1fc[0x834];
    u64 field_a30;
    u8 _a38[0x8];
    Unk_aba3c0_Optional<Unk_aba3c0_Rule> field_a40;
};
PKMN_OFFSET_ASSERT(Unk_aba3c0_Setup, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_aba3c0_Setup, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_aba3c0_Setup, field_a40, 0xa40);

struct Unk_aba3c0_Setup23c8928 : Unk_aba3c0_Setup {
    u8 _a78[0xe90];
    Unk_aba3c0_Optional<u32> field_1908;
    Unk_aba3c0_Optional<u64> field_1910;
};
PKMN_OFFSET_ASSERT(Unk_aba3c0_Setup23c8928, field_1908, 0x1908);
PKMN_OFFSET_ASSERT(Unk_aba3c0_Setup23c8928, field_1910, 0x1910);

struct Unk_aba3c0_Setup23c8a48 : Unk_aba3c0_Setup {
    // The table the ranks are looked up in.
    const Unk_ac1b10_Table* Table() const {
        if (field_1e8 == 0 || field_a30 != 0x644)
            return nullptr;
        return field_1f8 == 0 ? field_1910 : field_1918;
    }

    u32 Rank() const {
        const Unk_23a2b20 record = field_1920;
        return record.field_10 == 0 ? 0 : record.field_60;
    }

    u8 _a78[0xe98];
    Unk_ac1b10_Table* field_1910;
    Unk_ac1b10_Table* field_1918;
    Unk_23a2b20 field_1920;
};
PKMN_OFFSET_ASSERT(Unk_aba3c0_Setup23c8a48, field_1910, 0x1910);
PKMN_OFFSET_ASSERT(Unk_aba3c0_Setup23c8a48, field_1920, 0x1920);

// The share of matches won, less while there are few of them.
static inline s32 Unk_WinRate(u32 won, u32 total) {
    if (total == 0)
        return 0;
    const f64 all = won;
    const f64 less = total < 12 ? (11 - total) * 10 : 0;
    const s32 rate = fmin(all / total, 1.0) * 100.0 - less;
    return std::max(std::min(rate, 100), 0);
}

static inline Unk_aba3c0_Range Unk_RatingRange(s32 rating, s32 off) {
    return Unk_aba3c0_Range{static_cast<u32>(std::max(rating - off, 0)),
                            static_cast<u32>(std::min(rating + off, 9999))};
}

// How far an opponent's rating may be from one's own: more, the further that is from 1,500.
static inline s32 Unk_RatingOff(u32 rating) {
    const u32 away = rating < 1500 ? 1500 - rating : rating - 1500;
    return away * 7 / 20 + 100;
}

// The ratings an opponent may have.
static inline Unk_aba3c0_Range Unk_RatingRange(const Unk_aba3c0_Rule& rule, u8 index, u16 rating) {
    switch (index) {
        case 0:
            return Unk_RatingRange(rating, rule.field_14[0].Or(100));
        case 1:
            return Unk_RatingRange(rating, Unk_RatingOff(rating));
        default:
            return Unk_RatingRange(rating, static_cast<s32>(Unk_RatingOff(rating) * 1.5));
    }
}

static inline Unk_aba3c0_Range Unk_WinRateRange(s32 rate, const Unk_aba3c0_Limit& limit) {
    const u32 off = limit.field_2 == 0 ? 5 : limit.field_2;
    const u16 from = std::max(static_cast<s32>(rate - off), 0);
    const u16 to = std::min(rate + off, 100u);
    return Unk_aba3c0_Range{from, to};
}

static inline bool Unk_IsKnown(u8 index) {
    return index < 3;
}

// How many of the bits are set.
static inline u64 Unk_CountBits(u64 bits) {
    return __builtin_popcountll(bits);
}

// The range a percentage has to be in, if there's a limit for it.
static inline Unk_aba3c0_Optional<Unk_aba3c0_Range> Unk_PercentRange(const Unk_aba3c0_Limit& limit,
                                                                     s32 percent) {
    if (!limit.field_0)
        return {};
    const u32 off = limit.field_2;
    const u16 from = std::max(static_cast<s32>(percent - off), 0);
    const u16 to = std::min(percent + off, 100u);
    return Unk_aba3c0_Range{from, to};
}

// Whether the rank is one the rules ask for, if they do.
static inline Unk_aba3c0_Optional<u32> Unk_RankFlag(const Unk_aba3c0_Rule& rule, u32 rank) {
    if (!rule.field_30 || !rule.field_31 || !rule.field_2c.field_0)
        return {};
    return static_cast<u32>(rank >= rule.field_2c.field_2);
}

static inline Unk_aba3c0_Optional<Unk_aba3c0_Request>
Unk_MakeRankRequest(size_t index, f64 rate, u16 message, u32 rank, const Unk_aba3c0_Rule& rule) {
    const Unk_aba3c0_Optional<u32> above = Unk_RankFlag(rule, rank);
    const s32 percent = rate;
    const Unk_aba3c0_Optional<Unk_aba3c0_Range> range =
        Unk_PercentRange(rule.field_20[index], percent);
    Unk_aba3c0_Request request;
    request.field_8 = message;
    if (above)
        request.field_38 = Unk_aba3c0_Entry(*above);
    if (range)
        request.field_60 = Unk_aba3c0_Entry(percent, *range);
    return request;
}

// 0x7100aba3c0
// NON_MATCHING: the bit count's shifts are scheduled otherwise, the range's sum has its operands
// the other way round, and the original has a branch to the next instruction before the request is
// written.
Unk_aba3c0_Optional<Unk_aba3c0_Request> Unk_aba3c0(const Unk_aba3c0_Setup23c8928* self, u8 index) {
    const Unk_aba3c0_Optional<Unk_aba3c0_Rule> rule = self->field_a40;
    if (!self->field_a40)
        return {};
    Unk_239a418_Ref<Unk_239a418> owner = self->field_1d0;
    if (owner.Get() == nullptr)
        return {};
    if (!self->field_1910 || !self->field_1908)
        return {};
    if (!Unk_IsKnown(index))
        return {};
    const u64 bits = *self->field_1910;
    const u32 rank = *self->field_1908;
    if (!self->IsTry(index))
        return {};
    return Unk_MakeRankRequest(
        index, Unk_CountBits(bits) / 64.0 * 100.0,
        Unk_8e0ae0(reinterpret_cast<Unk_8e0670_Owner*>(owner.Get())) ? 0xea6e : 0xea6d, rank,
        *rule);
}

static inline Unk_aba3c0_Optional<Unk_aba3c0_Request> Unk_MakeOpenRequest(
    size_t index,
    u16 message,
    u32 value,
    u32 rank,
    bool more,
    const Unk_aba3c0_Optional<u32>& above,
    u32 own,
    const Unk_aba3c0_Range& range,
    s32 rate,
    const Unk_aba3c0_Rule& rule) {
    Unk_aba3c0_Request request;
    request.field_8 = message;
    request.field_10 = Unk_aba3c0_Entry(value);
    if (more)
        request.field_24 = Unk_aba3c0_Entry(rank);
    if (above)
        request.field_38 = Unk_aba3c0_Entry(*above);
    request.field_4c = Unk_aba3c0_Entry(own, range);
    request.field_60 = Unk_aba3c0_Entry(rate, Unk_WinRateRange(rate, rule.field_20[index]));
    return request;
}

// 0x7100aba8a0
Unk_aba3c0_Optional<Unk_aba3c0_Request> Unk_aba8a0(const Unk_aba3c0_Setup23c8a48* self, u8 index) {
    const Unk_aba3c0_Optional<Unk_aba3c0_Rule> rule = self->field_a40;
    if (!self->field_a40)
        return {};
    Unk_239a418_Ref<Unk_239a418> owner = self->field_1d0;
    if (owner.Get() == nullptr)
        return {};
    const Unk_23a2b20 record = self->field_1920;
    if (record.field_10 == 0)
        return {};
    const Unk_ac1b10_Table* table = self->Table();
    if (table == nullptr)
        return {};
    const s32 rate =
        Unk_WinRate(record.field_40, record.field_4c + record.field_50 + record.field_54);
    if (!Unk_IsKnown(index))
        return {};
    if (!self->IsTry(index))
        return {};
    const u32 value = record.field_18;
    const u16 message =
        Unk_8e0ae0(reinterpret_cast<Unk_8e0670_Owner*>(owner.Get())) ? 0xea6c : 0xea6b;
    const u32 rank = Unk_ac1b10(table, record.field_68);
    const u32 last = self->Count() - 1;
    const size_t i = index;
    Unk_aba3c0_Optional<u32> above;
    if (rule->field_30 && rule->field_31)
        above = static_cast<u32>(rule->field_2c.field_0 && self->Rank() >= rule->field_2c.field_2);
    u32 own;
    Unk_aba3c0_Range range;
    if (Unk_ac1db0_check(reinterpret_cast<const Unk_ac1db0*>(table), record.field_68)) {
        const u16 rating = Unk_ac0e70(const_cast<Unk_23a2b20*>(&record));
        own = rating;
        range = Unk_RatingRange(*rule, index, rating);
    } else {
        own = record.field_68;
        range = Unk_RatingRange(own, rule->field_8[i].Or(index + 1));
    }
    return Unk_MakeOpenRequest(i, message, value, rank, index != last, above, own, range, rate,
                               *rule);
}
