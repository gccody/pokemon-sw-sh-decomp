// Scope: common
// The stirring at the camp's cooking: how far the sticks (0x71011d37a0) or the controllers
// (0x71011d3a00) turned the ladle, where that puts it (0x71011d33b0), and what is heard and felt of
// it (0x71011d3d00). Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <nn/util.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5be980.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_112e3d0;
struct Unk_112eaf0;
struct Unk_11d2680;
struct Unk_23a8100_Self;
struct Unk_241b710_Self;
struct Unk_241c218_Pair;
struct Unk_ea3d10;
struct Unk_ea3d20;
struct Unk_ea4800;
struct Unk_ea4810;
u8* Unk_ea3d10_getField70Ptr(Unk_ea3d10* self);
u8* Unk_ea4800_getFieldb8Ptr(Unk_ea4800* self);
u8* Unk_ea4810_getFieldb0Ptr(Unk_ea4810* self);
u8* Unk_ea3d20_getField160Ptr(Unk_ea3d20* self);
struct Unk_ea8c70_List;
u32 Unk_ea8c70(const Unk_ea8c70_List* list, const u64* key);
void Unk_ea8100(void* list, u32 index, u32 side);
void Unk_ea7ec0(void* list, u32 index, u64 values, u32 side, f32 rate);
void Unk_794330(Unk_23a8100_Self* self, const void* name);
bool Unk_112e3d0_getField75(const Unk_112e3d0* self);
f32 Unk_112eaf0_getField78(const Unk_112eaf0* self);
const float32x4_t& Unk_112ea00(Unk_241b710_Self* self);
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& place);
bool Unk_11d2680_getField82(const Unk_11d2680* self);
bool Unk_11d25c0();
extern u8* Unk_24ba4f0;
extern u8* Unk_24ba608;
extern const u64 Unk_1f2f280 __attribute__((visibility("hidden")));
// Easing functions, by kind.
extern f32 (*const Unk_23c1e98[])(f32 t);

// The sounds: slot 3 sets one's value.
class Unk_23a8100 {
public:
    virtual ~Unk_23a8100();
    virtual void vf2();
    virtual void vf3(u64 name, u32 arg2, f32 value);
};

// What reads the controllers: slot 3 gives one's state.
struct Unk_11d3a00_Way {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_11d3a00_State {
    u8 _0[0x10];
    Unk_11d3a00_Way field_10;
    Unk_11d3a00_Way field_1c;
    u8 _28[0x38];
};
PKMN_SIZE_ASSERT(Unk_11d3a00_State, 0x60);
class Unk_11d3a00_Input {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 index, Unk_11d3a00_State* state);
};
struct Unk_11d3a00_Inputs {
    u8 _0[0x210];
    Unk_11d3a00_Input* field_210;
};
PKMN_OFFSET_ASSERT(Unk_11d3a00_Inputs, field_210, 0x210);

struct Unk_11d37a0_Stick {
    f32 field_0;
    f32 field_4;
};

inline f32 Unk_LengthSqOf(float32x4_t v) {
    return vgetq_lane_f32(Unk_LengthSq(v), 0);
}
template <int N>
inline f32 Unk_Average(const f32 (&values)[N]) {
    f32 sum = 0.0f;
    for (f32 value : values)
        sum += value;
    return sum / static_cast<f32>(N);
}

// The last few of a number, and what they were before the last one.
template <int N>
struct Unk_11d37a0_Last {
    void Add(f32 value) {
        __builtin_memcpy(field_before, field_values, sizeof(field_values));
        field_values[field_count++ % N] = value;
    }

    f32 field_values[N];
    f32 field_before[N];
    u32 field_count;
};

struct Unk_11d37a0_Self {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80;
    bool field_81;
    bool field_82;
    u8 _83[0x1d];
    float32x4_t field_a0;  // the middle
    float32x4_t field_b0;  // where the ladle was
    float32x4_t field_c0;
    f32 field_d0;                      // the way it went
    f32 field_d4;                      // the angle before
    f32 field_d8;                      // the angle
    Unk_11d37a0_Last<10> field_dc[2];  // each controller's turns
    Unk_11d37a0_Last<5> field_184;     // the ways it went
    Unk_11d37a0_Last<3> field_1b0;     // the angles it turned
    u8 _1cc[0x4];
    float32x4_t field_1d0;
    f32 field_1e0;
    f32 field_1e4;
    f32 field_1e8;
    u8 _1ec[0x8];
    f32 field_1f4;
    f32 field_1f8;
    f32 field_1fc;
    // Whether the first controller turns more.
    bool field_200;
    // Whether each stick is held.
    bool field_201;
    bool field_202;
};
PKMN_OFFSET_ASSERT(Unk_11d37a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11d37a0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_11d37a0_Self, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_11d37a0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_11d37a0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_11d37a0_Self, field_1f4, 0x1f4);
PKMN_OFFSET_ASSERT(Unk_11d37a0_Self, field_201, 0x201);

inline f32 Unk_TimeOf(const Unk_11d37a0_Self* self) {
    return Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(self));
}
inline const float32x4_t& Unk_PlaceOf(Unk_11d37a0_Self* self) {
    return Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self));
}

void Unk_11d37a0(Unk_11d37a0_Self* self);
void Unk_11d3a00(Unk_11d37a0_Self* self);
void Unk_11d3d00(Unk_11d37a0_Self* self);

// The sine and the cosine of an angle, from the SDK's samples.
struct Unk_11d33b0_Angle {
    explicit Unk_11d33b0_Angle(f32 radian) {
        const u32 index =
            static_cast<s64>(radian * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                       nn::util::detail::FloatPi));
        sample = &nn::util::detail::SinCosSampleTable[index >> 24];
        rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    }
    f32 Sin() const { return sample->field_0 + sample->field_8 * rest; }
    f32 Cos() const { return sample->field_4 + sample->field_c * rest; }

    const nn::util::detail::Unk_SinCosSample* sample;
    f32 rest;
};

struct Unk_11d33b0_Words {
    u64 field_0;
    u64 field_8;
};
inline f32 Unk_Lerp(f32 from, f32 to, f32 rate) {
    return from + (to - from) * rate;
}

// 0x71011d33b0
void Unk_11d33b0(Unk_11d37a0_Self* self) {
    reinterpret_cast<Unk_11d33b0_Words&>(self->field_b0) =
        reinterpret_cast<const Unk_11d33b0_Words&>(Unk_PlaceOf(self));
    self->field_d4 = self->field_d8;
    if (self->field_1f4 > 0.0f) {
        const f32 time = Unk_TimeOf(self);
        const f32 left = self->field_1f4 - time;
        self->field_1f4 = left < 0.0f ? 0.0f : left;
        const f32 rate = 1.0f - self->field_1f4 / 0.128f;
        self->field_d8 = Unk_Lerp(self->field_1f8, self->field_1fc, Unk_23c1e98[0](rate));
    }
    if (self->field_81) {
        const f32 half = self->field_d8 * 0.5f;
        const f32 wave = (self->field_7c & 1) == 0 ? Unk_11d33b0_Angle(half).Sin()
                                                   : Unk_11d33b0_Angle(half).Cos();
        const f32 speed = self->field_1e4 + self->field_1e8 * __builtin_fabsf(wave);
        self->field_d8 += Unk_TimeOf(self) * speed;
    } else if (self->field_82) {
        Unk_11d37a0(self);
        if (Unk_11d25c0())
            Unk_11d3a00(self);
    }
    self->field_1b0.Add(self->field_d8 - self->field_d4);
    self->field_d8 = self->field_d4 + Unk_Average(self->field_1b0.field_values);
    const Unk_11d33b0_Angle angle(self->field_d8);
    const f32 x = angle.Sin() * 26.5f;
    const f32 z = angle.Cos() * 26.5f;
    const float32x4_t place = self->field_a0 + float32x4_t{x, 0.0f, z, 0.0f};
    Unk_112e920(reinterpret_cast<Unk_239a418*>(self),
                reinterpret_cast<const Unk_241c218_Pair&>(place));
    const f32 way = Unk_Length(Unk_PlaceOf(self) - self->field_b0);
    self->field_d0 += way;
    self->field_184.Add(way);
    Unk_11d3d00(self);
}

// 0x71011d37a0
void Unk_11d37a0(Unk_11d37a0_Self* self) {
    u8* pad = Unk_ea3d10_getField70Ptr(reinterpret_cast<Unk_ea3d10*>(Unk_24ba608));
    const Unk_11d37a0_Stick left = *reinterpret_cast<const Unk_11d37a0_Stick*>(
        Unk_ea4800_getFieldb8Ptr(reinterpret_cast<Unk_ea4800*>(pad)));
    const Unk_11d37a0_Stick right = *reinterpret_cast<const Unk_11d37a0_Stick*>(
        Unk_ea4810_getFieldb0Ptr(reinterpret_cast<Unk_ea4810*>(pad)));
    self->field_201 = false;
    self->field_202 = false;
    float32x4_t way = vcombine_f32(float32x2_t{left.field_0 + right.field_0, 0.0f},
                                   float32x2_t{left.field_4 + right.field_4, 0.0f});
    if (Unk_Length(way) > 1.0f)
        way = Unk_Normalize(way);
    if (Unk_LengthSqOf(way) < 0.05f * 0.05f) {
        self->field_1d0 = way;
        return;
    }
    self->field_201 = Unk_Length(float32x4_t{left.field_0, left.field_4, 0.0f, 0.0f}) > 0.02f;
    self->field_202 = Unk_Length(float32x4_t{right.field_0, right.field_4, 0.0f, 0.0f}) > 0.02f;
    const float32x4_t before = self->field_1d0;
    if (Unk_LengthSqOf(before) < 0.65f * 0.65f) {
        self->field_1d0 = before + (way - before) * 0.5f;
        self->field_d8 += Unk_Average(self->field_1b0.field_values) * 0.5f;
        return;
    }
    float32x4_t turn = (way - before) * Unk_Length(way) * 0.8f;
    if (Unk_LengthSqOf(turn) > 0.62831855f * 0.62831855f)
        turn = turn * (0.62831855f / Unk_Length(turn));
    self->field_d8 += Unk_Length(turn);
    self->field_1d0 = way;
}

// How far a controller turned the ladle.
inline f32 Unk_TurnOf(Unk_11d37a0_Self* self, u32 index) {
    Unk_11d3a00_State state;
    reinterpret_cast<Unk_11d3a00_Inputs*>(
        Unk_ea3d20_getField160Ptr(reinterpret_cast<Unk_ea3d20*>(Unk_24ba608)))
        ->field_210->vf3(index, &state);
    if (__builtin_fabsf(state.field_1c.y) < 0.1f)
        return 0.0f;
    const f32 y = state.field_10.y;
    const f32 z = state.field_10.z;
    const f32 rate = __builtin_fabsf(y) < 0.1f ? 0.025f : 1.0f;
    self->field_c0 = vcombine_f32(float32x2_t{-state.field_10.x, 0.0f}, float32x2_t{-z, 0.0f});
    return Unk_Length(self->field_c0) * 6.2f * Unk_TimeOf(self) * rate;
}

// 0x71011d3a00
void Unk_11d3a00(Unk_11d37a0_Self* self) {
    for (s32 i = 0; i < 2; ++i)
        self->field_dc[i].Add(Unk_TurnOf(self, i + 1));
    const f32 first = Unk_Average(self->field_dc[0].field_values);
    const f32 second = Unk_Average(self->field_dc[1].field_values);
    self->field_d8 += first;
    self->field_d8 += second;
    self->field_200 = first > second;
}

struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_11d3d00_Vector {
    union {
        f32 f[4];
        float32x4_t v;
    };
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    const Unk_11d3d00_Vector& Unk_Place() const { return field_b0; }

    u8 _60[0x50];
    Unk_11d3d00_Vector field_b0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);

// How far the ladle is from its owner's last place, 0 when it isn't there.
inline f32 Unk_WayOf(Unk_11d37a0_Self* self) {
    if (!Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(self)))
        return 0.0f;
    return Unk_Length(Unk_Lock<Unk_27771c8>(self->field_68).m_ptr->Unk_Place().v - self->field_b0);
}
inline const void* Unk_AddressOf(const Unk_5cfaf0_Name& name) {
    return &name;
}
inline u64 Unk_WordOf(const Unk_5cfaf0_Name& name) {
    return reinterpret_cast<u64>(&name);
}

// How strong each kind of the controller's shaking is (the rest isn't set).
struct Unk_11d3d00_Shake {
    f32 field_0;
    u32 field_4;
    f32 field_8;
    u32 field_c;
};
// Shakes one side of the controller only.
inline void Unk_ShakeOne(Unk_ea8c70_List* list,
                         const Unk_11d3d00_Shake& shake,
                         u32 side,
                         u32 other) {
    Unk_ea8100(list, Unk_ea8c70(list, &Unk_1f2f280), other);
    Unk_ea7ec0(list, Unk_ea8c70(list, &Unk_1f2f280), reinterpret_cast<u64>(&shake), side, 1.0f);
}

// 0x71011d3d00
void Unk_11d3d00(Unk_11d37a0_Self* self) {
    if (!Unk_11d2680_getField82(reinterpret_cast<const Unk_11d2680*>(self)))
        return;
    if (self->field_1e0 > 0.0f)
        self->field_1e0 -= Unk_TimeOf(self);
    if (self->field_1e0 <= 0.0f && Unk_Average(self->field_184.field_before) < 6.0f &&
        Unk_Average(self->field_184.field_values) >= 6.0f) {
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0 + 0x108),
                   Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_Mix")));
        self->field_1e0 = 0.2f;
    }
    const f32 way = Unk_WayOf(self) > 22.0f ? 22.0f : Unk_WayOf(self);
    reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0 + 0x108)
        ->Unk_23a8100::vf3(Unk_WordOf(Unk_5cfaf0_Name("Camp_MixVelocity")), 0,
                           way * 100.0f / 22.0f);
    Unk_ea8c70_List* list = reinterpret_cast<Unk_ea8c70_List*>(Unk_24ba608 + 0x390);
    Unk_11d3d00_Shake shake;
    shake.field_0 = shake.field_8 = way / 22.0f;
    const bool second = self->field_202;
    const bool first = self->field_201;
    if (!second) {
        if (first) {
            Unk_ShakeOne(list, shake, 2, 1);
        } else {
            if (!self->field_200)
                Unk_ShakeOne(list, shake, 2, 1);
            else
                Unk_ShakeOne(list, shake, 1, 2);
            return;
        }
    } else if (first) {
        Unk_ea7ec0(list, Unk_ea8c70(list, &Unk_1f2f280), reinterpret_cast<u64>(&shake), 0, 1.0f);
    } else {
        Unk_ShakeOne(list, shake, 1, 2);
    }
    self->field_201 = false;
    self->field_202 = false;
}
