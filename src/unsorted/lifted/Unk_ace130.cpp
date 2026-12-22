// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_adcdd0;
struct Unk_adf480;
struct Unk_ae1070;
struct Unk_ace130_Self_4c0;
struct Unk_ace130_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x4b0];
    Unk_ace130_Self_4c0* field_4c0;
    u8 _4c8[0x378];
    void* field_840;
};
PKMN_OFFSET_ASSERT(Unk_ace130_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ace130_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ace130_Self, field_840, 0x840);
struct Unk_ace130_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24450e8;
struct Unk_ace130_Local50_18;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    Unk_24450e8* field_0;
    u64 field_8;
    u64 field_10;
    Unk_ace130_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_New, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_New, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_New, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_New, field_18, 0x18);
struct Unk_24450e8 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
    u8 _68[0x40];
    u64 field_a8;
    u8 _b0[0x200];
    Unk_24450e8* field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    Unk_ace130_Local50_18* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_24450e8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_2c8, 0x2c8);
struct Unk_ace130_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ace130_Self_4c0_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26(void*);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ace130_Self_4c0_58, field_48, 0x48);
struct Unk_5cfad0_Literal {
    Unk_New Unk_5cfad0() const;
};
struct Unk_ace130_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ace130_Self_4c0 {
    u8 _0[0x58];
    Unk_ace130_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_ace130_Self_4c0, field_58, 0x58);
struct Unk_ace130_Local50_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ace130_Local50_18, field_48, 0x48);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_ad0ec0_Self_90;
struct Unk_23c95b0 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_23c95b0(u64, void*);
    u64 field_60;
    u64 field_68;
    bool field_70;
    u8 _71[0x1b];
    u32 field_8c;
    Unk_ad0ec0_Self_90* field_90;
    bool field_98;
    u8 _99[0xb];
    u16 field_a4;
    u8 _a6[0x2];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u16 field_158;
    bool field_15a;
    u8 _15b[0x5];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    bool field_178;
};
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_15a, 0x15a);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23c95b0, field_178, 0x178);
struct Unk_ad0ec0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ad0ec0_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ad0ec0_Self_90, field_48, 0x48);
struct Unk_ad2f70_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x4c];
    void* field_b8;
    u8 _c0[0x18];
    void* field_d8;
    void* field_e0;
    void* field_e8;
    u8 _f0[0x10];
    void* field_100;
};
PKMN_OFFSET_ASSERT(Unk_ad2f70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ad2f70_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ad2f70_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_ad2f70_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ad2f70_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_ad2f70_Self, field_100, 0x100);
struct Unk_23c9788 {
    void Unk_ad62a0();
};
struct Unk_23c9470 {
    void vf20();
};
struct Unk_ad3370_Self_108_858 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ad3370_Self_108_858, field_58, 0x58);
struct Unk_ad3370_Self_108;
struct Unk_ad3370_Self {
    u8 _0[0xb8];
    Unk_23c9788* field_b8;
    u8 _c0[0x20];
    Unk_23c9470* field_e0;
    Unk_23c9470* field_e8;
    void* field_f0;
    u8 _f8[0x8];
    Unk_23c9470* field_100;
    Unk_ad3370_Self_108* field_108;
    u8 _110[0x30];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_ad3370_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ad3370_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ad3370_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_ad3370_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ad3370_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ad3370_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_ad3370_Self, field_140, 0x140);
struct Unk_ad3370_Self_108 {
    u8 _0[0x858];
    Unk_ad3370_Self_108_858* field_858;
};
PKMN_OFFSET_ASSERT(Unk_ad3370_Self_108, field_858, 0x858);
void Unk_14e1a00(void*, bool);
extern Unk_5cfad0_Literal Unk_23c9598 __attribute__((visibility("hidden")));
void Unk_ad0fa0(void*);
void Unk_ad8b40(void*, u32);
void Unk_af5030(void*);
void Unk_ad67e0(Unk_23c9470*);
void Unk_aef330(void*);
void Unk_ae8400(void*, u32);
void Unk_ad7460(void*, u32);
void Unk_aee0a0(void*);
void Unk_ae79a0(void*, u32);
void Unk_ae1070_set(Unk_ae1070*);
void Unk_adcdd0_clearField5e0(Unk_adcdd0*);
void Unk_adf480_set(const Unk_adf480*, bool);

// 0x7100ace130
void Unk_ace130(void* a0, void* a1) {
    Unk_ace130_Self* self = static_cast<Unk_ace130_Self*>(a0);
    if (self->field_840 == a1) {
        return;
    }
    self->field_840 = a1;
    if (a1 == nullptr) {
        return;
    }
    Unk_14e1a00(a1, 0);
    Unk_ace130_Self_4c0_58* p0 = self->field_4c0->field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ace130_Self_4c0_58_48*>(&p0->field_48)->vf2();
    }
    Unk_New l0;
    Unk_24450e8* r0 =
        (&l0)->Create<Unk_24450e8>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ace130_Local50_0_48*>(&r0->field_48)->vf2();
    }
    r0->field_60 = 0xecf72d521d07fad7;
    l0.field_0 = r0;
    p0->vf26(&l0);
    Unk_24450e8* p1 = l0.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ace130_Local50_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    reinterpret_cast<Unk_ace130_Self_4c0_58_48*>(&p0->field_48)->vf3();
    r0->field_a8 = 0x1000000000000;
    Unk_ace130_Self_4c0_58* p2 = self->field_4c0->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ace130_Self_4c0_58_48*>(&p2->field_48)->vf2();
    }
    Unk_24450e8* r1 =
        (&l0)->Create<Unk_24450e8>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ace130_Local50_0_48*>(&r1->field_48)->vf2();
    }
    r1->field_60 = 0xecf734521d0806bc;
    l0.field_0 = r1;
    p2->vf26(&l0);
    Unk_24450e8* p3 = l0.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ace130_Local50_0_48*>(&p3->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    reinterpret_cast<Unk_ace130_Self_4c0_58_48*>(&p2->field_48)->vf3();
    r1->field_a8 = 0x400000000;
    Unk_ace130_Self_4c0_58* p4 = self->field_4c0->field_58;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ace130_Self_4c0_58_48*>(&p4->field_48)->vf2();
    }
    Unk_24450e8* r2 =
        (&l0)->Create<Unk_24450e8>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r2 != nullptr) {
        reinterpret_cast<Unk_ace130_Local50_0_48*>(&r2->field_48)->vf2();
    }
    r2->field_60 = 0xecf735521d08086f;
    l0.field_0 = r2;
    p4->vf26(&l0);
    Unk_24450e8* p5 = l0.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ace130_Local50_0_48*>(&p5->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    reinterpret_cast<Unk_ace130_Self_4c0_58_48*>(&p4->field_48)->vf3();
    r2->field_a8 = 0x800000000;
    Unk_ace130_Self_4c0_58* p6 = self->field_4c0->field_58;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ace130_Self_4c0_58_48*>(&p6->field_48)->vf2();
    }
    Unk_24450e8* r3 =
        (&l0)->Create<Unk_24450e8>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r3 != nullptr) {
        reinterpret_cast<Unk_ace130_Local50_0_48*>(&r3->field_48)->vf2();
    }
    r3->field_60 = 0xecf72e521d07fc8a;
    l0.field_0 = r3;
    p6->vf26(&l0);
    Unk_24450e8* p7 = l0.field_0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ace130_Local50_0_48*>(&p7->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    reinterpret_cast<Unk_ace130_Self_4c0_58_48*>(&p6->field_48)->vf3();
    r3->field_a8 = 0x2000000000000;
    new (&l0) Unk_New((&Unk_23c9598)->Unk_5cfad0());
    r3->field_2b0 = l0.field_0;
    r3->field_2b8 = l0.field_8;
    u64 v0 = l0.field_10;
    Unk_ace130_Local50_18* p8 = l0.field_18;
    r3->field_2c0 = v0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ace130_Local50_18_48*>(&p8->field_48)->vf2();
    }
    Unk_ace130_Local50_18* p9 = r3->field_2c8;
    r3->field_2c8 = p8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_ace130_Local50_18_48*>(&p9->field_48)->vf3();
    }
    Unk_ace130_Local50_18* p10 = l0.field_18;
    if (p10 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ace130_Local50_18_48*>(&p10->field_48)->vf3();
    l0.field_18 = nullptr;
}

// 0x7100ad0ec0
Unk_23c95b0::Unk_23c95b0(u64 a0, void* a1) : Unk_239a418() {
    Unk_ad0ec0_Self_90** p2_ = static_cast<Unk_ad0ec0_Self_90**>(a1);
    field_70 = false;
    field_8c = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x84) = 0;
    field_60 = a0;
    field_68 = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x7c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x74) = 0;
    Unk_ad0ec0_Self_90* p0 = *p2_;
    field_90 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ad0ec0_Self_90_48*>(&p0->field_48)->vf2();
    }
    field_98 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x9c) = static_cast<u64>(-1);
    field_a4 = 0;
    field_158 = 5;
    field_15a = false;
    field_178 = false;
    field_160 = 0;
    field_148 = 0;
    field_150 = 0;
    field_138 = 0;
    field_140 = 0;
    field_128 = 0;
    field_130 = 0;
    field_118 = 0;
    field_120 = 0;
    field_108 = 0;
    field_110 = 0;
    field_f8 = 0;
    field_100 = 0;
    field_e8 = 0;
    field_f0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    field_c8 = 0;
    field_d0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_168 = 0;
    field_170 = 0;
    Unk_ad0fa0(this);
}

// 0x7100ad2f70
void Unk_ad2f70(void* a0) {
    Unk_ad2f70_Self* self = static_cast<Unk_ad2f70_Self*>(a0);
    u32 v0 = self->field_68;
    switch (v0) {
        case 5:
        case 0x58:
        case 0x6c:
            Unk_ad8b40(self->field_e0, 1);
            return;
        case 0x42:
        case 0x43:
            Unk_ad8b40(self->field_e0, 0);
            return;
        case 0x64:
        case 0x65:
            Unk_af5030(self->field_d8);
            return;
        case 0x6d:
        case 0x6e:
            Unk_ad8b40(self->field_e0, 2);
            return;
        case 0:
            Unk_ad67e0(static_cast<Unk_23c9470*>(self->field_b8));
            return;
        default:
            return;
        case 0x11:
            Unk_aef330(self->field_100);
            return;
        case 0x37:
            Unk_ae8400(self->field_e8, 0);
            return;
        case 0x38:
            Unk_ae8400(self->field_e8, 1);
            return;
        case 0x39:
            Unk_ae8400(self->field_e8, 2);
            return;
        case 0x3a:
            Unk_ae8400(self->field_e8, 3);
            return;
        case 0x3b:
            Unk_ae8400(self->field_e8, 4);
            return;
        case 0x3c:
            Unk_ae8400(self->field_e8, 5);
            return;
        case 0x3d:
            Unk_ae8400(self->field_e8, 6);
            return;
        case 0x3e:
            Unk_ae8400(self->field_e8, 7);
            return;
    }
}

// 0x7100ad3370
void Unk_ad3370(void* a0) {
    Unk_ad3370_Self* self = static_cast<Unk_ad3370_Self*>(a0);
    self->field_b8->Unk_ad62a0();
    Unk_ad7460(self->field_e0, 0);
    Unk_ad7460(self->field_e0, 1);
    Unk_ad7460(self->field_e0, 2);
    Unk_aee0a0(self->field_100);
    Unk_ae79a0(self->field_e8, 0);
    Unk_ae79a0(self->field_e8, 1);
    Unk_ae79a0(self->field_e8, 2);
    Unk_ae79a0(self->field_e8, 3);
    Unk_ae79a0(self->field_e8, 4);
    Unk_ae79a0(self->field_e8, 5);
    Unk_ae79a0(self->field_e8, 6);
    Unk_ae79a0(self->field_e8, 7);
    reinterpret_cast<Unk_23c9470*>(self->field_b8)->vf20();
    self->field_e8->vf20();
    self->field_e0->vf20();
    self->field_100->vf20();
    Unk_ae1070_set(static_cast<Unk_ae1070*>(self->field_f0));
    self->field_e8->vf20();
    Unk_adcdd0_clearField5e0(static_cast<Unk_adcdd0*>(self->field_140));
    Unk_ad3370_Self_108_858* p0 = self->field_108->field_858;
    p0->field_58 &= 0xfe;
    Unk_adf480_set(reinterpret_cast<const Unk_adf480*>(self->field_108), false);
}
