// Scope: common
// Places the objects that a camp's four places keep around its centre, and what the places are
// told of them (0x7101207ed0), with the pieces of std::sort it uses. Placeholder names: rename
// once the classes are known.
#include <algorithm>
#include <iterator>

#include <arm_neon.h>
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1157ef0.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_SinCos.h"

struct Unk_1108720;
struct Unk_1134fa0;
const Unk_1108720** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
u32 Unk_1108720_call(const Unk_1108720*);
u32 Unk_1108a50(void*);

namespace {

struct Order {
    static u32 Unk_Product(Unk_1134fa0* object) {
        return Unk_1108720_call(*Unk_1134fa0_getField710Ptr(object)) *
               Unk_1108a50(const_cast<Unk_1108720*>(*Unk_1134fa0_getField710Ptr(object)));
    }

    // Missing objects first, then the ones with the larger product of the two numbers.
    inline bool operator()(Unk_1134fa0* a, Unk_1134fa0* b) const {
        if (!a && !b)
            return true;
        if (!a && b)
            return false;
        if (a && !b)
            return true;
        return Unk_Product(a) > Unk_Product(b);
    }
};

}  // namespace

// The camp's object: its type getter is out of line (0x710117dca0).
struct Unk_1207ed0_Parts : public Unk_239a418 {
    u8 _60[0x4d8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_4d8;
    Unk_239a418_Ref<Unk_239a418> field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_1207ed0_Parts, field_4d8, 0x4d8);
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref2<Unk_1207ed0_Parts> Unk_Parts() const { return field_3c0; }

    u8 _60[0x358 - 0x60];
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
    u8 _360[0x3c0 - 0x360];
    Unk_239a418_Ref<Unk_1207ed0_Parts> field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3c0, 0x3c0);

struct Unk_117ab20_Places {
    u64 field_0[8];
};
PKMN_SIZE_ASSERT(Unk_117ab20_Places, 0x40);
class Unk_2419c38;
struct Unk_117ab20_Objects {
    Unk_2419c38* field_0[9];
};
PKMN_SIZE_ASSERT(Unk_117ab20_Objects, 0x48);
Unk_117ab20_Objects Unk_117ab20(const Unk_117ab20_Places& places,
                                Unk_239a418_Ref<Unk_1158640_Owner> objects);

struct Unk_1207ed0_Self {
    Unk_241cb78* Unk_CampOrNull() const {
        if (field_68 == nullptr)
            return nullptr;
        return Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(field_68->field_60));
    }

    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0x1d0 - 0x70];
    Unk_117ab20_Places field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_1207ed0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1207ed0_Self, field_1d0, 0x1d0);

// The callable's functions: called, destroyed, copied, moved.
struct Unk_120de40;
struct Unk_120de40_arg1;
struct Unk_120de50;
struct Unk_120de50_arg1;
void* Unk_120dd80(void*, void*) __attribute__((visibility("hidden")));
void Unk_120de30_update() __attribute__((visibility("hidden")));
void Unk_120de40_set(const Unk_120de40*, Unk_120de40_arg1*) __attribute__((visibility("hidden")));
void Unk_120de50_set(const Unk_120de50*, Unk_120de50_arg1*) __attribute__((visibility("hidden")));

struct Unk_1136910;
struct Unk_1179ee0;
class Unk_241b710_Self;
struct Unk_ead0f0_Random;
struct Unk_24ba5a8_Type {
    u8 _0[0x98];
    Unk_ead0f0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_98, 0x98);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
extern float32x4_t Unk_27ecdd0 __attribute__((visibility("hidden")));  // the camp's centre
f32 Unk_ead150(Unk_ead0f0_Random* self, f32 max);
void Unk_120aa20(void* self);
bool Unk_1206ea0(void* self);
Unk_239a418_Ref<Unk_239a418> Unk_117faf0(void* camp);
bool Unk_1179ee0_getField5a(const Unk_1179ee0* self);
s32 Unk_117b050(void* places, Unk_239a418_Ref<Unk_239a418> object);
s32 Unk_117b390(void* places, Unk_239a418_Ref<Unk_239a418> object);
void Unk_117ae70(u64 places, u32 index, void* place);
u32 Unk_1136910_getField368(const Unk_1136910* self);
const Unk_241c218_Pair* Unk_112ea00(Unk_241b710_Self* self);
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& position);

namespace {

struct Unk_120dd80_Captures {
    const Unk_117ab20_Objects* field_0;
};

// What a place is told of its object: a number of it and where it is.
struct Placed {
    u32 field_0 = 0;
    alignas(16) Unk_241c218_Pair field_10 = {};
};
PKMN_OFFSET_ASSERT(Placed, field_10, 0x10);

inline f32 Random(f32 max) {
    return Unk_ead150(Unk_24ba5a8->field_98, max);
}

// The cosine and the sine of an angle, from the SDK's samples.
inline void SinCos(f32& cos, f32& sin, f32 radian) {
    u32 index = static_cast<s64>(radian * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatPi));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    cos = sample.field_0 + sample.field_8 * rest;
    sin = sample.field_4 + sample.field_c * rest;
}

inline float32x4_t Vector(f32 x, f32 y, f32 z, f32 w) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, w});
}

// Moves the object to a place around the centre.
inline void MoveTo(Unk_2419c38* object, float32x4_t place) {
    float32x4_t position = Unk_27ecdd0 + place;
    Unk_112e920(reinterpret_cast<Unk_239a418*>(object),
                reinterpret_cast<const Unk_241c218_Pair&>(position));
}

}  // namespace

// 0x7101207ed0; 0x710120de60, 0x710120e890, 0x710120eb80, 0x710120ed80, 0x710120f010: std::sort
void Unk_1207ed0(void* a0) {
    Unk_1207ed0_Self* self = static_cast<Unk_1207ed0_Self*>(a0);
    Unk_120aa20(self);
    Unk_241cb78* camp = self->Unk_CampOrNull();
    Unk_117ab20_Objects objects =
        Unk_117ab20(self->field_1d0, Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358));
    Unk_1157ef0_ForEach27d8f98(Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                               Unk_ea2670(Unk_120dd80_Captures{&objects},
                                          Unk_TableOf(&Unk_120dd80, &Unk_120de30_update,
                                                      &Unk_120de40_set, &Unk_120de50_set)));
    if (!Unk_1179ee0_getField5a(reinterpret_cast<const Unk_1179ee0*>(Unk_117faf0(camp).m_ptr)) &&
        !Unk_1206ea0(self))
        return;
    std::sort(reinterpret_cast<Unk_1134fa0**>(std::begin(objects.field_0)),
              reinterpret_cast<Unk_1134fa0**>(std::end(objects.field_0)), Order());

    f32 angle = Random(6.2831855f);
    f32 radius = 900.0f;
    for (Unk_2419c38* const& object : objects.field_0) {
        if (object == nullptr)
            break;
        angle += Random(1.0f) * 0.62831855f + 1.2566371f;
        f32 cos;
        f32 sin;
        SinCos(cos, sin, angle);
        float32x4_t place = Vector(radius * cos, 0.0f, radius * sin, 0.0f);
        MoveTo(object, place);
        radius += Random(1.0f) * 40.0f + 40.0f;
    }

    const float32x4_t near[] = {
        Vector(150.0f, 0.0f, 150.0f, 0.0f), Vector(-150.0f, 0.0f, -150.0f, 0.0f),
        Vector(150.0f, 0.0f, -150.0f, 0.0f), Vector(-150.0f, 0.0f, 150.0f, 0.0f)};
    Unk_239a418_Ref<Unk_239a418> first = camp->Unk_Parts().m_ptr->field_4d8;
    Unk_239a418_Ref<Unk_239a418> second = camp->Unk_Parts().m_ptr->field_4e0;
    s32 points = Unk_117b050(&self->field_1d0, Unk_239a418_Ref<Unk_239a418>(first.m_ptr)) +
                 Unk_117b390(&self->field_1d0, Unk_239a418_Ref<Unk_239a418>(second.m_ptr));
    u32 count = 0;
    if (points > 10)
        count = 1;
    if (points > 20)
        count = 2;
    if (points > 30)
        count = 3;
    if (points > 40)
        count = 4;
    if (points > 50)
        count = 5;
    for (u32 i = 0; i < count && std::begin(near) + i < std::end(near); ++i) {
        if (objects.field_0[i] != nullptr)
            MoveTo(objects.field_0[i], near[i]);
    }

    for (u32 i = 0; i < 9; ++i) {
        Placed placed;
        if (objects.field_0[i] != nullptr) {
            placed.field_0 =
                Unk_1136910_getField368(reinterpret_cast<const Unk_1136910*>(objects.field_0[i]));
            placed.field_10 = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(objects.field_0[i]));
        }
        Unk_117ae70(reinterpret_cast<u64>(&self->field_1d0), i, &placed);
    }
}
