// Scope: common
// The camp's cooking: the berries one has thrown in stand in a ring (0x71011e8cc0), and jump into
// the pot, one after the other (0x71011e9050). Placeholder names: rename once the classes are
// known.
#include <arm_neon.h>
#include <cstdio>

#include <nn/util.h>
#include <types.h>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_59bee0.h"
#include "unsorted/Unk_add740_Callable.h"

class Unk_2421f28;
template <>
Unk_2421f28* Unk_59bee0<Unk_2421f28>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_2421f28>&);

struct Unk_241b710_Self;
const float32x4_t* Unk_112ea00(Unk_241b710_Self* self);
// Starts the jump to a place, after a delay.
void Unk_11eae90(void* object, void* position, f32 delay);
// What's called at a point of the jump.
void Unk_11eaa50(u64 object, u32 when, Unk_add740_Callable callable);

class Unk_2422068;
template <>
Unk_2422068* Unk_59bee0<Unk_2422068>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_2422068>&);
u32 Unk_786a40(u32 item, u32 field);
void Unk_11ec3d0(void* object, u64 path);
void Unk_11eaac0(void* object, void* position, f32 delay);
struct Unk_11ea130;
struct Unk_11ea130_arg1;
struct Unk_11ea140;
struct Unk_11ea140_arg1;
void Unk_11ea060(void*) __attribute__((visibility("hidden")));
void Unk_11ea0e0_update() __attribute__((visibility("hidden")));
void Unk_11ea130_set(const Unk_11ea130*, Unk_11ea130_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea140_set(const Unk_11ea140*, Unk_11ea140_arg1*) __attribute__((visibility("hidden")));

struct Unk_11ea1a0;
struct Unk_11ea1a0_arg1;
struct Unk_11ea1b0;
struct Unk_11ea1b0_arg1;
struct Unk_11ea370;
struct Unk_11ea370_arg1;
struct Unk_11ea380;
struct Unk_11ea380_arg1;
void Unk_11ea150(void*) __attribute__((visibility("hidden")));
void Unk_11ea190_update() __attribute__((visibility("hidden")));
void Unk_11ea1a0_set(const Unk_11ea1a0*, Unk_11ea1a0_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea1b0_set(const Unk_11ea1b0*, Unk_11ea1b0_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea1c0(void*) __attribute__((visibility("hidden")));
void Unk_11ea2e0_update() __attribute__((visibility("hidden")));
void Unk_11ea370_set(const Unk_11ea370*, Unk_11ea370_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea380_set(const Unk_11ea380*, Unk_11ea380_arg1*) __attribute__((visibility("hidden")));

// What one has thrown in: up to ten.
struct Unk_11e9050_Items {
    u32 field_0;
    u32 field_4[10];
    u32 field_2c;
};
PKMN_SIZE_ASSERT(Unk_11e9050_Items, 0x30);

// The objects it shows: up to ten, kept as bytes, and most likely how many there are.
struct Unk_11e7c50_Objects {
    Unk_27771c8* const* Unk_Data() const { return reinterpret_cast<Unk_27771c8* const*>(field_0); }

    alignas(8) u8 field_0[10 * 0x8];
    u64 field_50;
};
PKMN_SIZE_ASSERT(Unk_11e7c50_Objects, 0x58);

struct Unk_11e9050_Self {
    u8 _0[0x100];
    Unk_11e9050_Items field_100[4];
    u8 _1c0[0x6a8 - 0x1c0];
    Unk_11e7c50_Objects field_6a8;
    u8 _700[0x800 - 0x700];
    s32 field_800;
    s32 field_804;
};
PKMN_OFFSET_ASSERT(Unk_11e9050_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11e9050_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_11e9050_Self, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_11e9050_Self, field_804, 0x804);

namespace {

// What the callables capture.
struct Unk_Captured {
    Unk_11e9050_Self* field_0;
};

struct Unk_SinCosOf {
    f32 cos;
    f32 sin;
};
// The sine and cosine of an angle, from nn::util's table.
inline Unk_SinCosOf Unk_SampleSinCos(f32 radian) {
    u32 index = static_cast<s64>(radian * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatPi));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    return {sample.field_0 + sample.field_8 * rest, sample.field_4 + sample.field_c * rest};
}

// The quarter turns each of the four starts from.
const f32 Unk_1b13bb0[] = {1.0f, 3.0f, 2.0f, 0.0f};

}  // namespace

// Shows the berries in a ring, each a little after the one before it. Each time the ring starts
// from another side.
// 0x71011e8cc0
void Unk_11e8cc0(Unk_11e9050_Self* self) {
    const Unk_11e9050_Items items = self->field_100[self->field_800];
    u64 count = 0;
    for (u32 item : items.field_4) {
        if (item != 0)
            ++count;
    }
    for (u64 i = 0; i < count; ++i) {
        char path[0x104] = {};
        std::snprintf(path, sizeof(path), "bin/appli/pokecamp/pokecamp_kinomi_%02d.bntx",
                      Unk_786a40(items.field_4[i], 0x17));
        Unk_11ec3d0(Unk_59bee0(self->field_6a8.Unk_Data()[i], Unk_59bee0_Tag<Unk_2422068>()),
                    reinterpret_cast<u64>(path));
        Unk_2421f28* object =
            Unk_59bee0(self->field_6a8.Unk_Data()[i], Unk_59bee0_Tag<Unk_2421f28>());
        const float32x4_t& place = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self));
        constexpr f32 pi = 3.1415927f;
        const f32 start = Unk_1b13bb0[self->field_804] * (pi * 0.5f);
        const f32 index = static_cast<f32>(static_cast<s32>(i));
        const f32 number = static_cast<f32>(static_cast<s32>(count));
        const Unk_SinCosOf turn = Unk_SampleSinCos(index * 2.0f * pi / number + start);
        const Unk_SinCosOf height = Unk_SampleSinCos(index * pi / number);
        float32x4_t position = place + float32x4_t{turn.cos * 60.0f, height.sin * 0.0f + 170.0f,
                                                   turn.sin * 60.0f, 0.0f};
        Unk_11eaac0(object, &position, index * 0.07f);
        if (i == count - 1) {
            Unk_11eaa50(reinterpret_cast<u64>(object), 1,
                        Unk_add740_Callable::Unk_OfAll(Unk_Captured{self}, &Unk_11ea060,
                                                       &Unk_11ea0e0_update, &Unk_11ea130_set,
                                                       &Unk_11ea140_set));
        }
    }
    ++self->field_804;
}

// Has them jump in. The first one says when it's there.
// 0x71011e9050
void Unk_11e9050(Unk_11e9050_Self* self) {
    const Unk_11e9050_Items items = self->field_100[self->field_800];
    u64 count = 0;
    for (u32 item : items.field_4) {
        if (item != 0)
            ++count;
    }
    for (u64 i = 0; i < count; ++i) {
        Unk_2421f28* object =
            Unk_59bee0(self->field_6a8.Unk_Data()[i], Unk_59bee0_Tag<Unk_2421f28>());
        float32x4_t position = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self)) +
                               float32x4_t{0.0f, 60.0f, 0.0f, 0.0f};
        Unk_11eae90(object, &position, 0.22f);
        if (i == 0) {
            Unk_11eaa50(reinterpret_cast<u64>(object), 2,
                        Unk_add740_Callable::Unk_OfAll(Unk_Captured{self}, &Unk_11ea150,
                                                       &Unk_11ea190_update, &Unk_11ea1a0_set,
                                                       &Unk_11ea1b0_set));
            Unk_11eaa50(reinterpret_cast<u64>(object), 3,
                        Unk_add740_Callable::Unk_OfAll(Unk_Captured{self}, &Unk_11ea1c0,
                                                       &Unk_11ea2e0_update, &Unk_11ea370_set,
                                                       &Unk_11ea380_set));
        }
    }
}
