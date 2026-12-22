// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_23f4760;
struct Unk_7c56e0;
struct Unk_8a9060;
struct Unk_987eb0;
struct Unk_93fd40_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    u8 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_93fd40_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_93fd40_Self, field_5d0, 0x5d0);
struct Unk_9432e0_Self_2b8;
struct Unk_9432e0_Self_2c0;
struct Unk_9432e0_Self {
    u64 _0[0x57];
    Unk_9432e0_Self_2b8* field_2b8;
    Unk_9432e0_Self_2c0* field_2c0;
    u8 _2c8[0x100];
    u8 field_3c8;
    u8 _3c9[0x7];
    u8 field_3d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9432e0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_9432e0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_9432e0_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_9432e0_Self, field_3d0, 0x3d0);
struct Unk_239f910;
struct Unk_9432e0_Self_2b8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u64);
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
};
struct Unk_239f910 {
    Unk_239f910(void*, u64, void*);
    u64 _0[0x17];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239f910, field_b8, 0xb8);
struct Unk_27d6150_Data_0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_9432e0_Self_2b8* field_10;
    Unk_239f910* field_18;
    u64 field_20;
    Unk_239f910* field_28;
    Unk_9432e0_Self_2b8* field_30;
    Unk_239f910* field_38;
    u64 field_40;
    Unk_239f910* field_48;
    Unk_9432e0_Self_2c0* field_50;
    Unk_239f910* field_58;
    u64 field_60;
    Unk_239f910* field_68;
    Unk_9432e0_Self_2c0* field_70;
    Unk_239f910* field_78;
    u64 field_80;
    Unk_239f910* field_88;
    Unk_9432e0_Self_2c0* field_90;
    Unk_239f910* field_98;
    u64 field_a0;
    Unk_239f910* field_a8;
    Unk_9432e0_Self_2c0* field_b0;
    Unk_239f910* field_b8;
    u64 field_c0;
    Unk_239f910* field_c8;
    Unk_9432e0_Self_2c0* field_d0;
    Unk_239f910* field_d8;
    u64 field_e0;
    Unk_239f910* field_e8;
    Unk_9432e0_Self_2c0* field_f0;
    Unk_239f910* field_f8;
    u64 field_100;
    Unk_239f910* field_108;
    Unk_9432e0_Self_2c0* field_110;
    Unk_239f910* field_118;
    u64 field_120;
    Unk_239f910* field_128;
    Unk_9432e0_Self_2c0* field_130;
    Unk_239f910* field_138;
    u64 field_140;
    Unk_239f910* field_148;
    Unk_9432e0_Self_2c0* field_150;
    Unk_239f910* field_158;
    u64 field_160;
    Unk_239f910* field_168;
    Unk_9432e0_Self_2c0* field_170;
    Unk_239f910* field_178;
    u64 field_180;
    Unk_239f910* field_188;
    Unk_9432e0_Self_2c0* field_190;
    Unk_239f910* field_198;
    u64 field_1a0;
    Unk_239f910* field_1a8;
    Unk_9432e0_Self_2c0* field_1b0;
    Unk_239f910* field_1b8;
    u64 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1c0, 0x1c0);
struct Unk_9432e0_Self_2c0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u64);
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
};
struct Unk_953660_Self_450 {
    u64 _0[0x10];
    float32x4_t field_80;
};
PKMN_OFFSET_ASSERT(Unk_953660_Self_450, field_80, 0x80);
struct Unk_953660_Self {
    u64 _0[0x8a];
    Unk_953660_Self_450* field_450;
};
PKMN_OFFSET_ASSERT(Unk_953660_Self, field_450, 0x450);
struct Unk_9537b0_Self_460 {
    u64 _0[0x10];
    float32x4_t field_80;
};
PKMN_OFFSET_ASSERT(Unk_9537b0_Self_460, field_80, 0x80);
struct Unk_9537b0_Self {
    u64 _0[0x8c];
    Unk_9537b0_Self_460* field_460;
};
PKMN_OFFSET_ASSERT(Unk_9537b0_Self, field_460, 0x460);
struct Unk_953810_Self_460 {
    u64 _0[0x10];
    float32x4_t field_80;
};
PKMN_OFFSET_ASSERT(Unk_953810_Self_460, field_80, 0x80);
struct Unk_953810_Self {
    u64 _0[0x8c];
    Unk_953810_Self_460* field_460;
};
PKMN_OFFSET_ASSERT(Unk_953810_Self, field_460, 0x460);
struct Unk_953870_Self_458 {
    u64 _0[0x10];
    float32x4_t field_80;
};
PKMN_OFFSET_ASSERT(Unk_953870_Self_458, field_80, 0x80);
struct Unk_953870_Self {
    u64 _0[0x8b];
    Unk_953870_Self_458* field_458;
};
PKMN_OFFSET_ASSERT(Unk_953870_Self, field_458, 0x458);
struct Unk_9538d0_Self_458 {
    u64 _0[0x10];
    float32x4_t field_80;
};
PKMN_OFFSET_ASSERT(Unk_9538d0_Self_458, field_80, 0x80);
struct Unk_9538d0_Self_448;
struct Unk_9538d0_Self {
    u64 _0[0x89];
    Unk_9538d0_Self_448* field_448;
    u8 _450[0x8];
    Unk_9538d0_Self_458* field_458;
};
PKMN_OFFSET_ASSERT(Unk_9538d0_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_9538d0_Self, field_458, 0x458);
struct Unk_620d70_Result {
    u64 _0[0x10];
    float32x4_t field_80;
};
PKMN_OFFSET_ASSERT(Unk_620d70_Result, field_80, 0x80);
struct Unk_9538d0_Self_448 {
    u64 _0[0x38];
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9538d0_Self_448, field_1c0, 0x1c0);
struct Unk_954960_Local2e0 {
    u32 _0[0x81];
    u32 field_204;
    u8 _208[0x8];
    float32x4_t field_210;
    float32x4_t field_220;
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u8 _248[0x8];
    float32x4_t field_250;
    u64 field_260;
    u8 _268[0x58];
};
PKMN_OFFSET_ASSERT(Unk_954960_Local2e0, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_954960_Local2e0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_954960_Local2e0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_954960_Local2e0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_954960_Local2e0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_954960_Local2e0, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_954960_Local2e0, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_954960_Local2e0, field_260, 0x260);
struct Unk_954a00_Local2f0 {
    u64 _0[0x50];
    float32x4_t field_280;
    float32x4_t field_290;
    u64 field_2a0;
    u64 field_2a8;
    u32 field_2b0;
    u8 _2b4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_954a00_Local2f0, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_954a00_Local2f0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_954a00_Local2f0, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_954a00_Local2f0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_954a00_Local2f0, field_2b0, 0x2b0);
struct Unk_957ea0_Return {
    Unk_957ea0_Return() {}
    Unk_957ea0_Return(const Unk_957ea0_Return&);
};
struct Unk_957ea0_S0 {
    u64 _0[0x8];
};
void Unk_e83a40(Unk_23f4760*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_987eb0_set(Unk_987eb0*, bool);
void* Unk_8a9060_getField58(const Unk_8a9060*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
extern Unk_27d6150_Data_0* Unk_27d6150;
extern float32x4_t Unk_27d62c0 __attribute__((visibility("hidden")));
Unk_620d70_Result* Unk_620d70(void*, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);
void* Unk_ed32d0(void*);
void Unk_ed3290(void*, void*);
extern float32x4_t Unk_27d62a0 __attribute__((visibility("hidden")));
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_957ea0_Return Unk_957d70(const char*);

// 0x710093fd40
void Unk_93fd40(void* a0, bool a1) {
    Unk_93fd40_Self* self = static_cast<Unk_93fd40_Self*>(a0);
    s32 v0 = a1 & 1;
    if (v0 == self->field_5d0) {
        return;
    }
    self->field_5d0 = v0;
    if (a1 & 1) {
        return;
    }
    Unk_e83a40(reinterpret_cast<Unk_23f4760*>(self->field_100));
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), 0x8e89686f5660e8f, 0.0f);
}

// 0x71009432e0
void Unk_9432e0(void* a0, bool a1) {
    Unk_9432e0_Self* self = static_cast<Unk_9432e0_Self*>(a0);
    s32 v0;
    Unk_27d6150_Data_0* p0;
    Unk_9432e0_Self_2b8* p1;
    Unk_239f910* r0;
    Unk_239f910* p2;
    void* r1;
    bool r2;
    Unk_27d6150_Data_0* p3;
    Unk_9432e0_Self_2b8* p4;
    Unk_239f910* r3;
    Unk_239f910* p5;
    Unk_27d6150_Data_0* p6;
    Unk_239f910* p7;
    Unk_27d6150_Data_0* p8;
    Unk_9432e0_Self_2c0* p9;
    Unk_239f910* r4;
    Unk_239f910* p10;
    Unk_27d6150_Data_0* p11;
    Unk_9432e0_Self_2c0* p12;
    Unk_239f910* r5;
    Unk_239f910* p13;
    Unk_27d6150_Data_0* p14;
    Unk_9432e0_Self_2c0* p15;
    Unk_239f910* r6;
    Unk_239f910* p16;
    Unk_27d6150_Data_0* p17;
    Unk_9432e0_Self_2c0* p18;
    Unk_239f910* r7;
    Unk_239f910* p19;
    Unk_27d6150_Data_0* p20;
    Unk_9432e0_Self_2c0* p21;
    Unk_239f910* r8;
    Unk_239f910* p22;
    Unk_27d6150_Data_0* p23;
    Unk_9432e0_Self_2c0* p24;
    Unk_239f910* r9;
    Unk_239f910* p25;
    Unk_27d6150_Data_0* p26;
    Unk_9432e0_Self_2c0* p27;
    Unk_239f910* r10;
    Unk_239f910* p28;
    Unk_27d6150_Data_0* p29;
    Unk_9432e0_Self_2c0* p30;
    Unk_239f910* r11;
    Unk_239f910* p31;
    Unk_27d6150_Data_0* p32;
    Unk_9432e0_Self_2c0* p33;
    Unk_239f910* r12;
    Unk_239f910* p34;
    Unk_27d6150_Data_0* p35;
    Unk_9432e0_Self_2c0* p36;
    Unk_239f910* r13;
    Unk_239f910* p37;
    Unk_27d6150_Data_0* p38;
    Unk_9432e0_Self_2c0* p39;
    Unk_239f910* r14;
    Unk_239f910* p40;
    Unk_27d6150_Data_0* p41;
    Unk_9432e0_Self_2c0* p42;
    Unk_239f910* r15;
    Unk_239f910* p43;
    Unk_27d6150_Data_0* p44;
    Unk_9432e0_Self_2b8* p45;
    Unk_239f910* r16;
    Unk_239f910* p46;
    v0 = a1 & 1;
    self->field_3c8 = v0;
    Unk_987eb0_set(reinterpret_cast<Unk_987eb0*>(self->field_3d0), v0 != 0);
    p0 = Unk_27d6150;
    p1 = self->field_2b8;
    p0->field_10 = p1;
    p0->field_20 = 0x1600000;
    r0 = p1->vf2(0x1600000, 8);
    p0->field_18 = r0;
    if (r0 == nullptr) {
        p0->field_10->vf23();
    }
    p2 = p0->field_18;
    new (p2) Unk_239f910(p2->field_b8, 0x15fff48, nullptr);
    p0->field_8 = p2;
    r1 = Unk_8a9060_getField58(reinterpret_cast<const Unk_8a9060*>(self));
    if (r1 != nullptr) {
        r2 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(r1), 0x1000);
        p3 = Unk_27d6150;
        if (r2) {
            p4 = self->field_2b8;
            p3->field_40 = 0x5500000;
            p3->field_30 = p4;
            r3 = p4->vf2(0x5500000, 8);
            p3->field_38 = r3;
            if (r3 == nullptr) {
                p3->field_30->vf23();
            }
            p5 = p3->field_38;
            new (p5) Unk_239f910(p5->field_b8, 0x54fff48, nullptr);
            p6 = p3;
            p7 = p5;
        label0:;
            p6->field_28 = p7;
            p8 = Unk_27d6150;
            p9 = self->field_2c0;
            p8->field_60 = 0xf00000;
            p8->field_50 = p9;
            r4 = p9->vf2(0xf00000, 8);
            p8->field_58 = r4;
            if (r4 == nullptr) {
                p8->field_50->vf23();
            }
            p10 = p8->field_58;
            new (p10) Unk_239f910(p10->field_b8, 0xefff48, nullptr);
            p8->field_48 = p10;
            p11 = Unk_27d6150;
            p12 = self->field_2c0;
            p11->field_80 = 0xf00000;
            p11->field_70 = p12;
            r5 = p12->vf2(0xf00000, 8);
            p11->field_78 = r5;
            if (r5 == nullptr) {
                p11->field_70->vf23();
            }
            p13 = p11->field_78;
            new (p13) Unk_239f910(p13->field_b8, 0xefff48, nullptr);
            p11->field_68 = p13;
            p14 = Unk_27d6150;
            p15 = self->field_2c0;
            p14->field_a0 = 0xf00000;
            p14->field_90 = p15;
            r6 = p15->vf2(0xf00000, 8);
            p14->field_98 = r6;
            if (r6 == nullptr) {
                p14->field_90->vf23();
            }
            p16 = p14->field_98;
            new (p16) Unk_239f910(p16->field_b8, 0xefff48, nullptr);
            p14->field_88 = p16;
            p17 = Unk_27d6150;
            p18 = self->field_2c0;
            p17->field_c0 = 0xf00000;
            p17->field_b0 = p18;
            r7 = p18->vf2(0xf00000, 8);
            p17->field_b8 = r7;
            if (r7 == nullptr) {
                p17->field_b0->vf23();
            }
            p19 = p17->field_b8;
            new (p19) Unk_239f910(p19->field_b8, 0xefff48, nullptr);
            p17->field_a8 = p19;
            p20 = Unk_27d6150;
            p21 = self->field_2c0;
            p20->field_f0 = p21;
            p20->field_100 = 0x1b00000;
            r8 = p21->vf2(0x1b00000, 8);
            p20->field_f8 = r8;
            if (r8 == nullptr) {
                p20->field_f0->vf23();
            }
            p22 = p20->field_f8;
            new (p22) Unk_239f910(p22->field_b8, 0x1afff48, nullptr);
            p20->field_e8 = p22;
            p23 = Unk_27d6150;
            p24 = self->field_2c0;
            p23->field_110 = p24;
            p23->field_120 = 0x1b00000;
            r9 = p24->vf2(0x1b00000, 8);
            p23->field_118 = r9;
            if (r9 == nullptr) {
                p23->field_110->vf23();
            }
            p25 = p23->field_118;
            new (p25) Unk_239f910(p25->field_b8, 0x1afff48, nullptr);
            p23->field_108 = p25;
            if (self->field_3c8 != 0) {
                p26 = Unk_27d6150;
                p27 = self->field_2c0;
                p26->field_d0 = p27;
                p26->field_e0 = 0xf00000;
                r10 = p27->vf2(0xf00000, 8);
                p26->field_d8 = r10;
                if (r10 == nullptr) {
                    p26->field_d0->vf23();
                }
                p28 = p26->field_d8;
                new (p28) Unk_239f910(p28->field_b8, 0xefff48, nullptr);
                p26->field_c8 = p28;
                p29 = Unk_27d6150;
                p30 = self->field_2c0;
                p29->field_130 = p30;
                p29->field_140 = 0x1b00000;
                r11 = p30->vf2(0x1b00000, 8);
                p29->field_138 = r11;
                if (r11 == nullptr) {
                    p29->field_130->vf23();
                }
                p31 = p29->field_138;
                new (p31) Unk_239f910(p31->field_b8, 0x1afff48, nullptr);
                p29->field_128 = p31;
                p32 = Unk_27d6150;
                p33 = self->field_2c0;
                p32->field_150 = p33;
                p32->field_160 = 0x1b00000;
                r12 = p33->vf2(0x1b00000, 8);
                p32->field_158 = r12;
                if (r12 == nullptr) {
                    p32->field_150->vf23();
                }
                p34 = p32->field_158;
                new (p34) Unk_239f910(p34->field_b8, 0x1afff48, nullptr);
                p32->field_148 = p34;
            }
            p35 = Unk_27d6150;
            p36 = self->field_2c0;
            p35->field_180 = 0x500000;
            p35->field_170 = p36;
            r13 = p36->vf2(0x500000, 8);
            p35->field_178 = r13;
            if (r13 == nullptr) {
                p35->field_170->vf23();
            }
            p37 = p35->field_178;
            new (p37) Unk_239f910(p37->field_b8, 0x4fff48, nullptr);
            p35->field_168 = p37;
            p38 = Unk_27d6150;
            p39 = self->field_2c0;
            p38->field_190 = p39;
            p38->field_1a0 = 0x500000;
            r14 = p39->vf2(0x500000, 8);
            p38->field_198 = r14;
            if (r14 == nullptr) {
                p38->field_190->vf23();
            }
            p40 = p38->field_198;
            new (p40) Unk_239f910(p40->field_b8, 0x4fff48, nullptr);
            p38->field_188 = p40;
            p41 = Unk_27d6150;
            p42 = self->field_2c0;
            p41->field_1c0 = 0x200000;
            p41->field_1b0 = p42;
            r15 = p42->vf2(0x200000, 8);
            p41->field_1b8 = r15;
            if (r15 == nullptr) {
                p41->field_1b0->vf23();
            }
            p43 = p41->field_1b8;
            new (p43) Unk_239f910(p43->field_b8, 0x1fff48, nullptr);
            p41->field_1a8 = p43;
            return;
        }
    }
    p44 = Unk_27d6150;
    p45 = self->field_2b8;
    p44->field_40 = 0x3c00000;
    p44->field_30 = p45;
    r16 = p45->vf2(0x3c00000, 8);
    p44->field_38 = r16;
    if (r16 == nullptr) {
        p44->field_30->vf23();
    }
    p46 = p44->field_38;
    new (p46) Unk_239f910(p46->field_b8, 0x3bfff48, nullptr);
    p6 = p44;
    p7 = p46;
    goto label0;
}

// 0x7100953660
void Unk_953660(void* a0, void* a1) {
    Unk_953660_Self* self = static_cast<Unk_953660_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t v0 = *p1_;
    float32x4_t v1 = vgetq_lane_f32(v0, 1) > 0.0f ? vsetq_lane_f32(0.0f, v0, 1) : v0;
    float32x4_t v2 = v1 * v1;
    float32x2_t v3 = vget_high_f32(v2) + vget_low_f32(v2);
    float32x2_t v4 = vpadd_f32(v3, v3);
    float32x4_t v5 = vcombine_f32(v4, v4);
    float32x4_t v6 = vrsqrteq_f32(v5);
    float32x4_t v7 = v6 * vrsqrtsq_f32(v6, v6 * v5);
    uint32x4_t v8 = vandq_u32(vreinterpretq_u32_f32(v1 * (v7 * vrsqrtsq_f32(v7, v5 * v7))),
                              vmvnq_u32(vceqq_f32(v5, vdupq_n_f32(0.0f))));
    if (vget_lane_f32(v4, 0) != 0.0f) {
        self->field_450->field_80 = vreinterpretq_f32_u32(v8);
        return;
    }
}

// 0x71009537b0
void Unk_9537b0(void* a0, void* a1) {
    Unk_9537b0_Self* self = static_cast<Unk_9537b0_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t v0 = *p1_;
    float32x4_t v1 = v0 * v0;
    float32x2_t v2 = vget_high_f32(v1) + vget_low_f32(v1);
    float32x2_t v3 = vpadd_f32(v2, v2);
    float32x4_t v4 = vcombine_f32(v3, v3);
    float32x4_t v5 = vrsqrteq_f32(v4);
    float32x4_t v6 = v5 * vrsqrtsq_f32(v5, v5 * v4);
    uint32x4_t v7 = vandq_u32(vreinterpretq_u32_f32(v0 * (v6 * vrsqrtsq_f32(v6, v4 * v6))),
                              vmvnq_u32(vceqq_f32(v4, vdupq_n_f32(0.0f))));
    if (vget_lane_f32(v3, 0) != 0.0f) {
        self->field_460->field_80 = vreinterpretq_f32_u32(v7);
        return;
    }
}

// 0x7100953810
void Unk_953810(void* a0) {
    Unk_953810_Self* self = static_cast<Unk_953810_Self*>(a0);
    float32x4_t v0 = Unk_27d62c0;
    float32x4_t v1 = v0 * v0;
    float32x2_t v2 = vget_high_f32(v1) + vget_low_f32(v1);
    float32x2_t v3 = vpadd_f32(v2, v2);
    float32x4_t v4 = vcombine_f32(v3, v3);
    float32x4_t v5 = vrsqrteq_f32(v4);
    float32x4_t v6 = v5 * vrsqrtsq_f32(v5, v5 * v4);
    uint32x4_t v7 = vandq_u32(vreinterpretq_u32_f32(v0 * (v6 * vrsqrtsq_f32(v6, v4 * v6))),
                              vmvnq_u32(vceqq_f32(v4, vdupq_n_f32(0.0f))));
    if (vget_lane_f32(v3, 0) != 0.0f) {
        self->field_460->field_80 = vreinterpretq_f32_u32(v7);
        return;
    }
}

// 0x7100953870
void Unk_953870(void* a0, void* a1) {
    Unk_953870_Self* self = static_cast<Unk_953870_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t v0 = *p1_;
    float32x4_t v1 = v0 * v0;
    float32x2_t v2 = vget_high_f32(v1) + vget_low_f32(v1);
    float32x2_t v3 = vpadd_f32(v2, v2);
    float32x4_t v4 = vcombine_f32(v3, v3);
    float32x4_t v5 = vrsqrteq_f32(v4);
    float32x4_t v6 = v5 * vrsqrtsq_f32(v5, v5 * v4);
    uint32x4_t v7 = vandq_u32(vreinterpretq_u32_f32(v0 * (v6 * vrsqrtsq_f32(v6, v4 * v6))),
                              vmvnq_u32(vceqq_f32(v4, vdupq_n_f32(0.0f))));
    if (vget_lane_f32(v3, 0) != 0.0f) {
        self->field_458->field_80 = vreinterpretq_f32_u32(v7);
        return;
    }
}

// 0x71009538d0
void Unk_9538d0(void* a0) {
    Unk_9538d0_Self* self = static_cast<Unk_9538d0_Self*>(a0);
    float32x4_t v0 = Unk_620d70(self->field_448->field_1c0, 0)->field_80;
    float32x4_t v1 = v0 * v0;
    float32x2_t v2 = vget_high_f32(v1) + vget_low_f32(v1);
    float32x2_t v3 = vpadd_f32(v2, v2);
    float32x4_t v4 = vcombine_f32(v3, v3);
    float32x4_t v5 = vrsqrteq_f32(v4);
    float32x4_t v6 = v5 * vrsqrtsq_f32(v5, v5 * v4);
    uint32x4_t v7 = vandq_u32(vreinterpretq_u32_f32(v0 * (v6 * vrsqrtsq_f32(v6, v4 * v6))),
                              vmvnq_u32(vceqq_f32(v4, vdupq_n_f32(0.0f))));
    if (vget_lane_f32(v3, 0) != 0.0f) {
        self->field_458->field_80 = vreinterpretq_f32_u32(v7);
        return;
    }
}

// 0x7100954960
void Unk_954960(u64, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    Unk_954960_Local2e0 l0;
    memcpy(&l0, static_cast<const void*>(Unk_ed32d0(*p1_)), 0x2c0);
    l0.field_204 = 0x3f800000;
    float32x4_t v0 = Unk_27d62a0;
    l0.field_210 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
    l0.field_230 = 0x3e8000003f800000;
    l0.field_238 = 0x3f8000003f800000;
    l0.field_220 = v0 + vdupq_n_f32(0.0f);
    l0.field_240 = 0x3f0000003f800000;
    l0.field_250 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
    l0.field_260 = 0x3f00000041700000;
    Unk_ed3290(*p1_, &l0);
}

// 0x7100954a00
void Unk_954a00(u64, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    Unk_954a00_Local2f0 l0;
    memcpy(&l0, static_cast<const void*>(Unk_ed32d0(*p1_)), 0x2c0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x274) = 0x300000000;
    l0.field_280 = Unk_27d62a0 + vdupq_n_f32(0.0f);
    l0.field_290 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
    l0.field_2a0 = 0x3f8000003f800000;
    l0.field_2a8 = 0x3f8000003f800000;
    l0.field_2b0 = 0;
    Unk_ed3290(*p1_, &l0);
}

// 0x7100957ea0
Unk_957ea0_Return Unk_957ea0(u64, u32 a1) {
    Unk_957ea0_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40,
             "bin/archive/graphics/mask_texture/pattern_%02d.gfpak", a1 + 1);
    return Unk_957d70(reinterpret_cast<const char*>(&l0));
}
