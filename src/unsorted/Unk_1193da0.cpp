// Scope: common
#include <arm_neon.h>
#include "gflib3/Unk_VectorMath.h"

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

void Unk_1132310(Unk_2419ad0*, Unk_1132310_Key);
struct Unk_1137070;
struct Unk_11364c0;
float32x4_t* Unk_11635b0(Unk_241b640*);
void Unk_1170840(void*);
bool Unk_116cc60(void*, u32);
void Unk_116d920(void*, u32);
void Unk_11973d0(void*, u64, u32);
bool Unk_11364c0_getField30c(const Unk_11364c0*);
void Unk_1137070_call(Unk_1137070*);
struct Unk_1193da0_Self {
    u8 _0[0xb0];
    float32x4_t field_b0;
    u8 _c0[0x28];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1193da0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1193da0_Self, field_e8, 0xe8);

// 0x7101193da0
Unk_1f2da68_Value Unk_1193da0(void* a0) {
    Unk_1193da0_Self* self = static_cast<Unk_1193da0_Self*>(a0);
    const float32x4_t moved = *Unk_11635b0(static_cast<Unk_241b640*>(a0)) - self->field_b0;
    switch (static_cast<u32>(self->field_e8)) {
        case 0:
            if (Unk_2419ad0* found = Unk_59bee0<Unk_2419ad0>(
                    Unk_1139900_Owner(
                        static_cast<Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(a0)))),
                    {}))
                Unk_1132310(found, Unk_1139900_KeyOf(16));
            Unk_1170840(Unk_11971e0(static_cast<Unk_241b640*>(a0)));
            ++self->field_e8;
        case 1: {
            if (!Unk_116cc60(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 3))
                break;
            Unk_116d920(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 0);
            float32x4_t target = moved + *Unk_11635b0(static_cast<Unk_241b640*>(a0));
            Unk_11973d0(self, reinterpret_cast<u64>(&target), 1);
            ++self->field_e8;
        }
        case 2:
            if (Unk_11364c0_getField30c(reinterpret_cast<const Unk_11364c0*>(
                    Unk_1197110(static_cast<Unk_241b640*>(a0)))))
                break;
            ++self->field_e8;
        case 3:
            if (!Unk_116cc60(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 3))
                break;
            Unk_116d920(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 3);
            ++self->field_e8;
        case 4:
            if (!Unk_116cc60(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 3) ||
                Unk_Sum(moved * moved) < 2.5e+05f)
                break;
            Unk_116d920(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 0);
            Unk_1137070_call(
                reinterpret_cast<Unk_1137070*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
            return {0x44d86c6f774e203b, 0};
    }
    return Unk_1f2da68;
}
