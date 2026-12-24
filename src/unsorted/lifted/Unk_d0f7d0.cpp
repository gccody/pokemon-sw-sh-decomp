// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_ead0f0_Random;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d0f7d0_Self {
    u64 _0[0x96];
    f32 field_4b0;
    u8 _4b4[0xae];
    u8 field_562;
    u8 _563[0xd];
    bool field_570;
    u8 _571[0xf];
    float32x4_t field_580;
};
PKMN_OFFSET_ASSERT(Unk_d0f7d0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_d0f7d0_Self, field_562, 0x562);
PKMN_OFFSET_ASSERT(Unk_d0f7d0_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_d0f7d0_Self, field_580, 0x580);
struct Unk_d0f7d0_Local40 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d0f7d0_Local40, field_0, 0x0);
struct Unk_d0f7d0_Local40_ {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d0f7d0_Local40_, field_0, 0x0);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23ddd68 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_23e3950 {
    __attribute__((used)) static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ddd68::Unk_GetType());
        return &type;
    }
};
float32x4_t Unk_972c70(f32, f32, f32);
f32 Unk_ead150(Unk_ead0f0_Random*, f32);
void Unk_c6ceb0(Unk_23dcdd0*, const u64&);
void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);
void Unk_c6d380(void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d0f7d0
void Unk_d0f7d0(void* a0, bool a1) {
    Unk_d0f7d0_Self* self = static_cast<Unk_d0f7d0_Self*>(a0);
    self->field_570 = a1;
    if (a1) {
        float32x4_t v0 = Unk_Normalize(Unk_Rotate(
            float32x4_t{0.0f, 0.0f, 1.0f, 0.0f},
            Unk_972c70(
                Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 3.6e+02f) *
                    3.1415927f / 1.8e+02f,
                0.0f, 0.0f)));
        self->field_580 =
            v0 * vdupq_n_f32(Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98),
                                        self->field_4b0));
        void* p0 = &self->field_580;
        u64 l1;
        Unk_d0f7d0_Local40_ l0;
        {
            l0.field_0 = 0x5f17fc11021c480f;
            Unk_c6ceb0(reinterpret_cast<Unk_23dcdd0*>(self), *reinterpret_cast<u64*>(&l0));
            l0.field_0 = 0x5f17fc11021c480f;
            Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(self), *reinterpret_cast<u64*>(&l0), false,
                       false, false);
            l0.field_0 = 0x5f17fc11021c480f;
            Unk_c6d380(self, &l0, p0);
            if (self->field_562 == 0) {
                return;
            }
            reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(&l0)) =
                reinterpret_cast<Unk_Vector&>(self->field_580);
            float32x4_t v1 = *reinterpret_cast<float32x4_t*>(&l0);
            l1 = 0x538b73ebb59bd5b;
            *reinterpret_cast<float32x4_t*>(&l0) =
                vsetq_lane_f32(vgetq_lane_f32(v1, 1) + 2e+01f, v1, 1);
            Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(self), l1, false, false, false);
            l1 = 0x538b73ebb59bd5b;
            Unk_c6d380(self, &l1, &l0);
        }
        return;
    }
    Unk_d0f7d0_Local40 l2;
    l2.field_0 = 0x5f17fc11021c480f;
    Unk_c6ceb0(reinterpret_cast<Unk_23dcdd0*>(self), *reinterpret_cast<u64*>(&l2));
    l2.field_0 = 0x538b73ebb59bd5b;
    Unk_c6ceb0(reinterpret_cast<Unk_23dcdd0*>(self), *reinterpret_cast<u64*>(&l2));
}

// 0x7100d11910
// (Unk_23e3950::Unk_GetType, in its class: `used`, the copy is from a TU that calls it out of line)
