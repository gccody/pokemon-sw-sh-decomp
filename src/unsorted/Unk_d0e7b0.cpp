// Scope: common
// x
#include <arm_neon.h>
#include <string.h>
#include <types.h>
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d0e7b0_Self {
    u64 _0[0xa0];
    float32x4_t field_500;
    u32 field_510;
    u32 field_514;
    u32 field_518;
    u8 _51c[0x4];
    u64 field_520;
    u64 field_528;
    u64 field_530;
    u64 field_538;
    u8 _540[0x20];
    u64 field_560;
    u64 field_568;
    f32 field_570;
    f32 field_574;
    bool field_578;
};
PKMN_OFFSET_ASSERT(Unk_d0e7b0_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_d0e7b0_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_d0e7b0_Self, field_514, 0x514);
PKMN_OFFSET_ASSERT(Unk_d0e7b0_Self, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_d0e7b0_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_d0e7b0_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_d0e7b0_Self, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_d0e7b0_Self, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_d0e7b0_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_d0e7b0_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_d0e7b0_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_d0e7b0_Self, field_574, 0x574);
PKMN_OFFSET_ASSERT(Unk_d0e7b0_Self, field_578, 0x578);
void Unk_d0e840(void*);

// 0x7100d0e7b0
void Unk_d0e7b0(void* a0, void* a1, u32 a2, u32 a3, u32 a4, f32 a5, f32 a6) {
    Unk_d0e7b0_Self* self = static_cast<Unk_d0e7b0_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    if (a2 - 1 < a3) {
        if (a6 < 0.0f || a6 > 1.0f) {
            return;
        }
        self->field_518 = static_cast<u32>(-1);
        memset(&self->field_500, 0, 0x10);
        self->field_538 = 0;
        self->field_528 = 0;
        self->field_560 = 0x3f800000;
        self->field_530 = 0;
        self->field_520 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x570) = 0x3f8000003f800000;
        self->field_568 = 0;
        self->field_578 = false;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x57c) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x510) = 0;
        reinterpret_cast<Unk_Vector&>(self->field_500) = reinterpret_cast<Unk_Vector&>(*p1_);
        self->field_510 = a2;
        self->field_514 = a3;
        self->field_518 = a4;
        self->field_574 = a5;
        self->field_570 = a6;
        Unk_d0e840(self);
    }
}
