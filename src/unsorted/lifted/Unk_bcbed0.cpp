// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23d9690;
struct Unk_bccc20;
struct Unk_bccc20_arg1;
struct Unk_bccc30;
struct Unk_bccc30_arg1;
struct Unk_bcd070;
struct Unk_bcd070_arg1;
struct Unk_bcd080;
struct Unk_bcd080_arg1;
struct Unk_bcd150;
struct Unk_bcd150_arg1;
struct Unk_bcd160;
struct Unk_bcd160_arg1;
struct Unk_bd81e0;
struct Unk_bd81e0_arg1;
struct Unk_bd81f0;
struct Unk_bd81f0_arg1;
struct Unk_bd8250;
struct Unk_bd8250_arg1;
struct Unk_bd8260;
struct Unk_bd8260_arg1;
struct Unk_bd82a0;
struct Unk_bd82a0_arg1;
struct Unk_bd82b0;
struct Unk_bd82b0_arg1;
struct Unk_bd8300;
struct Unk_bd8300_arg1;
struct Unk_bd8310;
struct Unk_bd8310_arg1;
struct Unk_eeb410;
template <typename>
struct Unk_239a418_Ref;
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_bcbed0_Self {
    u64 _0[0x18];
    struct {
        u64 field_c0;
        u64 field_c8;
        u64 field_d0;
        u64 field_d8;
    };
    u8 field_e0[0x160];
    struct {
        u64 field_240;
        u64 field_248;
        u64 field_250;
        u64 field_258;
    };
    u8 field_260[0x60];
    struct {
        u64 field_2c0;
        u64 field_2c8;
        u64 field_2d0;
        u64 field_2d8;
    };
    u8 field_2e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_bcbed0_Self, field_2e0, 0x2e0);
struct Unk_bd7ed0_Self {
    u64 _0[0x18];
    struct {
        u64 field_c0;
        u64 field_c8;
        u64 field_d0;
        u64 field_d8;
    };
    u8 field_e0[0x60];
    struct {
        u64 field_140;
        u64 field_148;
        u64 field_150;
        u64 field_158;
    };
    u8 field_160[0xe0];
    struct {
        u64 field_240;
        u64 field_248;
        u64 field_250;
        u64 field_258;
    };
    u8 field_260[0x60];
    struct {
        u64 field_2c0;
        u64 field_2c8;
        u64 field_2d0;
        u64 field_2d8;
    };
    u8 field_2e0[0x68];
    u32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_bd7ed0_Self, field_348, 0x348);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x1a];
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_d0, 0xd0);
struct Unk_c14500_Localc0_0;
struct Unk_c14500_Localc0_20;
template <>
struct Unk_239a418_Ref<Unk_23d9690> {
    Unk_c14500_Localc0_0* m_ptr;
    u8 _8[0x18];
    Unk_c14500_Localc0_20* field_20;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u8 _34[0xc];
    float32x4_t field_40;
    float32x4_t field_50;
    float32x4_t field_60;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, m_ptr, 0x0);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, field_60, 0x60);
struct Unk_c14500_Localc0_0_778_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c14500_Localc0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_620d70_Result {
    u32 _0[0x19];
    u32 field_64;
    u8 _68[0x8];
    float32x4_t field_70;
    float32x4_t field_80;
    float32x4_t field_90;
    u32 field_a0;
    u8 _a4[0x4];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_620d70_Result, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_620d70_Result, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_620d70_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_620d70_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_620d70_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_620d70_Result, field_a8, 0xa8);
struct Unk_c14500_Localc0_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c14500_Self_0 {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x320];
    void* field_3b8;
    u8 _3c0[0x250];
    u8 field_610;
    u8 _611[0x3];
    s32 field_614;
};
PKMN_OFFSET_ASSERT(Unk_c14500_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c14500_Self_0, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_c14500_Self_0, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_c14500_Self_0, field_614, 0x614);
struct Unk_c14500_Localc0_0_778;
struct Unk_c14500_Localc0_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x728];
    Unk_c14500_Localc0_0_778* field_778;
};
PKMN_OFFSET_ASSERT(Unk_c14500_Localc0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c14500_Localc0_0, field_778, 0x778);
struct Unk_c14500_Localc0_0_778 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x170];
    u8 field_1c0[0x500];
    u8 field_6c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c14500_Localc0_0_778, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c14500_Localc0_0_778, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_c14500_Localc0_0_778, field_6c0, 0x6c0);
struct Unk_c14500_Localc0_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c14500_Localc0_20, field_48, 0x48);
bool Unk_bcc2c0(void*);
void Unk_bcc650_call(void*);
void Unk_bcc660_update();
void Unk_bccc20_set(const Unk_bccc20*, Unk_bccc20_arg1*);
void Unk_bccc30_set(const Unk_bccc30*, Unk_bccc30_arg1*);
void Unk_bccc40(void*);
void Unk_bccce0_update();
void Unk_bcd070_set(const Unk_bcd070*, Unk_bcd070_arg1*);
void Unk_bcd080_set(const Unk_bcd080*, Unk_bcd080_arg1*);
void Unk_bcd090(void*);
void Unk_bcd140_update();
void Unk_bcd150_set(const Unk_bcd150*, Unk_bcd150_arg1*);
void Unk_bcd160_set(const Unk_bcd160*, Unk_bcd160_arg1*);
u32 Unk_eeb410_getField0(const Unk_eeb410*);
void Unk_bd8190(void*);
void Unk_bd81d0_update();
void Unk_bd81e0_set(const Unk_bd81e0*, Unk_bd81e0_arg1*);
void Unk_bd81f0_set(const Unk_bd81f0*, Unk_bd81f0_arg1*);
void Unk_bd8200(void*);
void Unk_bd8240_update();
void Unk_bd8250_set(const Unk_bd8250*, Unk_bd8250_arg1*);
void Unk_bd8260_set(const Unk_bd8260*, Unk_bd8260_arg1*);
void Unk_bd8270(void*);
void Unk_bd8290_update();
void Unk_bd82a0_set(const Unk_bd82a0*, Unk_bd82a0_arg1*);
void Unk_bd82b0_set(const Unk_bd82b0*, Unk_bd82b0_arg1*);
void Unk_bd82c0(void*);
void Unk_bd82f0_update();
void Unk_bd8300_set(const Unk_bd8300*, Unk_bd8300_arg1*);
void Unk_bd8310_set(const Unk_bd8310*, Unk_bd8310_arg1*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_620d70_Result* Unk_620d70(void*, u32);
Unk_239a418_Ref<Unk_23d9690> Unk_64cb70(void*);
extern const u32 Unk_1f23a48[] __attribute__((visibility("hidden")));

// 0x7100bcbed0
bool Unk_bcbed0(void* a0) {
    Unk_bcbed0_Self* self = static_cast<Unk_bcbed0_Self*>(a0);
    if (!Unk_bcc2c0(self)) {
        return false;
    }
    u64 v0 = self->field_c8;
    if (v0 != 0) {
        memset(&self->field_c0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_bcbed0_Self**>(self->field_e0));
    }
    *reinterpret_cast<Unk_bcbed0_Self**>(self->field_e0) = self;
    self->field_c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bcc650_call));
    self->field_c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bcc660_update));
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bccc20_set));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bccc30_set));
    u64 v1 = self->field_248;
    if (v1 != 0) {
        memset(&self->field_240, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<Unk_bcbed0_Self**>(self->field_260));
    }
    *reinterpret_cast<Unk_bcbed0_Self**>(self->field_260) = self;
    self->field_240 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bccc40));
    self->field_248 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bccce0_update));
    self->field_250 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bcd070_set));
    self->field_258 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bcd080_set));
    u64 v2 = self->field_2c8;
    if (v2 != 0) {
        memset(&self->field_2c0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<Unk_bcbed0_Self**>(self->field_2e0));
    }
    *reinterpret_cast<Unk_bcbed0_Self**>(self->field_2e0) = self;
    self->field_2c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bcd090));
    self->field_2c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bcd140_update));
    self->field_2d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bcd150_set));
    self->field_2d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bcd160_set));
    return true;
}

// 0x7100bd7ed0
bool Unk_bd7ed0(void* a0) {
    Unk_bd7ed0_Self* self = static_cast<Unk_bd7ed0_Self*>(a0);
    u32 r0 = Unk_eeb410_getField0(static_cast<const Unk_eeb410*>(Unk_24ba5a8->field_d0));
    u64 v0 = self->field_c8;
    self->field_348 = r0;
    if (v0 != 0) {
        memset(&self->field_c0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_bd7ed0_Self**>(self->field_e0));
    }
    *reinterpret_cast<Unk_bd7ed0_Self**>(self->field_e0) = self;
    self->field_c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8190));
    self->field_c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd81d0_update));
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd81e0_set));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd81f0_set));
    u64 v1 = self->field_148;
    if (v1 != 0) {
        memset(&self->field_140, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<Unk_bd7ed0_Self**>(self->field_160));
    }
    *reinterpret_cast<Unk_bd7ed0_Self**>(self->field_160) = self;
    self->field_140 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8200));
    self->field_148 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8240_update));
    self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8250_set));
    self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8260_set));
    u64 v2 = self->field_248;
    if (v2 != 0) {
        memset(&self->field_240, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<Unk_bd7ed0_Self**>(self->field_260));
    }
    *reinterpret_cast<Unk_bd7ed0_Self**>(self->field_260) = self;
    self->field_240 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8270));
    self->field_248 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8290_update));
    self->field_250 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd82a0_set));
    self->field_258 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd82b0_set));
    u64 v3 = self->field_2c8;
    if (v3 != 0) {
        memset(&self->field_2c0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(reinterpret_cast<Unk_bd7ed0_Self**>(self->field_2e0));
    }
    *reinterpret_cast<Unk_bd7ed0_Self**>(self->field_2e0) = self;
    self->field_2c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd82c0));
    self->field_2c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd82f0_update));
    self->field_2d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8300_set));
    self->field_2d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bd8310_set));
    return true;
}

// 0x7100c14500
u64 Unk_c14500(void* a0) {
    Unk_c14500_Self_0** self = static_cast<Unk_c14500_Self_0**>(a0);
    Unk_c14500_Self_0* p0 = *self;
    void* p1 = p0->field_90;
    Unk_239a418_Ref<Unk_23d9690> l0;
    Unk_c14500_Localc0_0* p3;
    if (p1 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23d9690>(
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p1)));
        Unk_c14500_Localc0_0* p2 = l0.m_ptr;
        p3 = p2;
    } else {
        l0.m_ptr = nullptr;
        p3 = nullptr;
    }
    Unk_c14500_Localc0_0_778* p4 = p3->field_778;
    Unk_c14500_Localc0_0* p5;
    if (p4 == nullptr) {
        p5 = p3;
    } else {
        reinterpret_cast<Unk_c14500_Localc0_0_778_48*>(&p4->field_48)->vf2();
        Unk_c14500_Localc0_0* p6 = l0.m_ptr;
        p5 = p6;
    }
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c14500_Localc0_0_48*>(&p5->field_48)->vf3();
        l0.m_ptr = nullptr;
    }
    if (p0->field_610 != 0) {
        Unk_620d70_Result* r0 = Unk_620d70(p4->field_6c0, 0);
        new (&l0) Unk_239a418_Ref<Unk_23d9690>(Unk_64cb70(p0->field_3b8));
        r0->field_a8 = l0.field_2c;
        reinterpret_cast<Unk_Vector&>(r0->field_70) = reinterpret_cast<Unk_Vector&>(l0.field_60);
        reinterpret_cast<Unk_Vector&>(r0->field_80) = reinterpret_cast<Unk_Vector&>(l0.field_50);
        r0->field_a0 = l0.field_30;
        reinterpret_cast<Unk_Vector&>(r0->field_90) = reinterpret_cast<Unk_Vector&>(l0.field_40);
        r0->field_64 = l0.field_28;
    } else {
        Unk_620d70_Result* r1 = Unk_620d70(
            static_cast<u8*>(
                reinterpret_cast<void*>(static_cast<u64>(Unk_1f23a48[p0->field_614]) * 0x50)) +
                reinterpret_cast<u64>(p4->field_1c0),
            0);
        new (&l0) Unk_239a418_Ref<Unk_23d9690>(Unk_64cb70(p0->field_3b8));
        r1->field_a8 = l0.field_2c;
        reinterpret_cast<Unk_Vector&>(r1->field_70) = reinterpret_cast<Unk_Vector&>(l0.field_60);
        reinterpret_cast<Unk_Vector&>(r1->field_80) = reinterpret_cast<Unk_Vector&>(l0.field_50);
        r1->field_a0 = l0.field_30;
        reinterpret_cast<Unk_Vector&>(r1->field_90) = reinterpret_cast<Unk_Vector&>(l0.field_40);
        r1->field_64 = l0.field_28;
        Unk_620d70_Result* r2 = Unk_620d70(
            static_cast<u8*>(
                reinterpret_cast<void*>(static_cast<u64>(Unk_1f23a48[p0->field_614]) * 0x50)) +
                reinterpret_cast<u64>(p4->field_1c0),
            1);
        Unk_239a418_Ref<Unk_23d9690> l1 = Unk_64cb70(p0->field_3b8);
        r2->field_a8 = l1.field_2c;
        reinterpret_cast<Unk_Vector&>(r2->field_70) = reinterpret_cast<Unk_Vector&>(l1.field_60);
        reinterpret_cast<Unk_Vector&>(r2->field_80) = reinterpret_cast<Unk_Vector&>(l1.field_50);
        r2->field_a0 = l1.field_30;
        reinterpret_cast<Unk_Vector&>(r2->field_90) = reinterpret_cast<Unk_Vector&>(l1.field_40);
        r2->field_64 = l1.field_28;
        Unk_c14500_Localc0_20* p7 = l1.field_20;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_c14500_Localc0_20_48*>(&p7->field_48)->vf3();
            l1.field_20 = nullptr;
        }
    }
    Unk_c14500_Localc0_20* p8 = l0.field_20;
    u64 v0;
    if (p8 != nullptr) {
        u64 r3 = reinterpret_cast<Unk_c14500_Localc0_20_48*>(&p8->field_48)->vf3();
        l0.field_20 = nullptr;
        v0 = r3;
    } else {
        v0 = 0;
    }
    if (p4 == nullptr) {
        return v0;
    }
    return reinterpret_cast<Unk_c14500_Localc0_0_778_48*>(&p4->field_48)->vf3();
}
