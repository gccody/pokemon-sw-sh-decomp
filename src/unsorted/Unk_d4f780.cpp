// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_23a0708;
struct Unk_d4f780_Self {
    u64 _0[0x36];
    float32x4_t field_1b0;
    u8 _1c0[0x78];
    u8 field_238;
    u8 field_239;
    u8 _23a[0x37a];
    f32 field_5b4;
    u8 field_5b8;
    bool field_5b9;
    u8 _5ba[0x1f2];
    u8 field_7ac;
};
PKMN_OFFSET_ASSERT(Unk_d4f780_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_d4f780_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_d4f780_Self, field_239, 0x239);
PKMN_OFFSET_ASSERT(Unk_d4f780_Self, field_5b4, 0x5b4);
PKMN_OFFSET_ASSERT(Unk_d4f780_Self, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_d4f780_Self, field_5b9, 0x5b9);
PKMN_OFFSET_ASSERT(Unk_d4f780_Self, field_7ac, 0x7ac);
struct Unk_d4f780_S0 {
    u64 _0[0x1];
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_672070(void*, float32x4_t);
void Unk_c636b0(void*, void*, void*);

// 0x7100d4f780
void Unk_d4f780(void* a0, void* a1, void* a2) {
    Unk_d4f780_Self* self = static_cast<Unk_d4f780_Self*>(a0);
    if (self->field_5b8 != 0) {
        if (self->field_5b9) {
            Unk_d4f780_S0 l0;
            Unk_23a0708* r0 =
                Unk_59bee0<Unk_23a0708>(reinterpret_cast<Unk_27771c8*>(self),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_23a0708>*>(&l0));
            if (r0 != nullptr) {
                Unk_672070(r0, self->field_1b0 * vdupq_n_f32(self->field_5b4));
                self->field_5b9 = false;
            }
        }
        f32 v0 = self->field_5b4;
        u8 v1 = self->field_238;
        if (v0 <= 0.0f) {
            self->field_238 = false;
        }
        Unk_c636b0(self, a1, a2);
        self->field_238 = v1;
        if (!self->field_7ac && !self->field_239 && v1)
            self->field_7ac = 1;
        return;
    }
    Unk_c636b0(self, a1, a2);
}
