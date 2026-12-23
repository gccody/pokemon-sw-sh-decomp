// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_5a0610_Object;
struct Unk_5a07a0;
struct Unk_5a0810;
struct Unk_5a08f0;
struct Unk_5a8620_Table;
struct Unk_5a8620_Table_6;
struct Unk_5a8620_Table_6 : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<void>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<void>>*>(4);
    }
};
struct Unk_5a8620_Table : flatbuffers::Table {
    const Unk_5a8620_Table_6* field_6() const { return GetPointer<const Unk_5a8620_Table_6*>(6); }
};
struct Unk_5a8620_Self {
    u8 _0[0xa];
    s16 field_a;
    u8 _c[0x4];
    u8 field_10[0x30];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5a8620_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_5a8620_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a8620_Self, field_40, 0x40);
struct Unk_5c5b60_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(f32);
    virtual void vf8();
    virtual void vf9(f32);
    virtual void vf10();
    virtual void vf11(f32);
    virtual void vf12();
    virtual void vf13(void*);
    virtual u32* vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21(void*);
    virtual void vf22(void*);
    virtual bool vf23();
    virtual void vf24(void*);
    virtual void vf25();
    virtual bool vf26();
    virtual void vf27(f32);
    virtual void vf28();
    virtual void vf29(void*,
                      float32x4_t,
                      float32x4_t,
                      float32x4_t,
                      uint8x8_t,
                      f64,
                      float32x4_t,
                      float32x4_t,
                      float32x4_t);
    virtual void vf30();
    virtual void vf31(void*);
    virtual void vf32();
    virtual void vf33();
    virtual bool vf34();
};
struct Unk_5c5b60_Local30 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_5c5b60_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5c5b60_Local30, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5c5b60_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5c5b60_Local30, field_c, 0xc);
struct Unk_5c5b60_Self {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    u8 _c[0x4];
    float32x4_t field_10;
    u8 field_20[0x10];
    u8 field_30[0x10];
    f32 field_40;
    u8 _44[0xc];
    u8 field_50[0x10];
    u32 field_60;
    u32 field_64;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_5c5b60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5c5b60_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5c5b60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5c5b60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5c5b60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5c5b60_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5c5b60_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5c5b60_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5c5b60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5c5b60_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_5c5b60_Self, field_68, 0x68);
f32 Unk_5a0870(const Unk_5a0610_Object*);
u32 Unk_5a07a0_getField0(const Unk_5a07a0*);
bool Unk_5a08f0_getField18(const Unk_5a08f0*);
f32 Unk_5a0810_getField14(const Unk_5a0810*);
void Unk_5a2280(void*, void*, void*, f32);

// 0x71005a8620
void Unk_5a8620(void* a0, f32 a1, void* a2, void* a3) {
    Unk_5a8620_Self* self = static_cast<Unk_5a8620_Self*>(a0);
    if (a3 == nullptr) {
        return;
    }
    if (static_cast<const Unk_5a8620_Table*>(a3)->CheckField(0x6) == 0) {
        return;
    }
    if (self->field_a < 0) {
        return;
    }
    const Unk_5a8620_Table_6* p0 = static_cast<const Unk_5a8620_Table*>(a3)->field_6();
    f32 r0 = Unk_5a0870(static_cast<const Unk_5a0610_Object*>(a2));
    u32 r1 = Unk_5a07a0_getField0(static_cast<const Unk_5a07a0*>(a2));
    f32 v1;
    f32 v2;
    if (r1 == 1 && Unk_5a08f0_getField18(static_cast<const Unk_5a08f0*>(a2))) {
        f32 v0 = a1 - r0;
        f32 r2 = Unk_5a0810_getField14(static_cast<const Unk_5a0810*>(a2));
        v1 = v0;
        v2 = r2;
    } else {
        v1 = a1;
        v2 = r0;
    }
    const void* p1 = p0->field_4()->Get(self->field_a);
    u64 l0;
    l0 = 0;
    Unk_5a2280(self->field_40, &l0, const_cast<void*>(p1), v1);
    Unk_5a2280(self->field_10, &l0, const_cast<void*>(p1), v2);
}

// 0x71005c5b60
void Unk_5c5b60(void* a0, void* a1) {
    Unk_5c5b60_Self* self = static_cast<Unk_5c5b60_Self*>(a0);
    Unk_5c5b60_Arg1* p1_ = static_cast<Unk_5c5b60_Arg1*>(a1);
    p1_->vf7(self->field_0);
    p1_->vf9(self->field_4);
    p1_->vf11(self->field_8);
    p1_->vf21(&self->field_10);
    p1_->vf22(self->field_20);
    if (p1_->vf23()) {
        p1_->vf24(self->field_30);
    }
    if (p1_->vf26()) {
        p1_->vf27(self->field_40);
    }
    if (p1_->vf34()) {
        p1_->vf31(self->field_50);
    }
    float32x4_t v0 = self->field_10;
    float32x4_t v1 = Unk_Multiply(Unk_Conjugate(v0), float32x4_t{0.0f, 0.0f, -1.0f, 0.0f});
    float32x4_t v2 = Unk_Rotate(float32x4_t{0.0f, 0.0f, -1.0f, 0.0f}, v0);
    Unk_5c5b60_Local30 l0;
    *reinterpret_cast<float32x4_t*>(&l0) = v2;
    uint8x8_t v3 = vtbl2_u8(uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v1)),
                                         vreinterpret_u8_f32(vget_high_f32(v1))}},
                            uint8x8_t{0, 1, 2, 3, 8, 9, 10, 11});
    uint8x8_t v4 = vtbl2_u8(uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v0)),
                                         vreinterpret_u8_f32(vget_high_f32(v0))}},
                            uint8x8_t{4, 5, 6, 7, 8, 9, 10, 11});
    p1_->vf29(
        &l0, v2,
        vcombine_f32(
            vreinterpret_f32_u8(vtbl2_u8(uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v1)),
                                                      vreinterpret_u8_f32(vget_high_f32(v1))}},
                                         uint8x8_t{8, 9, 10, 11, 0, 1, 2, 3})),
            vreinterpret_f32_u8(vtbl2_u8(
                uint8x8x2_t{{vreinterpret_u8_f32(
                                 vget_low_f32(vcombine_f32(vget_low_f32(v1), vget_low_f32(v1)))),
                             vreinterpret_u8_f32(
                                 vget_high_f32(vcombine_f32(vget_low_f32(v1), vget_low_f32(v1))))}},
                uint8x8_t{4, 5, 6, 7, 4, 5, 6, 7}))),
        vcombine_f32(
            vreinterpret_f32_u8(vtbl2_u8(uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v1)),
                                                      vreinterpret_u8_f32(vget_high_f32(v1))}},
                                         uint8x8_t{4, 5, 6, 7, 8, 9, 10, 11})),
            vreinterpret_f32_u8(v3)),
        v3, 1.733947411150308e-255, Unk_Multiply(v1, v0),
        vcombine_f32(
            vreinterpret_f32_u8(vtbl2_u8(uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v0)),
                                                      vreinterpret_u8_f32(vget_high_f32(v0))}},
                                         uint8x8_t{8, 9, 10, 11, 0, 1, 2, 3})),
            vreinterpret_f32_u8(v4)),
        vcombine_f32(vreinterpret_f32_u8(v4), vget_low_f32(v0)));
    l0.field_0 = *p1_->vf14();
    l0.field_4 = self->field_60;
    l0.field_8 = self->field_64;
    l0.field_c = self->field_68;
    p1_->vf13(&l0);
}
