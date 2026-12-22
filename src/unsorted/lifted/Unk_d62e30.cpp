// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_7a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_7a8;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x758];
    Unk_24ba5a8_Data_0_90_7a8* field_7a8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_7a8, 0x7a8);
struct Unk_d62e30_Local60 {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u8 _18[0x20];
};
PKMN_OFFSET_ASSERT(Unk_d62e30_Local60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_d62e30_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d62e30_Local60, field_14, 0x14);
struct Unk_24ba5a8_Data_0_90_7a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7a8, field_48, 0x48);
struct Unk_d630d0_Local60 {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u8 _18[0x20];
};
PKMN_OFFSET_ASSERT(Unk_d630d0_Local60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_d630d0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d630d0_Local60, field_14, 0x14);
struct Unk_d631c0_Local58 {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u8 _18[0x20];
};
PKMN_OFFSET_ASSERT(Unk_d631c0_Local58, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_d631c0_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d631c0_Local58, field_14, 0x14);
struct Unk_d64750_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0xd];
    u32 field_78;
    u8 _7c[0x4];
    u32 field_80;
    u8 _84[0x4];
    f32 field_88;
    u8 _8c[0x14];
    float32x4_t field_a0;
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d64750_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d64750_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d64750_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d64750_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d64750_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d64750_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d64750_Self, field_b0, 0xb0);
u64 Unk_d25c50();
void Unk_eaed70(void*);
u32 Unk_d62f20(u32);
u32 Unk_e9cec0(void*, void*, u32, u32, u32, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
u32 Unk_e9cef0_call(void*, void*, u32, u32, u32, u32);
u32 Unk_e9cf10(void*, u32, u32, u32);
float32x4_t Unk_972c70(f32, f32, f32);

// 0x7100d62e30
u32 Unk_d62e30(u64 a0) {
    u64 l0;
    l0 = a0;
    if (a0 == 0xcbf29ce484222645) {
        u64 r0 = Unk_d25c50();
        l0 = r0;
        if (r0 == 0xcbf29ce484222645) {
            return 0;
        }
    }
    Unk_d62e30_Local60 l1;
    Unk_eaed70(&l1);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_7a8* p1 = p0->field_7a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7a8_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    u32 r1 = Unk_d62f20(Unk_e9cec0(p1, &l0, l1.field_14 + 0x76c, l1.field_10 + 1, l1.field_c, 0));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7a8_48*>(&p1->field_48)->vf3();
        return r1;
    }
    return r1;
}

// 0x7100d630d0
u32 Unk_d630d0(u64 a0) {
    u64 l0;
    l0 = a0;
    if (a0 == 0xcbf29ce484222645) {
        u64 r0 = Unk_d25c50();
        l0 = r0;
        if (r0 == 0xcbf29ce484222645) {
            return 0;
        }
    }
    Unk_d630d0_Local60 l1;
    Unk_eaed70(&l1);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_7a8* p1 = p0->field_7a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7a8_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    u32 r1 =
        Unk_d62f20(Unk_e9cef0_call(p1, &l0, l1.field_14 + 0x76c, l1.field_10 + 1, l1.field_c, 0));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7a8_48*>(&p1->field_48)->vf3();
        return r1;
    }
    return r1;
}

// 0x7100d631c0
u32 Unk_d631c0() {
    Unk_d631c0_Local58 l0;
    Unk_eaed70(&l0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_7a8* p1 = p0->field_7a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7a8_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    u32 r0 = Unk_e9cf10(p1, l0.field_14 + 0x76c, l0.field_10 + 1, l0.field_c);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7a8_48*>(&p1->field_48)->vf3();
        return r0;
    }
    return r0;
}

// 0x7100d64750
void Unk_d64750(void* a0, u32 a1, u32 a2, f32 a3) {
    Unk_d64750_Self* self = static_cast<Unk_d64750_Self*>(a0);
    self->field_60 = a1 == 2 ? 2 : 1;
    self->field_88 = a3;
    self->field_b0 = 0;
    self->field_78 = a1;
    self->field_80 = a2;
    self->field_6a = false;
    self->field_a0 = Unk_972c70(a3 * 3.1415927f / 1.8e+02f, 0.0f, 0.0f);
}
