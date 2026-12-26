// Scope: common
// What a battle setup (vtable 0x71023c8b68) asks the server for when it looks for an opponent, by
// how many times it was tried before: its slot 9. The other two setups' are in Unk_aba3c0.cpp; the
// optional is told apart because the value has to be a member here and storage there.
// Placeholder names: rename once the classes are known.
#include <types.h>
#include <algorithm>
#include <cmath>
#include <new>

#include "contents/btl_spot/source/state/Unk_23a2b20.h"
#include "gflib3/Unk_239a418.h"

u16 Unk_ac0e70(void*);

// A value that may be there: a flag, then the value. Going clears the flag.
template <class T>
class Unk_abb1d0_Optional {
public:
    Unk_abb1d0_Optional() : m_engaged(false) {}
    Unk_abb1d0_Optional(const T& value) : m_engaged(false) {
        new (&m_value) T(value);
        m_engaged = true;
    }
    Unk_abb1d0_Optional(const Unk_abb1d0_Optional& other) : m_engaged(false) {
        if (other.m_engaged) {
            new (&m_value) T(*other);
            m_engaged = true;
        }
    }
    ~Unk_abb1d0_Optional() {
        if (m_engaged) {
            Get()->T::~T();
            m_engaged = false;
        }
    }

    Unk_abb1d0_Optional& operator=(const T& value) {
        if (m_engaged) {
            *Get() = value;
        } else {
            new (&m_value) T(value);
            m_engaged = true;
        }
        return *this;
    }

    explicit operator bool() const { return m_engaged; }
    const T& operator*() const { return *Get(); }
    T& operator*() { return *Get(); }
    const T* operator->() const { return Get(); }
    const T* Get() const { return &m_value; }
    T* Get() { return &m_value; }

    bool m_engaged;
    union {
        T m_value;
    };
};

struct Unk_abb1d0_Limit {
    u32 Or(u32 other) const { return field_0 ? field_2 : other; }

    bool field_0;
    u16 field_2;
};

// The rules an opponent is looked for by.
struct Unk_abb1d0_Rule {
    u16 field_0[2];
    Unk_abb1d0_Limit field_4;  // how many times it's tried
    Unk_abb1d0_Limit field_8[3];
    Unk_abb1d0_Limit field_14[3];
    Unk_abb1d0_Limit field_20[3];
    Unk_abb1d0_Limit field_2c;
    bool field_30;
    bool field_31;
    u16 field_32;
};
PKMN_SIZE_ASSERT(Unk_abb1d0_Rule, 0x34);

struct Unk_abb1d0_Range {
    u32 field_0;
    u32 field_4;
};

// One of the values, and the range an opponent's has to be in.
struct Unk_abb1d0_Entry {
    explicit Unk_abb1d0_Entry(u32 value) : field_0(value) {}
    Unk_abb1d0_Entry(u32 value, const Unk_abb1d0_Range& range) : field_0(value), field_4(range) {}

    u32 field_0;
    Unk_abb1d0_Optional<Unk_abb1d0_Range> field_4;
};
PKMN_SIZE_ASSERT(Unk_abb1d0_Entry, 0x10);

struct Unk_abb1d0_Request {
    u32 field_0 = 2;
    u32 field_4 = 2;
    u16 field_8;
    u32 field_c = 0x18;
    Unk_abb1d0_Optional<Unk_abb1d0_Entry> field_10;
    Unk_abb1d0_Optional<Unk_abb1d0_Entry> field_24;
    Unk_abb1d0_Optional<Unk_abb1d0_Entry> field_38;
    Unk_abb1d0_Optional<Unk_abb1d0_Entry> field_4c;
    Unk_abb1d0_Optional<Unk_abb1d0_Entry> field_60;
    Unk_abb1d0_Optional<Unk_abb1d0_Entry> field_74;
    u32 field_88 = 0;
};
PKMN_SIZE_ASSERT(Unk_abb1d0_Request, 0x8c);
PKMN_OFFSET_ASSERT(Unk_abb1d0_Request, field_74, 0x74);

struct Unk_abb1d0_Setup {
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
    Unk_abb1d0_Optional<Unk_abb1d0_Rule> field_a40;
};
PKMN_OFFSET_ASSERT(Unk_abb1d0_Setup, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_abb1d0_Setup, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_abb1d0_Setup, field_a40, 0xa40);

// What the server gave for the player.
struct Unk_abb1d0_Setup23c8b68 : Unk_abb1d0_Setup {
    u8 _a78[0xe94];
    u32 field_190c;
    Unk_abb1d0_Optional<Unk_23a2b20> field_1910;
};
PKMN_OFFSET_ASSERT(Unk_abb1d0_Setup23c8b68, field_190c, 0x190c);
PKMN_OFFSET_ASSERT(Unk_abb1d0_Setup23c8b68, field_1910, 0x1910);

// The share of matches won, less while there are few of them.
static inline s32 Unk_WinRate(u32 won, u32 total) {
    if (total == 0)
        return 0;
    const f64 all = won;
    const f64 less = total < 12 ? (11 - total) * 10 : 0;
    const s32 rate = fmin(all / total, 1.0) * 100.0 - less;
    return std::max(std::min(rate, 100), 0);
}

static inline Unk_abb1d0_Range Unk_RatingRange(s32 rating, s32 off) {
    return Unk_abb1d0_Range{static_cast<u32>(std::max(rating - off, 0)),
                            static_cast<u32>(std::min(rating + off, 9999))};
}

// How far an opponent's rating may be from one's own: more, the further that is from 1,500.
static inline s32 Unk_RatingOff(u32 rating) {
    const u32 away = rating < 1500 ? 1500 - rating : rating - 1500;
    return away * 7 / 20 + 100;
}

// The ratings an opponent may have.
static inline Unk_abb1d0_Range Unk_RatingRange(const Unk_abb1d0_Rule& rule, u8 index, u16 rating) {
    switch (index) {
        case 0:
            return Unk_RatingRange(rating, rule.field_14[0].Or(100));
        case 1:
            return Unk_RatingRange(rating, Unk_RatingOff(rating));
        default:
            return Unk_RatingRange(rating, static_cast<s32>(Unk_RatingOff(rating) * 1.5));
    }
}

static inline Unk_abb1d0_Range Unk_WinRateRange(s32 rate, const Unk_abb1d0_Limit& limit) {
    const u32 off = limit.field_2 == 0 ? 5 : limit.field_2;
    const u16 from = std::max(static_cast<s32>(rate - off), 0);
    const u16 to = std::min(rate + off, 100u);
    return Unk_abb1d0_Range{from, to};
}

static inline bool Unk_IsKnown(u8 index) {
    return index < 3;
}

static inline Unk_abb1d0_Optional<Unk_abb1d0_Request> Unk_MakeRatingRequest(
    size_t index,
    u16 message,
    u32 value,
    u16 rating,
    s32 rate,
    const Unk_abb1d0_Rule& rule) {
    const auto range = [&]() { return Unk_RatingRange(rule, index, rating); };
    Unk_abb1d0_Request request;
    request.field_8 = message;
    request.field_10 = Unk_abb1d0_Entry(value);
    request.field_4c = Unk_abb1d0_Entry(rating, range());
    request.field_60 = Unk_abb1d0_Entry(rate, Unk_WinRateRange(rate, rule.field_20[index]));
    return request;
}

// 0x7100abb1d0
Unk_abb1d0_Optional<Unk_abb1d0_Request> Unk_abb1d0(void* a0, u8 index) {
    const Unk_abb1d0_Setup23c8b68* self = static_cast<const Unk_abb1d0_Setup23c8b68*>(a0);
    const Unk_abb1d0_Optional<Unk_abb1d0_Rule> rule = self->field_a40;
    if (!self->field_a40)
        return {};
    Unk_239a418_Ref<Unk_239a418> owner = self->field_1d0;
    if (owner.Get() == nullptr)
        return {};
    const Unk_abb1d0_Optional<Unk_23a2b20> record = self->field_1910;
    if (record && record->field_10 == 0)
        return {};
    if (!self->field_1910 || self->field_1910->field_10 == 0)
        return {};
    const s32 rate = Unk_WinRate(
        self->field_1910->field_40,
        self->field_1910->field_54 + self->field_1910->field_50 + self->field_1910->field_4c);
    if (!Unk_IsKnown(index))
        return {};
    if (!self->IsTry(index))
        return {};
    return Unk_MakeRatingRequest(index, self->field_190c == 1 ? 0xea6f : 0xea70, record->field_18,
                                 Unk_ac0e70(const_cast<Unk_23a2b20*>(record.Get())), rate, *rule);
}
