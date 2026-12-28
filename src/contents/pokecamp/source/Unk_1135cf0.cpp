// Scope: common
//
// An object of the camp that goes to a target: when it has been slow for a second, it's there.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <algorithm>
#include <cstring>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_5db1b0.h"
#include "gflib3/Unk_VectorMath.h"

// What the sub-object at +0x370 is told and asked (src/contents/pokecamp/source/Unk_11364d0.cpp).
void Unk_116c4d0(void* self, bool arg);
bool Unk_116d900_call(void* self);
bool Unk_116deb0(void* self);
void Unk_116df70(void* self, bool arg);
float32x4_t Unk_11710c0(void* self);

struct Unk_1135cf0_Entry {
    bool field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1135cf0_Entry, 0x10);

// A vector of four floats, as its lanes or as a whole.
struct Unk_11364d0_Vector {
    union {
        f32 f[4];
        float32x4_t v;
    };
};
PKMN_SIZE_ASSERT(Unk_11364d0_Vector, 0x10);

// Its class is Unk_2419c38 (src/contents/pokecamp/source/Unk_113c3d0.h).
struct Unk_1135cf0_Self {
    u8 _0[0x308];
    u32 field_308;
    bool field_30c;
    bool field_30d;
    u8 _30e[0x370 - 0x30e];
    u8 field_370[0x510 - 0x370];
    Unk_1135cf0_Entry field_510[32];
    u8 _710[0x760 - 0x710];
    Unk_11364d0_Vector field_760;
    u8 _770[0x784 - 0x770];
    u32 field_784;
    u8 _788[0x8];
    Unk_241c218_Callable field_790;
    f32 field_810;
    void* field_818;
};
PKMN_OFFSET_ASSERT(Unk_1135cf0_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_1135cf0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1135cf0_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_1135cf0_Self, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_1135cf0_Self, field_784, 0x784);
PKMN_OFFSET_ASSERT(Unk_1135cf0_Self, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_1135cf0_Self, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_1135cf0_Self, field_818, 0x818);

inline f32 Unk_Seconds(const Unk_23c1b18_Context& context) {
    return static_cast<f32>(static_cast<f64>(context.field_0->vf0(1)->field_8) / 1000000000.0);
}

inline bool Unk_IsSlow(const Unk_1135cf0_Self* self) {
    const float32x4_t speed = Unk_11710c0(self->field_818);
    return Unk_Sum(speed * speed) < 1.0f;
}
inline bool Unk_Waits(Unk_1135cf0_Self* self) {
    if (!Unk_116d900_call(self->field_370) || self->field_308 == 1 || self->field_308 == 4 ||
        self->field_784 == 1)
        return false;
    return Unk_IsSlow(self);
}

// 0x7101135cf0
void Unk_1135cf0(void* a0, void* a1) {
    Unk_1135cf0_Self* self = static_cast<Unk_1135cf0_Self*>(a0);
    const Unk_23c1b18_Context& context = *static_cast<const Unk_23c1b18_Context*>(a1);
    if (Unk_Sum(self->field_760.v * self->field_760.v) == 0.0f)
        return;
    if (std::count_if(std::begin(self->field_510), std::end(self->field_510),
                      [](const Unk_1135cf0_Entry& entry) { return entry.field_0; }) == 0)
        return;
    if (!Unk_Waits(self)) {
        self->field_810 = 0.0f;
    } else {
        if (self->field_810 >= 1.0f) {
            Unk_11364d0_Vector& target = self->field_760;
            if (self->field_790.header.field_0 != 0)
                reinterpret_cast<void (*)(void*)>(self->field_790.header.field_0)(
                    self->field_790.storage);
            std::memset(&target, 0, sizeof(target));
            self->field_30c = false;
            self->field_30d = false;
            Unk_116c4d0(self->field_370, false);
            if ((self->field_308 == 4 || self->field_308 == 1) && !Unk_116deb0(self->field_370))
                Unk_116df70(self->field_370, true);
        }
        const f32 seconds = Unk_Seconds(context);
        self->field_810 += seconds;
    }
}
