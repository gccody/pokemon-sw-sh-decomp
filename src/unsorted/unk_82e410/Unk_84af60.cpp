// Scope: common
// Whether a thrown ball catches a Pokemon (0x710084af60-0x710084b890): the
// rate, the ball's own factor and the shakes. Fixed-point values have 12 bits
// of fraction. Placeholder names: rename once the functions are known.
#include <math.h>
#include <types.h>

struct Unk_7c56e0;
struct Unk_7caf40;
struct Unk_7cb030;
struct Unk_7cb070;
struct Unk_7ee6b0;
struct Unk_7eef40;
struct Unk_7f2580;
struct Unk_7fe340;
bool Unk_7c56e0_check(const Unk_7c56e0* self, u32 value);
u8* Unk_7caf40_get(const Unk_7caf40* self);
bool Unk_7cafe0(u64 a0, u64 a1);
u32 Unk_7cb030_call(const Unk_7cb030* self);
void* Unk_7cb070_get(const Unk_7cb070* self);
bool Unk_84b9a0_call(void* self, u64 value);
u32 Unk_7eef50(const Unk_7ee6b0* poke, u32 value);
u16 Unk_7eef40_getField70(const Unk_7eef40* self);
u16 Unk_7f2580_getField33a(const Unk_7f2580* self);
u32 Unk_7ef6a0(const Unk_7ee6b0* poke);
bool Unk_7ef5d0(Unk_7ee6b0* self, u32 flag);
bool Unk_7f0670(const Unk_7ee6b0* poke, u32 type);
u32 Unk_7f7690(u32 max);
u32 Unk_7f7b60(u32 species, u32 form, u32 param);
void* Unk_7fe340_getField2a8(const Unk_7fe340* self);
u64 Unk_7ff460(void* self, u8 side);
void Unk_76bf30(u32 species, u32 form);
u8 Unk_76bfa0_call();
u32 Unk_76bfb0_call(u8 index);
u16 Unk_76bfc0_call(u8 index);
u32 Unk_eafab0();
bool Unk_84b890(void* poke);

struct Unk_84af60_Battle_88 {
    u8 _0[0xa6f];
    bool field_a6f;
};
PKMN_OFFSET_ASSERT(Unk_84af60_Battle_88, field_a6f, 0xa6f);
struct Unk_84af60_Battle {
    u8 _0[0x88];
    Unk_84af60_Battle_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_84af60_Battle, field_88, 0x88);
struct Unk_84af60_Poke {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_84af60_Poke, field_33d, 0x33d);
struct Unk_84af60_Out {
    bool field_0;
    bool field_1;
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_84af60_Out, field_2, 0x2);
struct Unk_84af60_Arg {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    u16 field_20;
    s32 field_24;
    bool field_28;
    bool field_29;
};
PKMN_OFFSET_ASSERT(Unk_84af60_Arg, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_84af60_Arg, field_29, 0x29);

s32 Unk_84b260(void* battle, void* con, void* poke, void* target, u16 item, s32 ratio);
s32 Unk_84b4c0(void* battle, void* con, void* poke, void* target, u16 item);

namespace {

#define UNK_84AF60_FIXED(value) (static_cast<s32>((value) * 4096 + ((value) > 0 ? 0.5f : -0.5f)))

inline s32 Unk_Mul(s32 a, s32 b) {
    return (static_cast<s64>(a) * b + 0x800) >> 12;
}

inline f64 Unk_ToDouble(s32 value) {
    f64 whole = static_cast<f64>(value >> 12);
    f64 low = 0.0;
    if ((value & 0xfff) != 0)
        low = static_cast<f64>(value & 0xfff) * 0.000244140625;
    return low + whole;
}

inline s32 Unk_FromDouble(f64 value) {
    return static_cast<s32>(value * 4096.0 + (value > 0.0 ? 0.5 : -0.5));
}

inline s32 Unk_FromFloat(f32 value) {
    return static_cast<s32>(value * 4096.0f + (value > 0.0f ? 0.5f : -0.5f));
}

inline s32 Unk_Divide(f64 a, s32 b) {
    f64 divisor = Unk_ToDouble(b);
    return divisor != 0.0 ? Unk_FromDouble(a / divisor) : 0;
}

// Whether one shake is enough, by the number of species caught.
inline bool Unk_IsCritical(void* battle, s32 rate) {
    u32 count = Unk_7cb030_call(static_cast<const Unk_7cb030*>(battle));
    s32 ratio;
    if (count > 600)
        ratio = 0x2800;
    else if (count > 450)
        ratio = 0x2000;
    else if (count > 300)
        ratio = 0x1800;
    else if (count > 150)
        ratio = 0x1000;
    else if (count > 30)
        ratio = 0x800;
    else
        return false;
    if (Unk_84b9a0_call(Unk_7cb070_get(static_cast<const Unk_7cb070*>(battle)), 0x4f3))
        ratio *= 2;
    s32 chance = Unk_Mul(rate < 0xff000 ? rate : 0xff000, ratio) / 6;
    return static_cast<s32>(Unk_7f7690(0x100)) < chance >> 12;
}

inline u16 Unk_Species(void* poke) {
    return Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(poke));
}

// The heavy ball's change of the catch rate, by weight.
inline s32 Unk_WeightRate(s32 rate, void* poke) {
    u16 weight = Unk_7f2580_getField33a(static_cast<const Unk_7f2580*>(poke));
    s32 change;
    if (weight < 1000)
        change = -20;
    else if (weight < 2000)
        change = 0;
    else if (weight < 3000)
        change = 20;
    else
        change = 30;
    s32 result = rate + change;
    return result > 1 ? result : 1;
}

inline bool Unk_AtMost(u32 level, u8 limit) {
    return limit >= level;
}

inline bool Unk_IsLower(u8 level, u8 than) {
    return level < than;
}

}  // namespace

// 0x710084af60
void Unk_84af60(void* out_, void* arg_) {
    Unk_84af60_Out* out = static_cast<Unk_84af60_Out*>(out_);
    const Unk_84af60_Arg* arg = static_cast<const Unk_84af60_Arg*>(arg_);
    out->field_0 = false;
    out->field_1 = false;
    out->field_2 = 0;
    if (arg->field_28) {
        out->field_0 = true;
        out->field_2 = 3;
        return;
    }
    Unk_84af60_Battle* battle = static_cast<Unk_84af60_Battle*>(arg->field_0);
    u16 item = arg->field_20;
    bool always = Unk_7c56e0_check(reinterpret_cast<const Unk_7c56e0*>(battle), 0x1000);
    if (item == 1 || always || battle->field_88->field_a6f) {
        out->field_0 = true;
        out->field_2 = 3;
        return;
    }
    s32 rate = Unk_84b260(arg->field_0, arg->field_8, arg->field_10, arg->field_18, arg->field_20,
                          arg->field_24);
    if (arg->field_29)
        out->field_1 = Unk_IsCritical(arg->field_0, rate);
    if (rate >= 0xff000) {
        out->field_0 = true;
        out->field_2 = out->field_1 ? 1 : 3;
        return;
    }
    s32 root = Unk_FromFloat(powf(Unk_ToDouble(Unk_Divide(255.0, rate)), 0.1875f));
    s32 chance = Unk_Divide(65536.0, root) >> 12;
    u32 count = out->field_1 ? 1 : 4;
    out->field_0 = false;
    out->field_2 = 0;
    for (u32 i = 0; i < count; i++) {
        if (static_cast<s32>(Unk_7f7690(0x10000)) >= chance)
            return;
        if (out->field_2 < 3)
            out->field_2++;
    }
    out->field_0 = true;
}

// 0x710084b260
s32 Unk_84b260(void* battle, void* con, void* poke, void* target, u16 item, s32 ratio) {
    u32 most = Unk_7eef50(static_cast<const Unk_7ee6b0*>(target), 0xf) * 3;
    u32 left = most - Unk_7eef50(static_cast<const Unk_7ee6b0*>(target), 0xd) * 2;
    s32 value = UNK_84AF60_FIXED(left);
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(battle), 4)) {
        u32 count = Unk_7cb030_call(static_cast<const Unk_7cb030*>(battle));
        s32 known;
        if (count > 600)
            known = 0x1000;
        else if (count > 450)
            known = 0xe66;
        else if (count > 300)
            known = 0xccd;
        else if (count > 150)
            known = 0xb33;
        else if (count > 30)
            known = 0x800;
        else
            known = 0x4cd;
        value = Unk_Mul(value, known);
    }
    s32 rate = Unk_7f7b60(Unk_Species(target), static_cast<Unk_84af60_Poke*>(target)->field_33d, 8);
    if (item == 0x1ef)
        rate = Unk_WeightRate(rate, target);
    value = rate * value;
    s32 ball = Unk_84b4c0(battle, con, poke, target, item);
    if (item != 0x353 && Unk_84b890(target))
        ball = 0x19a;
    s32 result = static_cast<u32>(Unk_Mul(ball, value)) / most;
    u16 level = Unk_7eef50(static_cast<const Unk_7ee6b0*>(target), 0x11);
    if (level <= 20)
        result = static_cast<s32>((30 - level) * result) / 10;
    switch (Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(target))) {
        case 2:
        case 3:
            result = Unk_Mul(result, 0x2800);
            break;
        case 1:
        case 4:
        case 5:
            result = Unk_Mul(result, 0x1800);
            break;
    }
    return Unk_Mul(result, ratio);
}

// 0x710084b4c0
// The factor of the ball itself.
s32 Unk_84b4c0(void* battle, void* con, void* poke, void* target, u16 item) {
    switch (item) {
        case 3:
            return 0x1800;
        case 2:
            return 0x2000;
        case 0x1ec:
            if (static_cast<s32>(Unk_7eef50(static_cast<const Unk_7ee6b0*>(target), 0x19)) > 99)
                return 0x4000;
            break;
        case 0x353:
            return Unk_84b890(target) ? 0x5000 : 0x19a;
        case 0x1ed: {
            u8 level = Unk_7eef50(static_cast<const Unk_7ee6b0*>(poke), 0x11);
            u8 other = Unk_7eef50(static_cast<const Unk_7ee6b0*>(target), 0x11);
            if (Unk_AtMost(other, level / 4))
                return 0x8000;
            if (Unk_AtMost(other, level / 2))
                return 0x4000;
            return Unk_IsLower(other, level) ? 0x2000 : 0x1000;
        }
        case 0x1ee:
            if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(battle), 1))
                return 0x4000;
            break;
        case 0x1f0: {
            u16 species = Unk_Species(poke);
            u32 gender = Unk_7eef50(static_cast<const Unk_7ee6b0*>(poke), 0x14);
            u16 otherSpecies = Unk_Species(target);
            u32 otherGender = Unk_7eef50(static_cast<const Unk_7ee6b0*>(target), 0x14);
            if (species == otherSpecies && gender != otherGender)
                return 0x8000;
            break;
        }
        case 0x1f2: {
            Unk_76bf30(Unk_Species(target), static_cast<Unk_84af60_Poke*>(target)->field_33d);
            u8 count = Unk_76bfa0_call();
            for (u8 i = 0; i < count; i++) {
                if (Unk_76bfb0_call(i) == 8 && Unk_76bfc0_call(i) == 0x51)
                    return 0x4000;
            }
            break;
        }
        case 6:
            if (Unk_7f0670(static_cast<const Unk_7ee6b0*>(target), 0xa) ||
                Unk_7f0670(static_cast<const Unk_7ee6b0*>(target), 6))
                return 0x3800;
            break;
        case 7:
            if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(battle), 1) ||
                Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(battle), 2))
                return 0x3800;
            break;
        case 8: {
            u16 level = Unk_7eef50(static_cast<const Unk_7ee6b0*>(target), 0x11);
            if (level < 30) {
                u16 value = 41 - level;
                if (value > 40)
                    value = 40;
                return UNK_84AF60_FIXED(value) / 10;
            }
            break;
        }
        case 9:
            if (Unk_7cafe0(reinterpret_cast<u64>(battle), reinterpret_cast<u64>(target)))
                return 0x3800;
            break;
        case 0xa: {
            s32 turns = Unk_7ff460(Unk_7fe340_getField2a8(static_cast<const Unk_7fe340*>(con)), 0);
            s32 value = turns * 0x4cd + 0x1000;
            return value < 0x4000 ? value : 0x4000;
        }
        case 0xd: {
            const u8* place = Unk_7caf40_get(static_cast<const Unk_7caf40*>(battle));
            u32 time = Unk_eafab0();
            if (*place != 0)
                return 0x3000;
            if (time >= 2 && time <= 4)
                return 0x3000;
            break;
        }
        case 0xf:
            if (Unk_7ff460(Unk_7fe340_getField2a8(static_cast<const Unk_7fe340*>(con)), 0) == 0)
                return 0x5000;
            break;
        case 0x240:
            if (Unk_7ef5d0(static_cast<Unk_7ee6b0*>(target), 1))
                return 0x4000;
            break;
    }
    return 0x1000;
}
