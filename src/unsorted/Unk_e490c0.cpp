// Scope: common
//
// What the sky and the ground's effects of a map do each frame: the picture's settings go on to
// what they are to be, the objects of the sky follow the camera, and effects are put on the ground
// in front of it. Placeholder names: rename once the classes are known.
#include <algorithm>

#include <nn/os.h>
#include <nn/util.h>

#include "contents/pokecamp/source/Unk_ea2670.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "gflib3/Unk_Random128.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_2399140.h"
#include "unsorted/Unk_e4a0d0.h"

struct Unk_e490c0_Vec {
    float32x4_t field_0;
};

// What has a place and is turned.
class Unk_e490c0_Node : public Unk_239a418 {
public:
    void Unk_SetRotation(float32x4_t rotation) {
        field_c0 = true;
        field_a0.field_0 = rotation;
    }
    void Unk_SetPosition(float32x4_t position) {
        field_b0.field_0 = position;
        field_c0 = true;
    }

    u8 _60[0x40];
    Unk_e490c0_Vec field_a0;
    Unk_e490c0_Vec field_b0;
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_e490c0_Node, field_b0, 0xb0);
class Unk_23c1a68 : public Unk_e490c0_Node {};
extern template Unk_23c1a68* Unk_New::Create<Unk_23c1a68>(Unk_239a418_Allocator*);
class Unk_23c1b18 : public Unk_239a418 {};
class Unk_23a19c8;
class Unk_27771c8;

using Unk_e490c0_Camera = Unk_ea2670_Function<bool(Unk_e490c0_Vec*, Unk_e490c0_Vec*)>;

struct Unk_e490c0_FileObject {
    u8 _0[0x170];
    bool field_170;
};
struct Unk_e490c0_File {
    bool IsLoaded() const { return field_8 != nullptr && field_8->field_170; }

    void* field_0;
    Unk_e490c0_FileObject* field_8;
    u8 _10[0x100];
};
PKMN_SIZE_ASSERT(Unk_e490c0_File, 0x110);

struct Unk_c5ac00;
struct Unk_e4a0d0_Self;
struct Unk_e490c0_Self {
    void* field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x44];
    u32 field_54;
    u8 _58[3];
    bool field_5b;
    u8 _5c[0x14];
    Unk_c5ac00* field_70;
    u64 field_78;
    u8 _80[0x10];
    void* field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    u8 _a0[0x10];
    Unk_e490c0_Camera field_b0;
    Unk_e490c0_Camera field_130;
    u8 _1b0[0xc0];
    f32 field_270;
    f32 field_274;
    f32 field_278;
    f32 field_27c;
    f32 field_280;
    f32 field_284;
    s32 field_288;
    s32 field_28c;
    f32 field_290;
    u8 _294[0xcc0 - 0x294];
    bool field_cc0;
    u8 _cc1[0xcf4 - 0xcc1];
    s32 field_cf4;
    s32 field_cf8;
    f32 field_cfc;
    f32 field_d00;
    u8 _d04[0x1730 - 0xd04];
    u8 field_1730[0xa20];
    s32 field_2150;
    f32 field_2154;
    f32 field_2158;
    f32 field_215c;
    bool field_2160;
    f32 field_2164;
    u8 _2168[8];
    Unk_e490c0_File field_2170[4];
    u32 field_25b0[4];
    Unk_239a418_Ref<Unk_23c1a68> field_25c0[4];
    u8 _25e0[0x20];
    Unk_239a418_Ref<Unk_23c1a68> field_2600[16];
};
PKMN_OFFSET_ASSERT(Unk_e490c0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_e490c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e490c0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_e490c0_Self, field_cc0, 0xcc0);
PKMN_OFFSET_ASSERT(Unk_e490c0_Self, field_cf4, 0xcf4);
PKMN_OFFSET_ASSERT(Unk_e490c0_Self, field_1730, 0x1730);
PKMN_OFFSET_ASSERT(Unk_e490c0_Self, field_2150, 0x2150);
PKMN_OFFSET_ASSERT(Unk_e490c0_Self, field_2170, 0x2170);
PKMN_OFFSET_ASSERT(Unk_e490c0_Self, field_25c0, 0x25c0);
PKMN_OFFSET_ASSERT(Unk_e490c0_Self, field_2600, 0x2600);

struct Unk_e490c0_Global {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
struct Unk_e490c0_Pair {
    u64 field_0;
    u64 field_8;
};
struct Unk_68da30;
struct Unk_68da40;
struct Unk_5c6930;
template <class T>
struct Unk_59bee0_Tag {};
struct Unk_e4a650_Match {};

void Unk_c5abb0(void*, f32);
void Unk_c5ac00_call(Unk_c5ac00* self, void* value);
void Unk_e4a0d0(Unk_e4a0d0_Self* self, struct Unk_e4a0d0_Params* out, f32 t);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);
void Unk_ea0fd0(u64 from, void* to);
void Unk_ea9cc0(void* object, void* nodes);
bool Unk_5c8dd0(void*, void*, void*, u32, void*);
bool Unk_5c6930_getField8(const Unk_5c6930* self);
void* Unk_98eec0(void*, void*, void*);
void Unk_5d99d0(Unk_239a418* self, const Unk_239a418_Ref<Unk_23c1b18>& child);
void Unk_68d630(void* effect, void* name);
void Unk_68da40_update(const Unk_68da40*, u64);
void Unk_68d950(void* effect, bool visible);
void Unk_68d9f0(void* effect);
u64 Unk_68da30_call(const Unk_68da30*);
template <class T>
T* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T>&);
void Unk_e4a650(Unk_27771c8* owner, const Unk_e4a650_Match& match);
void Unk_e49a00(void* a0);

inline float32x4_t Unk_e490c0_Make(f32 x, f32 y, f32 z) {
    float32x4_t v = vdupq_n_f32(0.0f);
    v = vsetq_lane_f32(x, v, 0);
    v = vsetq_lane_f32(y, v, 1);
    return vsetq_lane_f32(z, v, 2);
}
// Where the sky's object is put, and how it's turned, when the camera isn't followed.
const float32x4_t kUnk_e490c0_Place = Unk_e490c0_Make(20000.0f, 0.0f, 20000.0f);
const float32x4_t kUnk_e490c0_Angles = Unk_e490c0_Make(0.0f, -90.0f, 0.0f);

namespace {
inline float32x4_t Unk_Ahead(const float32x4_t& from, const float32x4_t& way, f32 far) {
    return from + way * far;
}
inline f32 Unk_LerpBy(f32 from, f32 to, f32 rate) {
    return from + rate * (to - from);
}
inline s32 Unk_Clamp(s32 v, s32 lo, s32 hi) {
    return v < lo ? lo : hi < v ? hi : v;
}
// The vector scaled to length 1. It has to have a length.
inline float32x4_t Unk_Direction(float32x4_t v) {
    float32x4_t sq = vmulq_f32(v, v);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    if (!(vget_lane_f32(sum, 0) > 0.0f))
        nn::diag::detail::AbortImpl("", "", "", 0);
    return Unk_Normalize(v);
}
// Turns a vector round the y axis against an angle in degrees.
inline float32x4_t Unk_Turned(float32x4_t v, f32 degree) {
    u32 index =
        static_cast<s64>(-(degree * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                     nn::util::detail::FloatDegree180)));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    f32 sin = sample.field_4 + sample.field_c * rest;
    f32 cos = sample.field_0 + sample.field_8 * rest;
    f32 x = vgetq_lane_f32(v, 0);
    f32 z = vgetq_lane_f32(v, 2);
    v = vsetq_lane_f32(cos * x - sin * z, v, 0);
    v = vsetq_lane_f32(sin * x + cos * z, v, 2);
    return vsetq_lane_f32(0.0f, v, 3);
}
inline float32x4_t Unk_RotationOf(float32x4_t degrees) {
    const f32 scale = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180;
    return Unk_972c70(scale * degrees[1], scale * degrees[0], scale * degrees[2]);
}
// Where the global's object is.
inline void Unk_PlaceOf(Unk_e490c0_Pair& place, const Unk_239a418_Ref<Unk_239a418>& where) {
    place = {};
    Unk_239a418_Ref<Unk_239a418> object(where);
    if (object.m_ptr != nullptr)
        Unk_ea0fd0(reinterpret_cast<u64>(object.m_ptr), &place);
    else
        Unk_ea0fd0(0, &place);
}
struct Unk_EffectMaker {
    void* field_0;
};
inline Unk_239a418* Unk_MakeEffect(Unk_239a418_Allocator* allocator,
                                   Unk_239a418_Ref<Unk_239a418>& resource) {
    Unk_EffectMaker maker;
    return static_cast<Unk_239a418*>(Unk_98eec0(&maker, allocator, &resource));
}
template <class T>
inline Unk_239a418_Ref<T> Unk_Hold(T* object) {
    if (object != nullptr)
        static_cast<Unk_239a458*>(object)->vf4();
    Unk_239a418_Ref<T> ref;
    ref.m_ptr = object;
    return ref;
}
// Puts an effect at a place of the ground, in the first slot that's free.
inline void Unk_PutEffect(Unk_e490c0_Self* self,
                          Unk_e490c0_Pair& place,
                          Unk_239a418_Ref<Unk_239a418>& resource,
                          Unk_e490c0_File& file,
                          float32x4_t position) {
    for (s32 i = 0; i < 16; i++) {
        Unk_239a418_Ref<Unk_23c1a68>& slot = self->field_2600[i];
        if (slot.m_ptr != nullptr)
            continue;
        Unk_23c1a68* object = Unk_New().Create<Unk_23c1a68>(self->field_8);
        slot = Unk_239a418_Ref<Unk_23c1a68>(object);
        Unk_ea9cc0(object, &place);
        Unk_23c1a68* made = slot.m_ptr;
        Unk_239a418* effect = Unk_MakeEffect(made->field_8, resource);
        Unk_5d99d0(made, Unk_Hold(static_cast<Unk_23c1b18*>(effect)));
        Unk_68d630(effect, &file);
        Unk_68da40_update(reinterpret_cast<const Unk_68da40*>(effect), self->field_78);
        Unk_68d950(effect, true);
        slot.m_ptr->Unk_SetPosition(position);
        break;
    }
}
}  // namespace

// 0x7100e490c0
void Unk_e490c0(Unk_e490c0_Self* self) {
    if (self->field_54 == 2) {
        const s32 frames = self->field_5b ? 1 : self->field_288;
        if (self->field_cf4 < frames) {
            self->field_cf4 = Unk_Clamp(self->field_cf4 + 1, 0, frames);
            self->field_d00 =
                Unk_LerpBy(self->field_cfc, self->field_290,
                           static_cast<f32>(self->field_cf4) / static_cast<f32>(frames));
            Unk_c5abb0(self->field_70, self->field_d00);
            Unk_e4a0d0(reinterpret_cast<Unk_e4a0d0_Self*>(self),
                       reinterpret_cast<struct Unk_e4a0d0_Params*>(self->field_1730),
                       static_cast<f32>(self->field_cf4) / static_cast<f32>(frames));
            Unk_c5ac00_call(self->field_70, self->field_1730);
        }
        if (self->field_2150 >= 0) {
            self->field_2150 = std::min(self->field_2150 + 1, self->field_288);
            self->field_215c =
                Unk_Lerp(self->field_2154, self->field_2158,
                         static_cast<f32>(self->field_2150) / static_cast<f32>(self->field_288));
            Unk_c5abb0(self->field_70, self->field_215c);
            if (self->field_2150 >= self->field_288)
                self->field_2150 = -1;
        }
    }
    if (self->field_2170[0].IsLoaded()) {
        Unk_e490c0_Vec position = {};
        Unk_e490c0_Vec direction;
        direction.field_0 = float32x4_t{0.0f, 0.0f, -1.0f, 0.0f};
        if (self->field_b0(&position, &direction)) {
            direction.field_0 = Unk_Direction(direction.field_0);
            if (self->field_cc0) {
                position.field_0 =
                    Unk_Turned(vdupq_n_f32(0.0f), kUnk_e490c0_Angles[1]) + kUnk_e490c0_Place;
                self->field_25c0[0].m_ptr->Unk_SetRotation(Unk_RotationOf(kUnk_e490c0_Angles));
            }
            self->field_25c0[0].m_ptr->Unk_SetPosition(
                Unk_Ahead(position.field_0, direction.field_0, self->field_270));
        }
    }
    if (self->field_2170[2].IsLoaded()) {
        Unk_e490c0_Vec position;
        Unk_e490c0_Vec direction;
        if (self->field_b0(&position, &direction)) {
            const float32x4_t up = {0.0f, 1.0f, 0.0f, 0.0f};
            self->field_25c0[2].m_ptr->Unk_SetPosition(
                Unk_Ahead(position.field_0, up, self->field_274));
        }
    }
    if (self->field_2170[3].IsLoaded()) {
        Unk_e490c0_Vec position;
        Unk_e490c0_Vec direction;
        if (self->field_130(&position, &direction)) {
            direction.field_0 = Unk_Direction(direction.field_0);
            self->field_25c0[3].m_ptr->Unk_SetPosition(
                Unk_Ahead(position.field_0, direction.field_0, self->field_278));
        }
    }
    if (self->field_2160) {
        Unk_e490c0_Pair place;
        Unk_PlaceOf(place, reinterpret_cast<const Unk_e490c0_Global*>(Unk_24ba5a8)->field_60);
        self->field_2164 = self->field_2164 + self->field_280;
        const s32 count = static_cast<s32>(self->field_2164);
        self->field_2164 -= static_cast<f32>(count);
        for (u32 i = 0; i < static_cast<u32>(count); i++) {
            const s32 first = Unk_RandomIn(-10000, 10000);
            const s32 second = Unk_RandomIn(-10000, 10000);
            const float32x4_t offset = Unk_e490c0_Make(
                static_cast<f32>(first) / 10000.0f * self->field_284, self->field_27c,
                static_cast<f32>(second) / 10000.0f * self->field_284);
            Unk_e490c0_Vec position;
            Unk_e490c0_Vec direction;
            if (!self->field_b0(&position, &direction))
                continue;
            direction.field_0 = Unk_Direction(direction.field_0);
            const float32x4_t middle =
                offset + position.field_0 + direction.field_0 * self->field_284;
            float32x4_t from = middle + float32x4_t{0.0f, 100000.0f, 0.0f, 0.0f};
            float32x4_t to = middle - float32x4_t{0.0f, 100000.0f, 0.0f, 0.0f};
            Unk_2399140 hit;
            Unk_5c8dd0(self->field_90, &from, &to, 4, &hit);
            if (Unk_5c6930_getField8(reinterpret_cast<const Unk_5c6930*>(&hit))) {
                const float32x4_t ground = hit.Unk_5c68f0().field_0.field_0;
                Unk_PutEffect(self, place, self->field_98, self->field_2170[1], ground);
            }
        }
        for (s32 i = 0; i < 16; i++) {
            Unk_239a418_Ref<Unk_23c1a68>& slot = self->field_2600[i];
            if (slot.m_ptr == nullptr)
                continue;
            Unk_23a19c8* effect = Unk_59bee0(reinterpret_cast<Unk_27771c8*>(slot.m_ptr),
                                             Unk_59bee0_Tag<Unk_23a19c8>());
            if (Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(effect)) != 0)
                continue;
            Unk_68d9f0(effect);
            Unk_e4a650(reinterpret_cast<Unk_27771c8*>(slot.m_ptr), Unk_e4a650_Match());
            slot.Reset();
        }
    }
    Unk_e49a00(self);
}
