// Scope: common
// The camp's choice of what a Pokemon says and does (a message's name, a motion, how often) from a
// table: the rows for three of its values are collected, with the condition a row names tested when
// the kind is 5, and one is taken at random. One function per table; the two with tables of
// thirteen rows share the choice (0x7101110240), the others have it inlined. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include <random>
#include <vector>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_1108a80.h"
#include "unsorted/Unk_2771620.h"

struct Unk_767720;
struct Unk_767870;
struct Unk_763020;
u32 Unk_767720_call(const Unk_767720*);
u8 Unk_767870_call(const Unk_767870*);
u8 Unk_763020_call(const Unk_763020*);
u8 Unk_768f00(void* self);
u8 Unk_768fa0(void* self);
struct Unk_11157b0;
u32 Unk_11157b0_getField6c(const Unk_11157b0* self);
bool Unk_11157c0(u32 kind, u8 type1, u8 type2);
struct Unk_ead0f0_Random;
f32 Unk_ead150(Unk_ead0f0_Random*, f32);
struct Unk_1148c40;
u32 Unk_1148c40_getField60(const Unk_1148c40* self);
class Unk_2418a20 : public Unk_239a418 {};
class Unk_241a1f8 : public Unk_239a418 {};
extern template Unk_239a418_Ref<Unk_2418a20> Unk_113e530<Unk_2418a20>();
extern template Unk_239a418_Ref<Unk_241a1f8> Unk_113e530<Unk_241a1f8>();
extern const u32 Unk_24189c8[];
extern const u32 Unk_2418a00[];

// A row of the tables: the ranges of the three values it's for, its message's name, and its
// motions with their counts.
struct Unk_110da00 {
    struct Unk_Range {
        Unk_Range(s32 min, s32 max) : min(min), max(max) {}
        bool Has(s32 value) const { return min <= value && value <= max; }
        s32 min;
        s32 max;
    };
    struct Unk_Motion {
        s32 kind;
        s32 count;
    };

    Unk_Range field_0;
    Unk_Range field_8;
    Unk_Range field_10;
    char field_18[0x40];
    Unk_Motion field_58[4];
    s32 field_78;
    s32 field_7c;
};
PKMN_SIZE_ASSERT(Unk_110da00, 0x80);

// A callable, with its arguments by reference.
template <class T>
class Unk_110d070_Callable;
template <class R, class... Args>
class Unk_110d070_Callable<R(Args...)> {
public:
    R operator()(Args... args) const { return field_0(field_20, std::forward<Args>(args)...); }

    R (*field_0)(const void* storage, Args&&... args);
    u64 field_8[3];
    alignas(16) u8 field_20[0x60];
};

// What the functions hold.
struct Unk_110d070_Closure {
    const Unk_1108a80_Self* self;
    const Unk_110d070_Callable<bool(u32, u64)>& filter;
    const Unk_1108a80_Self* const& other;
};

// A motion, and a word that's always 0.
struct Unk_110d070_Motion {
    u32 kind;
    u32 field_4;
};

struct Unk_110d070_Result {
    u64 name;
    Unk_110d070_Motion motion;
    s64 count;
    u32 field_18;
    bool field_1c;
};
PKMN_SIZE_ASSERT(Unk_110d070_Result, 0x20);

struct Unk_110d070_Optional {
    Unk_110d070_Optional() : has(false) {}
    explicit Unk_110d070_Optional(const Unk_110d070_Result& other) : value(other) { has = true; }
    bool has;
    Unk_110d070_Result value;
};

constexpr u64 Unk_110d070_Hash(const char* name) {
    u64 hash = 0xcbf29ce484222645;
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}

namespace {

// 0x7101110240 (the instance for thirteen rows)
template <u64 N>
Unk_110d070_Optional Unk_110d070_Pick(const Unk_110d070_Closure& closure,
                                      u32 kind,
                                      Unk_110da00 (&table)[N]) {
    const Unk_1108a80_Self* self = closure.self;
    // 0x710110da00: its push_back's slow path.
    std::vector<Unk_110da00*, Unk_2771620_Allocator<Unk_110da00*>> rows(
        Unk_2771620_Allocator<Unk_110da00*>(self->field_8));
    u64 i = 0;
    for (Unk_110da00& row : table) {
        if (!closure.filter(kind, i++))
            continue;
        if (!row.field_0.Has(Unk_767720_call(static_cast<const Unk_767720*>(self->field_58))))
            continue;
        if (!row.field_8.Has(Unk_767870_call(static_cast<const Unk_767870*>(self->field_58))))
            continue;
        if (!row.field_10.Has(Unk_763020_call(static_cast<const Unk_763020*>(self->field_58))))
            continue;
        if (kind == 5) {
            u32 a = Unk_11157b0_getField6c(
                reinterpret_cast<const Unk_11157b0*>(Unk_113e530<Unk_2418a20>().m_ptr));
            u32 b = Unk_1148c40_getField60(
                reinterpret_cast<const Unk_1148c40*>(Unk_113e530<Unk_241a1f8>().m_ptr));
            // The names' hashes: the object's state (a) with the types, or the object's (b).
            bool ok = false;
            switch (Unk_110d070_Hash(row.field_18)) {
                case 0xea9ee542aa3021ec:
                    ok = a == 0 &&
                         Unk_11157c0(0, Unk_768f00(self->field_58), Unk_768fa0(self->field_58));
                    break;
                case 0xea9ee642aa30239f:
                    ok = a == 1 &&
                         Unk_11157c0(1, Unk_768f00(self->field_58), Unk_768fa0(self->field_58));
                    break;
                case 0xea9ee742aa302552:
                    ok = a == 2 &&
                         Unk_11157c0(2, Unk_768f00(self->field_58), Unk_768fa0(self->field_58));
                    break;
                case 0xea9ee842aa302705:
                    ok = a == 3 &&
                         Unk_11157c0(3, Unk_768f00(self->field_58), Unk_768fa0(self->field_58));
                    break;
                case 0xea9ee142aa301b20:
                    ok = a == 4 &&
                         Unk_11157c0(4, Unk_768f00(self->field_58), Unk_768fa0(self->field_58));
                    break;
                case 0xea9ee342aa301e86:
                    ok = a == 5 &&
                         Unk_11157c0(5, Unk_768f00(self->field_58), Unk_768fa0(self->field_58));
                    break;
                case 0xea9ee442aa302039: {
                    bool type = Unk_768f00(self->field_58) == 7 || Unk_768fa0(self->field_58) == 7;
                    if (b != 5 && b != 6)
                        continue;
                    ok = type;
                    break;
                }
            }
            if (!ok)
                continue;
        }
        rows.push_back(&row);
    }
    if (rows.empty())
        return Unk_110d070_Optional();
    Unk_110da00* row =
        rows[std::uniform_int_distribution<u64>(0, rows.size() - 1)(*Unk_24ba5a8->field_98)];
    u32 motion = 0x55;
    s64 count = 1;
    for (int i = 0; i < row->field_78; ++i) {
        u32 value = Unk_24189c8[row->field_58[i].kind];
        if ((value == 0x24 || value == 0x22) && !closure.other->Has(value))
            value = 0x23;
        if (self->Has(value)) {
            count = row->field_58[i].count;
            motion = value;
        }
    }
    u32 field_18 = Unk_2418a00[row->field_7c];
    return Unk_110d070_Optional(
        Unk_110d070_Result{Unk_110d070_Hash(row->field_18), {motion, 0}, count, field_18, false});
}

}  // namespace

// 0x710110d7d0
inline Unk_110da00 (&Unk_110d7d0())[5] {
    static Unk_110da00 table[5] = {
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke8talk_05", {{2, 1}}, 1, 0},
        {{0, 255}, {0, 255}, {0, 99}, "msg_pokecamp_poke8talk_06", {{6, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {100, 199}, "msg_pokecamp_poke8talk_07", {{7, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {200, 254}, "msg_pokecamp_poke8talk_08", {{10, 1}}, 1, 5},
        {{0, 255}, {0, 255}, {200, 254}, "msg_pokecamp_poke8talk_04", {{10, 1}}, 1, 5},
    };
    return table;
}

// 0x710110e340
inline Unk_110da00 (&Unk_110e340())[18] {
    static Unk_110da00 table[18] = {
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke1talk_01", {{2, 1}}, 1, 0},
        {{0, 79}, {0, 255}, {0, 255}, "msg_pokecamp_poke1talk_02", {{2, 1}}, 1, 0},
        {{0, 79}, {0, 255}, {0, 255}, "msg_pokecamp_poke1talk_03", {{3, 1}}, 1, 5},
        {{0, 79}, {0, 255}, {0, 255}, "msg_pokecamp_poke1talk_04", {{3, 1}}, 1, 5},
        {{0, 79}, {0, 255}, {200, 255}, "msg_pokecamp_poke1talk_05", {{3, 1}}, 1, 5},
        {{80, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke1talk_06", {{4, 1}}, 1, 2},
        {{80, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke1talk_07", {{7, 1}}, 1, 2},
        {{80, 255}, {0, 255}, {200, 255}, "msg_pokecamp_poke1talk_08", {{6, 1}}, 1, 3},
        {{80, 255}, {0, 255}, {200, 255}, "msg_pokecamp_poke1talk_09", {{6, 1}}, 1, 3},
        {{180, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke1talk_10", {{9, 1}, {4, 1}}, 2, 2},
        {{180, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke1talk_11", {{4, 1}}, 1, 2},
        {{180, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke1talk_12", {{4, 2}}, 1, 2},
        {{180, 255}, {0, 255}, {200, 255}, "msg_pokecamp_poke1talk_13", {{7, 1}}, 1, 3},
        {{250, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke1talk_14", {{8, 1}}, 1, 2},
        {{250, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke1talk_15", {{8, 1}}, 1, 2},
        {{250, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke1talk_16", {{4, 1}}, 1, 2},
        {{250, 255}, {0, 255}, {250, 255}, "msg_pokecamp_poke1talk_17", {{7, 1}}, 1, 3},
        {{250, 255}, {0, 255}, {250, 255}, "msg_pokecamp_poke1talk_18", {{3, 1}}, 1, 4},
    };
    return table;
}

// 0x710110f210
inline Unk_110da00 (&Unk_110f210())[6] {
    static Unk_110da00 table[6] = {
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke8talk_00", {{8, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke8talk_01", {{8, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke8talk_02", {{7, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke8talk_03", {{6, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke8talk_09", {{4, 1}}, 1, 3},
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke8talk_10", {{4, 1}}, 1, 3},
    };
    return table;
}

// 0x710110fc10
inline Unk_110da00 (&Unk_110fc10())[14] {
    static Unk_110da00 table[14] = {
        {{0, 255}, {0, 255}, {0, 0}, "msg_pokecamp_poke3talk_00", {{5, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {0, 0}, "msg_pokecamp_poke3talk_01", {{5, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {0, 49}, "msg_pokecamp_poke3talk_02", {{4, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {0, 49}, "msg_pokecamp_poke3talk_03", {{4, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {50, 99}, "msg_pokecamp_poke3talk_04", {{6, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {50, 99}, "msg_pokecamp_poke3talk_05", {{6, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {100, 149}, "msg_pokecamp_poke3talk_06", {{7, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {100, 149}, "msg_pokecamp_poke3talk_07", {{7, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {150, 200}, "msg_pokecamp_poke3talk_08", {{8, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {150, 200}, "msg_pokecamp_poke3talk_09", {{8, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {200, 254}, "msg_pokecamp_poke3talk_10", {{7, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {200, 254}, "msg_pokecamp_poke3talk_11", {{7, 1}}, 1, 3},
        {{0, 255}, {0, 255}, {255, 255}, "msg_pokecamp_poke3talk_12", {{6, 1}}, 1, 3},
        {{0, 255}, {0, 255}, {255, 255}, "msg_pokecamp_poke3talk_13", {{6, 1}}, 1, 3},
    };
    return table;
}

// 0x7101110980
inline Unk_110da00 (&Unk_1110980())[13] {
    static Unk_110da00 table[13] = {
        {{0, 0}, {0, 255}, {0, 255}, "msg_pokecamp_poke4talk_00", {{12, 1}}, 1, 1},
        {{0, 0}, {0, 255}, {0, 255}, "msg_pokecamp_poke4talk_01", {{12, 1}}, 1, 1},
        {{0, 49}, {0, 255}, {0, 255}, "msg_pokecamp_poke4talk_02", {{10, 1}}, 1, 5},
        {{0, 49}, {0, 255}, {0, 255}, "msg_pokecamp_poke4talk_03", {{10, 1}}, 1, 5},
        {{50, 99}, {0, 255}, {0, 255}, "msg_pokecamp_poke4talk_04", {{10, 1}}, 1, 5},
        {{50, 99}, {0, 255}, {0, 255}, "msg_pokecamp_poke4talk_05", {{2, 1}}, 1, 0},
        {{100, 149}, {0, 255}, {0, 255}, "msg_pokecamp_poke4talk_06", {{6, 1}}, 1, 2},
        {{100, 149}, {0, 255}, {0, 255}, "msg_pokecamp_poke4talk_07", {{6, 1}}, 1, 2},
        {{150, 200}, {0, 255}, {0, 255}, "msg_pokecamp_poke4talk_08", {{7, 1}}, 1, 2},
        {{150, 200}, {0, 255}, {0, 255}, "msg_pokecamp_poke4talk_09", {{7, 1}}, 1, 2},
        {{200, 254}, {0, 255}, {0, 255}, "msg_pokecamp_poke4talk_10", {{8, 1}}, 1, 2},
        {{200, 254}, {0, 255}, {0, 255}, "msg_pokecamp_poke4talk_11", {{8, 1}}, 1, 2},
        {{255, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke4talk_12", {{8, 3}}, 1, 2},
    };
    return table;
}

// 0x7101110f60
inline Unk_110da00 (&Unk_1110f60())[13] {
    static Unk_110da00 table[13] = {
        {{0, 0}, {0, 255}, {0, 255}, "msg_pokecamp_poke5talk_00", {{11, 1}, {12, 1}}, 2, 1},
        {{0, 0}, {0, 255}, {0, 255}, "msg_pokecamp_poke5talk_01", {{11, 1}, {12, 1}}, 2, 1},
        {{0, 49}, {0, 255}, {0, 255}, "msg_pokecamp_poke5talk_02", {{11, 1}, {12, 1}}, 2, 1},
        {{0, 49}, {0, 255}, {0, 255}, "msg_pokecamp_poke5talk_03", {{10, 1}}, 1, 6},
        {{50, 99}, {0, 255}, {0, 255}, "msg_pokecamp_poke5talk_04", {{6, 1}}, 1, 5},
        {{50, 99}, {0, 255}, {0, 255}, "msg_pokecamp_poke5talk_05", {{6, 1}}, 1, 5},
        {{100, 149}, {0, 255}, {0, 255}, "msg_pokecamp_poke5talk_06", {{6, 1}}, 1, 2},
        {{100, 149}, {0, 255}, {0, 255}, "msg_pokecamp_poke5talk_07", {{6, 1}}, 1, 2},
        {{150, 200}, {0, 255}, {0, 255}, "msg_pokecamp_poke5talk_08", {{7, 1}}, 1, 2},
        {{150, 200}, {0, 255}, {0, 255}, "msg_pokecamp_poke5talk_09", {{7, 1}}, 1, 2},
        {{200, 254}, {0, 255}, {0, 255}, "msg_pokecamp_poke5talk_10", {{8, 1}}, 1, 2},
        {{200, 254}, {0, 255}, {0, 255}, "msg_pokecamp_poke5talk_11", {{8, 1}}, 1, 2},
        {{255, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke5talk_12", {{8, 3}}, 1, 2},
    };
    return table;
}

// 0x7101111c60
inline Unk_110da00 (&Unk_1111c60())[8] {
    static Unk_110da00 table[8] = {
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke6talk_00", {{8, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke6talk_01", {{8, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke6talk_02", {{8, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke6talk_03", {{8, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke6talk_04", {{8, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke6talk_05", {{8, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke6talk_06", {{8, 1}}, 1, 2},
        {{0, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke6talk_07", {{8, 1}}, 1, 2},
    };
    return table;
}

// 0x7101112730
inline Unk_110da00 (&Unk_1112730())[26] {
    static Unk_110da00 table[26] = {
        {{0, 255}, {0, 49}, {0, 255}, "msg_pokecamp_poke2talk_00", {{12, 1}}, 1, 1},
        {{0, 255}, {0, 49}, {0, 255}, "msg_pokecamp_poke2talk_01", {{12, 1}}, 1, 1},
        {{0, 255}, {0, 49}, {0, 255}, "msg_pokecamp_poke2talk_02", {{12, 1}}, 1, 1},
        {{0, 255}, {0, 49}, {0, 255}, "msg_pokecamp_poke2talk_03", {{12, 1}}, 1, 1},
        {{0, 255}, {0, 75}, {0, 255}, "msg_pokecamp_poke2talk_04", {{10, 1}}, 1, 5},
        {{0, 255}, {0, 75}, {0, 255}, "msg_pokecamp_poke2talk_05", {{10, 1}}, 1, 5},
        {{0, 255}, {0, 75}, {0, 255}, "msg_pokecamp_poke2talk_06", {{10, 1}}, 1, 6},
        {{0, 255}, {0, 75}, {0, 255}, "msg_pokecamp_poke2talk_07", {{10, 1}}, 1, 6},
        {{0, 255}, {75, 255}, {0, 255}, "msg_pokecamp_poke2talk_08", {{10, 1}}, 1, 6},
        {{0, 255}, {75, 255}, {0, 255}, "msg_pokecamp_poke2talk_09", {{10, 1}}, 1, 6},
        {{0, 255}, {75, 255}, {0, 255}, "msg_pokecamp_poke2talk_10", {{10, 1}}, 1, 5},
        {{0, 255}, {75, 255}, {0, 255}, "msg_pokecamp_poke2talk_11", {{10, 1}}, 1, 5},
        {{0, 255}, {125, 255}, {0, 255}, "msg_pokecamp_poke2talk_12", {{6, 1}}, 1, 2},
        {{0, 255}, {125, 255}, {0, 255}, "msg_pokecamp_poke2talk_13", {{6, 1}}, 1, 2},
        {{0, 255}, {125, 255}, {0, 255}, "msg_pokecamp_poke2talk_14", {{6, 1}}, 1, 2},
        {{0, 255}, {125, 255}, {0, 255}, "msg_pokecamp_poke2talk_15", {{6, 1}}, 1, 2},
        {{0, 255}, {150, 255}, {0, 255}, "msg_pokecamp_poke2talk_16", {{7, 1}}, 1, 2},
        {{0, 255}, {150, 255}, {0, 255}, "msg_pokecamp_poke2talk_17", {{7, 1}}, 1, 2},
        {{0, 255}, {150, 255}, {0, 255}, "msg_pokecamp_poke2talk_18", {{7, 1}}, 1, 2},
        {{0, 255}, {150, 255}, {0, 255}, "msg_pokecamp_poke2talk_19", {{7, 1}}, 1, 2},
        {{0, 255}, {200, 255}, {0, 255}, "msg_pokecamp_poke2talk_20", {{8, 1}}, 1, 2},
        {{0, 255}, {200, 255}, {0, 255}, "msg_pokecamp_poke2talk_21", {{8, 1}}, 1, 2},
        {{0, 255}, {200, 255}, {0, 255}, "msg_pokecamp_poke2talk_22", {{8, 1}}, 1, 2},
        {{0, 255}, {200, 255}, {0, 255}, "msg_pokecamp_poke2talk_23", {{8, 1}}, 1, 2},
        {{0, 255}, {255, 255}, {0, 255}, "msg_pokecamp_poke2talk_24", {{8, 2}}, 1, 2},
        {{0, 255}, {255, 255}, {0, 255}, "msg_pokecamp_poke2talk_25", {{8, 2}}, 1, 2},
    };
    return table;
}

// 0x7101113920
inline Unk_110da00 (&Unk_1113920())[7] {
    static Unk_110da00 table[7] = {
        {{0, 0}, {0, 255}, {0, 255}, "msg_pokecamp_poke9talk_00", {{12, 1}}, 1, 1},
        {{0, 79}, {0, 255}, {0, 255}, "msg_pokecamp_poke9talk_01", {{2, 1}}, 1, 0},
        {{80, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke9talk_02", {{4, 1}}, 1, 2},
        {{100, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke9talk_04", {{7, 1}}, 1, 2},
        {{180, 180}, {0, 255}, {0, 255}, "msg_pokecamp_poke9talk_05", {{13, 1}}, 1, 0},
        {{220, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke9talk_06", {{8, 1}}, 1, 2},
        {{255, 255}, {0, 255}, {0, 255}, "msg_pokecamp_poke9talk_07", {{8, 3}}, 1, 2},
    };
    return table;
}

inline f32 Unk_110c010_Random() {
    return Unk_ead150(reinterpret_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 1.0f);
}

// How likely the object is to do it, by the first or second value: the first row whose value it
// has.
struct Unk_1f2b6c0_Row {
    u32 field_0;
    f32 field_4[2];
};
const Unk_1f2b6c0_Row Unk_1f2b6c0[] = {
    {255, {0.05f, 0.06f}}, {220, {0.04f, 0.05f}}, {180, {0.03f, 0.04f}}, {130, {0.02f, 0.03f}},
    {80, {0.01f, 0.02f}},  {30, {0.0f, 0.0f}},    {1, {0.0f, 0.0f}},     {0, {0.0f, 0.0f}},
};

// 0x710110c3e0
bool Unk_110c3e0(const void* a0, u32 kind) {
    const Unk_1108a80_Self* self = static_cast<const Unk_1108a80_Self*>(a0);
    u32 value = 0;
    switch (kind) {
        case 0:
            value = Unk_767720_call(static_cast<const Unk_767720*>(self->field_58));
            break;
        case 1:
            value = Unk_767870_call(static_cast<const Unk_767870*>(self->field_58));
            break;
    }
    for (const Unk_1f2b6c0_Row& row : Unk_1f2b6c0) {
        if (value >= row.field_0) {
            const f32 chance = row.field_4[static_cast<s32>(kind)];
            return Unk_110c010_Random() < chance;
        }
    }
    return false;
}

// The names (their hashes) of what's said by the third value: two for each of its ranges.
constexpr u64 Unk_1f2b680[4][2] = {
    {Unk_110d070_Hash("msg_pokecamp_poke0talk_00"), Unk_110d070_Hash("msg_pokecamp_poke0talk_01")},
    {Unk_110d070_Hash("msg_pokecamp_poke0talk_02"), Unk_110d070_Hash("msg_pokecamp_poke0talk_03")},
    {Unk_110d070_Hash("msg_pokecamp_poke0talk_04"), Unk_110d070_Hash("msg_pokecamp_poke0talk_05")},
    {Unk_110d070_Hash("msg_pokecamp_poke0talk_06"), Unk_110d070_Hash("msg_pokecamp_poke0talk_07")},
};

// The motion if the object has it, or 0x23.
inline Unk_110d070_Motion Unk_110c010_Motion(const Unk_1108a80_Self* self, u32 motion) {
    return self->Has(motion) ? Unk_110d070_Motion{motion, 0} : Unk_110d070_Motion{0x23, 0};
}
inline Unk_110d070_Result Unk_110c010_Say(const Unk_1108a80_Self* self,
                                          u32 range,
                                          u32 motion,
                                          u32 field_18) {
    const u64 name = Unk_1f2b680[range][Unk_110c010_Random() < 0.5f ? 0 : 1];
    return Unk_110d070_Result{name, Unk_110c010_Motion(self, motion), 1, field_18, false};
}

// 0x710110c010
Unk_110d070_Optional Unk_110c010(const void* a0) {
    const Unk_1108a80_Self* self = static_cast<const Unk_1108a80_Self*>(a0);
    if (Unk_763020_call(static_cast<const Unk_763020*>(self->field_58)) == 0)
        return Unk_110d070_Optional(Unk_110c010_Say(self, 0, 0x2b, 3));
    if (Unk_763020_call(static_cast<const Unk_763020*>(self->field_58)) < 50)
        return Unk_110d070_Optional(Unk_110c010_Say(self, 1, 0x2a, 3));
    if (Unk_763020_call(static_cast<const Unk_763020*>(self->field_58)) < 150)
        return Unk_110d070_Optional(Unk_110c010_Say(self, 2, 0x22, 3));
    if (Unk_763020_call(static_cast<const Unk_763020*>(self->field_58)) >= 250)
        return Unk_110d070_Optional(Unk_110c010_Say(self, 3, 0x22, 1));
    return Unk_110d070_Optional();
}

// 0x71011101f0
Unk_110d070_Optional Unk_11101f0(const Unk_110d070_Closure* const* bound, const u32* kind) {
    u32 value = *kind;
    return Unk_110d070_Pick(**bound, value, Unk_1110980());
}

// 0x7101110f10
Unk_110d070_Optional Unk_1110f10(const Unk_110d070_Closure* const* bound, const u32* kind) {
    u32 value = *kind;
    return Unk_110d070_Pick(**bound, value, Unk_1110f60());
}

// 0x710110d070
Unk_110d070_Optional Unk_110d070(const Unk_110d070_Closure* const* bound, const u32* kind) {
    u32 value = *kind;
    return Unk_110d070_Pick(**bound, value, Unk_110d7d0());
}

// 0x710110dbe0
Unk_110d070_Optional Unk_110dbe0(const Unk_110d070_Closure* const* bound, const u32* kind) {
    u32 value = *kind;
    return Unk_110d070_Pick(**bound, value, Unk_110e340());
}

// 0x710110eab0
Unk_110d070_Optional Unk_110eab0(const Unk_110d070_Closure* const* bound, const u32* kind) {
    u32 value = *kind;
    return Unk_110d070_Pick(**bound, value, Unk_110f210());
}

// 0x710110f4b0
Unk_110d070_Optional Unk_110f4b0(const Unk_110d070_Closure* const* bound, const u32* kind) {
    u32 value = *kind;
    return Unk_110d070_Pick(**bound, value, Unk_110fc10());
}

// 0x7101111500
Unk_110d070_Optional Unk_1111500(const Unk_110d070_Closure* const* bound, const u32* kind) {
    u32 value = *kind;
    return Unk_110d070_Pick(**bound, value, Unk_1111c60());
}

// 0x7101111fd0
Unk_110d070_Optional Unk_1111fd0(const Unk_110d070_Closure* const* bound, const u32* kind) {
    u32 value = *kind;
    return Unk_110d070_Pick(**bound, value, Unk_1112730());
}

// 0x71011131c0
Unk_110d070_Optional Unk_11131c0(const Unk_110d070_Closure* const* bound, const u32* kind) {
    u32 value = *kind;
    return Unk_110d070_Pick(**bound, value, Unk_1113920());
}

// The same for two Pokemon at once: a row has a side for each, and the name they share.
struct Unk_1113dc0 {
    struct Unk_Side {
        Unk_110da00::Unk_Range field_0;
        Unk_110da00::Unk_Range field_8;
        Unk_110da00::Unk_Range field_10;
        Unk_110da00::Unk_Motion field_18[4];
        s32 field_38;
        s32 field_3c;
        bool field_40;
    };

    Unk_Side field_0;
    Unk_Side field_44;
    char field_88[0x40];
};
PKMN_OFFSET_ASSERT(Unk_1113dc0, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_1113dc0, field_88, 0x88);
PKMN_SIZE_ASSERT(Unk_1113dc0, 0xc8);

struct Unk_110bd20_Result {
    u32 kind;
    u32 field_4;
    s64 count;
    u32 field_10;
    bool field_14;
};
PKMN_SIZE_ASSERT(Unk_110bd20_Result, 0x18);

struct Unk_110a8a0_Result {
    u64 name;
    Unk_110bd20_Result first;
    Unk_110bd20_Result second;
};
PKMN_SIZE_ASSERT(Unk_110a8a0_Result, 0x38);

struct Unk_110a8a0_Optional {
    Unk_110a8a0_Optional() : has(false) {}
    explicit Unk_110a8a0_Optional(const Unk_110a8a0_Result& other) : value(other) { has = true; }
    bool has;
    Unk_110a8a0_Result value;
};

// 0x710110bd20
// The last of a side's motions that the object has.
// NON_MATCHING: the order of the epilogue's loads. The original's result pointer is known not to
// alias (an internal function that returns the struct, probably), but such a function is inlined
// here.
void Unk_110bd20(Unk_110bd20_Result& result,
                 const Unk_1108a80_Self* self,
                 const Unk_1113dc0::Unk_Side& side) {
    s64 count = 1;
    u32 motion = 0x55;
    for (int i = 0; i < side.field_38; ++i) {
        u32 value = Unk_24189c8[side.field_18[i].kind];
        if ((value == 0x24 || value == 0x22) && !self->Has(value))
            value = 0x23;
        if (self->Has(value)) {
            count = side.field_18[i].count;
            motion = value;
        }
    }
    u32 field_10 = Unk_2418a00[side.field_3c];
    result.kind = motion;
    result.field_4 = 0;
    result.count = count;
    result.field_10 = field_10;
    result.field_14 = side.field_40;
}

// 0x710110abe0
inline Unk_1113dc0 (&Unk_110abe0())[25] {
    static Unk_1113dc0 table[25] = {
        {{{0, 255}, {0, 49}, {0, 255}, {{10, 1}}, 1, 0, false},
         {{0, 255}, {0, 255}, {0, 255}, {{2, 1}}, 1, 0, false},
         "msg_pokecamp_poke7talk_03"},
        {{{0, 255}, {0, 255}, {0, 255}, {{2, 1}}, 1, 0, false},
         {{0, 255}, {0, 49}, {0, 255}, {{10, 1}}, 1, 0, false},
         "msg_pokecamp_poke7talk_04"},
        {{{0, 255}, {0, 49}, {0, 255}, {{2, 1}}, 1, 0, false},
         {{0, 255}, {0, 49}, {0, 255}, {{2, 1}}, 1, 0, false},
         "msg_pokecamp_poke7talk_05"},
        {{{0, 255}, {0, 49}, {0, 255}, {{10, 1}}, 1, 0, false},
         {{0, 255}, {0, 49}, {0, 255}, {{10, 1}}, 1, 0, false},
         "msg_pokecamp_poke7talk_06"},
        {{{0, 255}, {0, 49}, {0, 255}, {{12, 1}}, 1, 0, true},
         {{0, 255}, {0, 49}, {0, 255}, {{12, 1}}, 1, 0, true},
         "msg_pokecamp_poke7talk_07"},
        {{{0, 255}, {0, 49}, {0, 255}, {{2, 1}}, 1, 0, false},
         {{0, 255}, {0, 49}, {0, 255}, {{2, 1}}, 1, 0, false},
         "msg_pokecamp_poke7talk_08"},
        {{{0, 255}, {50, 124}, {0, 255}, {{0, 0}}, 0, 0, true},
         {{0, 255}, {50, 124}, {0, 255}, {{0, 0}}, 0, 0, true},
         "msg_pokecamp_poke7talk_09"},
        {{{0, 255}, {50, 124}, {0, 255}, {{2, 1}}, 1, 0, false},
         {{0, 255}, {50, 124}, {0, 255}, {{2, 1}}, 1, 0, false},
         "msg_pokecamp_poke7talk_10"},
        {{{0, 255}, {75, 149}, {0, 255}, {{0, 0}}, 0, 0, true},
         {{0, 255}, {0, 255}, {0, 255}, {{2, 1}}, 1, 0, true},
         "msg_pokecamp_poke7talk_11"},
        {{{0, 255}, {75, 149}, {0, 255}, {{2, 1}}, 1, 0, true},
         {{0, 255}, {0, 255}, {0, 255}, {{0, 0}}, 0, 0, true},
         "msg_pokecamp_poke7talk_12"},
        {{{0, 255}, {0, 255}, {0, 255}, {{2, 1}}, 1, 0, false},
         {{0, 255}, {75, 149}, {0, 255}, {{0, 0}}, 0, 0, false},
         "msg_pokecamp_poke7talk_13"},
        {{{0, 255}, {0, 255}, {0, 255}, {{2, 1}}, 1, 0, false},
         {{0, 255}, {75, 149}, {0, 255}, {{0, 0}}, 0, 0, false},
         "msg_pokecamp_poke7talk_14"},
        {{{0, 255}, {75, 149}, {0, 255}, {{6, 1}}, 1, 0, true},
         {{0, 255}, {75, 149}, {0, 255}, {{6, 1}}, 1, 0, true},
         "msg_pokecamp_poke7talk_15"},
        {{{0, 255}, {75, 149}, {0, 255}, {{6, 1}}, 1, 0, true},
         {{0, 255}, {75, 149}, {0, 255}, {{6, 1}}, 1, 0, true},
         "msg_pokecamp_poke7talk_16"},
        {{{0, 255}, {125, 255}, {0, 255}, {{6, 1}}, 1, 0, true},
         {{0, 255}, {125, 255}, {0, 255}, {{6, 1}}, 1, 0, true},
         "msg_pokecamp_poke7talk_17"},
        {{{0, 255}, {125, 255}, {0, 255}, {{6, 1}}, 1, 0, true},
         {{0, 255}, {125, 255}, {0, 255}, {{6, 1}}, 1, 0, true},
         "msg_pokecamp_poke7talk_18"},
        {{{0, 255}, {150, 255}, {0, 255}, {{4, 1}}, 1, 0, true},
         {{0, 255}, {0, 255}, {0, 255}, {{2, 1}}, 1, 0, true},
         "msg_pokecamp_poke7talk_19"},
        {{{0, 255}, {150, 255}, {0, 255}, {{4, 1}}, 1, 0, true},
         {{0, 255}, {0, 255}, {0, 255}, {{2, 1}}, 1, 0, true},
         "msg_pokecamp_poke7talk_20"},
        {{{0, 255}, {0, 255}, {0, 255}, {{2, 1}}, 1, 0, false},
         {{0, 255}, {150, 255}, {0, 255}, {{4, 1}}, 1, 0, false},
         "msg_pokecamp_poke7talk_21"},
        {{{0, 255}, {0, 255}, {0, 255}, {{2, 1}}, 1, 0, false},
         {{0, 255}, {150, 255}, {0, 255}, {{4, 1}}, 1, 0, false},
         "msg_pokecamp_poke7talk_22"},
        {{{0, 255}, {150, 255}, {0, 255}, {{7, 1}}, 1, 0, true},
         {{0, 255}, {150, 255}, {0, 255}, {{7, 1}}, 1, 0, true},
         "msg_pokecamp_poke7talk_23"},
        {{{0, 255}, {150, 255}, {0, 255}, {{7, 1}}, 1, 0, true},
         {{0, 255}, {150, 255}, {0, 255}, {{7, 1}}, 1, 0, true},
         "msg_pokecamp_poke7talk_24"},
        {{{0, 255}, {200, 255}, {0, 255}, {{8, 1}}, 1, 0, true},
         {{0, 255}, {200, 255}, {0, 255}, {{8, 1}}, 1, 0, true},
         "msg_pokecamp_poke7talk_25"},
        {{{0, 255}, {200, 255}, {0, 255}, {{8, 1}}, 1, 0, true},
         {{0, 255}, {200, 255}, {0, 255}, {{8, 1}}, 1, 0, true},
         "msg_pokecamp_poke7talk_26"},
        {{{0, 255}, {255, 255}, {0, 255}, {{8, 1}}, 1, 0, true},
         {{0, 255}, {255, 255}, {0, 255}, {{8, 1}}, 1, 0, true},
         "msg_pokecamp_poke7talk_27"},
    };
    return table;
}

// 0x710110a8a0
Unk_110a8a0_Optional Unk_110a8a0(const Unk_1108a80_Self* first, const Unk_1108a80_Self* second) {
    // 0x7101113dc0: its push_back's slow path.
    std::vector<Unk_1113dc0*, Unk_2771620_Allocator<Unk_1113dc0*>> rows(
        Unk_2771620_Allocator<Unk_1113dc0*>(first->field_8));
    for (Unk_1113dc0& row : Unk_110abe0()) {
        if (!row.field_0.field_0.Has(
                Unk_767720_call(static_cast<const Unk_767720*>(first->field_58))))
            continue;
        if (!row.field_44.field_0.Has(
                Unk_767720_call(static_cast<const Unk_767720*>(second->field_58))))
            continue;
        if (!row.field_0.field_8.Has(
                Unk_767870_call(static_cast<const Unk_767870*>(first->field_58))))
            continue;
        if (!row.field_44.field_8.Has(
                Unk_767870_call(static_cast<const Unk_767870*>(second->field_58))))
            continue;
        if (!row.field_0.field_10.Has(
                Unk_763020_call(static_cast<const Unk_763020*>(first->field_58))))
            continue;
        if (!row.field_44.field_10.Has(
                Unk_763020_call(static_cast<const Unk_763020*>(second->field_58))))
            continue;
        rows.push_back(&row);
    }
    if (rows.empty())
        return Unk_110a8a0_Optional();
    Unk_1113dc0* row =
        rows[std::uniform_int_distribution<u64>(0, rows.size() - 1)(*Unk_24ba5a8->field_98)];
    Unk_110bd20_Result a;
    Unk_110bd20(a, first, row->field_0);
    Unk_110bd20_Result b;
    Unk_110bd20(b, second, row->field_44);
    return Unk_110a8a0_Optional(Unk_110a8a0_Result{Unk_110d070_Hash(row->field_88), a, b});
}
