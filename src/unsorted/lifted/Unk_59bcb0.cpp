// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_59f220;
struct Unk_5a0610_Object;
struct Unk_5a07a0;
struct Unk_5a08f0;
struct Unk_5ac520;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_59bcb0_Self_240_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_59bcb0_Self_8;
struct Unk_59bcb0_Self_118;
struct Unk_59bcb0_Self_138;
struct Unk_59bcb0_Self_150;
struct Unk_59bcb0_Self_158;
struct Unk_59bcb0_Self_170;
struct Unk_59bcb0_Self_1a0;
struct Unk_59bcb0_Self_1d0;
struct Unk_59bcb0_Self_200;
struct Unk_59bcb0_Self_240;
struct Unk_59bcb0_Self {
    u64 _0[0x1];
    Unk_59bcb0_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    Unk_59bcb0_Self_118* field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    Unk_59bcb0_Self_138* field_138;
    u64 field_140;
    u64 field_148;
    Unk_59bcb0_Self_150* field_150;
    Unk_59bcb0_Self_158* field_158;
    Unk_59bcb0_Self_158* field_160;
    u64 field_168;
    Unk_59bcb0_Self_170* field_170;
    u8 _178[0x10];
    u64 field_188;
    u64 field_190;
    u64 field_198;
    Unk_59bcb0_Self_1a0* field_1a0;
    u8 _1a8[0x10];
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    Unk_59bcb0_Self_1d0* field_1d0;
    u8 _1d8[0x10];
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    Unk_59bcb0_Self_200* field_200;
    u8 _208[0x38];
    Unk_59bcb0_Self_240* field_240;
};
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self, field_240, 0x240);
struct Unk_59bcb0_Self_200 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_59bcb0_Self_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_59bcb0_Self_1a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_59bcb0_Self_158;
struct Unk_59bcb0_Self_158_m8 {
    virtual void vf0();
};
struct Unk_59bcb0_Self_170 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_59bcb0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_59bcb0_Self_138 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_59bcb0_Self_118 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_59bcb0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_59bcb0_Self_240 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self_240, field_48, 0x48);
struct Unk_59bcb0_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_59bcb0_Self_8, field_48, 0x48);
struct Unk_23983e0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23983e0() {}
};
struct Unk_59f9c0_S0 {
    u16 field_0;
    u8 _2[0xa];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_59f9c0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59f9c0_S0, field_c, 0xc);
struct Unk_5a6a90_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5a6a90_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a6a90_S0, field_4, 0x4);
struct Unk_5a6a90_S1 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5a6a90_S1, field_4, 0x4);
struct Unk_5bc000_Self {
    u64 _0[0x9];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bc000_Self, field_48, 0x48);
struct Unk_5bc980_Self {
    u64 _0[0xc];
    void** field_60;
    void** field_68;
};
PKMN_OFFSET_ASSERT(Unk_5bc980_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5bc980_Self, field_68, 0x68);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5bdf00_Arg1 {
    void* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5bdf00_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Arg1, field_18, 0x18);
struct Unk_5bdf00_Self_68 {
    void* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    f32 field_20;
    u8 _24[0x4];
};
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self_68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self_68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self_68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self_68, field_20, 0x20);
struct Unk_5bdf00_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_5bdf00_Self_68* field_68;
    Unk_5bdf00_Self_68* field_70;
    u64 field_78;
    u8 _80[0x10];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self, field_90, 0x90);
struct Unk_5be050_Self_60;
struct Unk_5be050_Self {
    u64 _0[0xc];
    Unk_5be050_Self_60* field_60;
    Unk_5be050_Self_60* field_68;
    u8 _70[0x20];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_5be050_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5be050_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5be050_Self, field_90, 0x90);
struct Unk_5be050_Self_60 {
    void* field_0;
    u8 _8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_5be050_Self_60, field_0, 0x0);
struct Unk_5be2d0_Self_28;
struct Unk_5be2d0_Self_48;
struct Unk_5be2d0_Self_60;
struct Unk_5be2d0_Self_78;
struct Unk_5be2d0_Self {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_5be2d0_Self_28* field_28;
    u8 _30[0x18];
    Unk_5be2d0_Self_48* field_48;
    u8 _50[0x10];
    Unk_5be2d0_Self_60* field_60;
    Unk_5be2d0_Self_60* field_68;
    u64 field_70;
    Unk_5be2d0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_5be2d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5be2d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5be2d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5be2d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5be2d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5be2d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5be2d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5be2d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5be2d0_Self, field_78, 0x78);
struct Unk_5be2d0_Self_60_m28 {
    virtual void vf0();
};
struct Unk_5be2d0_Self_60_m20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5be2d0_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5be2d0_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_5be2d0_Self_48* vf3();
};
struct Unk_5be2d0_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_5be2d0_Self_48* vf3(u64, u64, u64);
};
struct Unk_5be2d0_Self_60;
struct Unk_5be2d0_Self_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5be2d0_Self_48, field_48, 0x48);
struct Unk_2398e40 {
    virtual ~Unk_2398e40();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_2398e40() {}
};
struct Unk_2398ca8 {
    virtual ~Unk_2398ca8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_2398ca8() {}
};
struct Unk_5cec80_Self_198;
struct Unk_239a360 {
    ~Unk_239a360();
    u64 _0[0x32];
    u64 field_190;
    Unk_5cec80_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
    u8 field_1b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1b0, 0x1b0);
struct Unk_5cec80_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_2399348_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2399348_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399348_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399348 : Unk_2399348_0, Unk_2399348_48, Unk_2399348_50 {
    void vf0();
    Unk_2399348() {}
};
struct Unk_2399fa8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2399fa8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399fa8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399fa8 : Unk_2399fa8_0, Unk_2399fa8_48, Unk_2399fa8_50 {
    void vf0();
    Unk_2399fa8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
f32 Unk_5a0870(const Unk_5a0610_Object*);
u32 Unk_5a07a0_getField0(const Unk_5a07a0*);
bool Unk_5a08f0_getField18(const Unk_5a08f0*);
void Unk_59f870(void*, u32, f32);
void* Unk_59f220_getField130Ptr(Unk_59f220*);
void* Unk_5a0830(void*, f32);
u32 Unk_5a08e0(void*);
void Unk_59f0d0(void*, f64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5be420(void*, void*, void*);
void Unk_5ac310(Unk_5ac520*, Unk_5ac520*);
extern u32 Unk_2771620;
void Unk_5be0c0(void*);
void* Unk_5ac270(u64);
f32 Unk_5a0890(const void*);
void Unk_5ac070(Unk_5ac520*, f32);
void Unk_1118710(void*);

// 0x710059bcb0
Unk_59bcb0_Self_8* Unk_59bcb0(void* a0) {
    Unk_59bcb0_Self* self = static_cast<Unk_59bcb0_Self*>(a0);
    Unk_59bcb0_Self_240* p0 = self->field_240;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_59bcb0_Self_240_48*>(&p0->field_48)->vf3();
        self->field_240 = nullptr;
    }
    u64 v0 = self->field_1e8;
    if (v0 != 0) {
        self->field_1f0 = v0;
        self->field_200->vf3(v0, self->field_1f8 - v0, 8);
    }
    u64 v1 = self->field_1b8;
    if (v1 != 0) {
        self->field_1c0 = v1;
        self->field_1d0->vf3(v1, self->field_1c8 - v1, 8);
    }
    u64 v2 = self->field_188;
    if (v2 != 0) {
        self->field_190 = v2;
        self->field_1a0->vf3(v2, self->field_198 - v2, 8);
    }
    Unk_59bcb0_Self_158* p1 = self->field_158;
    if (p1 != nullptr) {
        Unk_59bcb0_Self_158* p2 = self->field_160;
        if (p2 != p1) {
            Unk_59bcb0_Self_158* p3 = p2;
            do {
                Unk_59bcb0_Self_158* p4 =
                    reinterpret_cast<Unk_59bcb0_Self_158*>(reinterpret_cast<u8*>(p3) - 0x8);
                Unk_59bcb0_Self_158_m8* p5 =
                    *reinterpret_cast<Unk_59bcb0_Self_158_m8**>(reinterpret_cast<u8*>(p3) - 0x8);
                *reinterpret_cast<Unk_59bcb0_Self_158_m8**>(reinterpret_cast<u8*>(p3) - 0x8) =
                    nullptr;
                if (p5 != nullptr) {
                    p5->vf0();
                }
                p3 = p4;
            } while (p1 != p3);
        }
        void* p6 = self->field_158;
        self->field_160 = p1;
        self->field_170->vf3(p6, self->field_168 - reinterpret_cast<u64>(p6), 8);
    }
    Unk_59bcb0_Self_150* p7 = self->field_150;
    self->field_150 = nullptr;
    if (p7 != nullptr) {
        p7->vf2();
    }
    u64 v3 = self->field_130;
    self->field_130 = 0;
    if (v3 != 0) {
        self->field_138->vf3(v3, self->field_140, self->field_148);
    }
    u64 v4 = self->field_110;
    self->field_110 = 0;
    if (v4 != 0) {
        self->field_118->vf3(v4, self->field_120, self->field_128);
    }
    new (self) Unk_23983e0;
    Unk_59bcb0_Self_8* p8 = self->field_8;
    if (p8 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p8), self);
        Unk_59bcb0_Self_8* p9 = self->field_8;
        self->field_8 = nullptr;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_59bcb0_Self_8_48*>(&p9->field_48)->vf3();
        }
    } else {
        self->field_8 = nullptr;
    }
    u64 v5 = self->field_98;
    if (v5 != 0) {
        void* p10 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p10);
    }
    u64 v6 = self->field_18;
    if (v6 != 0) {
        void* p11 = self->field_30;
        self->field_20 = 0;
        self->field_28 = 0;
        self->field_10 = 0;
        self->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p11);
    }
    Unk_59bcb0_Self_8* p12 = self->field_8;
    if (p12 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_59bcb0_Self_8_48*>(&p12->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_59bcb0_Self_8*>(r0);
    }
    return p12;
}

// 0x710059f9c0
void Unk_59f9c0(void* a0, void* a1, void* a2) {
    s32* p2_ = static_cast<s32*>(a2);
    if (p2_ == nullptr) {
        return;
    }
    Unk_59f9c0_S0* p0 = reinterpret_cast<Unk_59f9c0_S0*>(reinterpret_cast<u64>(p2_) - *p2_);
    if (p0->field_0 < 0xd) {
        return;
    }
    if (p0->field_c == 0) {
        return;
    }
    f32 r0 = Unk_5a0870(static_cast<const Unk_5a0610_Object*>(a1));
    bool v0;
    if (Unk_5a07a0_getField0(static_cast<const Unk_5a07a0*>(a1)) == 1) {
        bool r1 = Unk_5a08f0_getField18(static_cast<const Unk_5a08f0*>(a1));
        v0 = r1;
    } else {
        v0 = false;
    }
    Unk_59f870(a0, v0, r0);
}

// 0x71005a6a90
f32 Unk_5a6a90(void* a0, f32 a1) {
    s32* self = static_cast<s32*>(a0);
    Unk_5a6a90_S0* p0 = reinterpret_cast<Unk_5a6a90_S0*>(reinterpret_cast<u64>(self) - *self);
    Unk_5a6a90_S1* p3;
    if (p0->field_0 >= 5) {
        Unk_5a6a90_S1* p1 = reinterpret_cast<Unk_5a6a90_S1*>(static_cast<u64>(p0->field_4));
        if (p1 != nullptr) {
            u32* p2 =
                reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + reinterpret_cast<u64>(p1));
            u32 v0 = *p2;
            p3 = reinterpret_cast<Unk_5a6a90_S1*>(reinterpret_cast<u8*>(p2) + static_cast<u64>(v0));
        } else {
            p3 = p1;
        }
    } else {
        p3 = nullptr;
    }
    u32 v1 = static_cast<u32>(a1);
    f32 v2 = a1 - static_cast<f32>(v1);
    f32 v3 = reinterpret_cast<f32*>(p3->field_4)[v1];
    if (!(v2 <= 0.0f)) {
        f32 v4 = reinterpret_cast<f32*>(p3->field_4)[v1 + 1];
        if (!(v2 >= 1.0f)) {
            return v3 + v2 * (v4 - v3);
        }
        return v4;
    }
    return v3;
}

// 0x71005bc000
void* Unk_5bc000(void* a0, f32 a1) {
    Unk_5bc000_Self* self = static_cast<Unk_5bc000_Self*>(a0);
    void* p0 = self->field_48;
    if (p0 != nullptr) {
        void* r0 = Unk_59f220_getField130Ptr(static_cast<Unk_59f220*>(p0));
        return Unk_5a0830(r0, static_cast<f32>(Unk_5a08e0(r0)) * a1);
    }
    return p0;
}

// 0x71005bc980
void Unk_5bc980(void* a0, f64 a1) {
    Unk_5bc980_Self* self = static_cast<Unk_5bc980_Self*>(a0);
    void** p0 = self->field_60;
    void** p1 = self->field_68;
    if (p0 == p1) {
        return;
    }
    void** p2 = p0;
    do {
        void** p3 = p2 + 1;
        Unk_59f0d0(*p2, a1);
        p2 = p3;
    } while (p1 != p2);
}

// 0x71005bdf00
void Unk_5bdf00(void* a0, void* a1, f32 a2) {
    Unk_5bdf00_Self* self = static_cast<Unk_5bdf00_Self*>(a0);
    Unk_5bdf00_Arg1* p1_ = static_cast<Unk_5bdf00_Arg1*>(a1);
    f32 l0;
    l0 = a2;
    Unk_5bdf00_Self_68* p0 = self->field_68;
    Unk_5bdf00_Self_68* p1 = self->field_70;
    void* p2 = p1_->field_0;
    if (p0 < p1) {
        u64 v0 = self->field_78;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r0->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v2] = v0;
        u64 v3 = r0->field_80;
        r0->field_80 = v3 + 1;
        void* p3 = p1_->field_0;
        u64 v4 = p1_->field_8;
        p1_->field_0 = nullptr;
        u64 v5 = p1_->field_10;
        u64 v6 = p1_->field_18;
        p0->field_20 = a2;
        p0->field_0 = p3;
        p0->field_8 = v4;
        p0->field_10 = v5;
        p0->field_18 = v6;
        u64 v7 = r0->field_80;
        r0->field_80 = v7 - 1;
        Unk_5bdf00_Self_68* p4 = self->field_68;
        self->field_68 = p4 + 1;
    } else {
        Unk_5be420(self->field_60, p1_, &l0);
    }
    Unk_5ac310(reinterpret_cast<Unk_5ac520*>(self), static_cast<Unk_5ac520*>(p2));
    void* p5 = self->field_90;
    if (p5 != nullptr) {
        return;
    }
    self->field_90 = p2;
}

// 0x71005be050
void Unk_5be050(void* a0) {
    Unk_5be050_Self* self = static_cast<Unk_5be050_Self*>(a0);
    if (self->field_68 == self->field_60) {
        return;
    }
    Unk_5be0c0(self);
    void* r0 = Unk_5ac270(self->field_90);
    if (r0 == nullptr) {
        return;
    }
    f32 r1 = Unk_5a0890(
        static_cast<const void*>(Unk_59f220_getField130Ptr(static_cast<Unk_59f220*>(r0))));
    Unk_5be050_Self_60* p0 = self->field_60;
    Unk_5be050_Self_60* p1 = self->field_68;
    if (p0 == p1) {
        return;
    }
    Unk_5be050_Self_60* p2 = p0;
    do {
        Unk_5be050_Self_60* p3 = p2 + 1;
        Unk_5ac070(static_cast<Unk_5ac520*>(p2->field_0), r1);
        p2 = p3;
    } while (p1 != p2);
}

// 0x71005be2d0
Unk_5be2d0_Self_48* Unk_5be2d0(void* a0) {
    Unk_5be2d0_Self* self = static_cast<Unk_5be2d0_Self*>(a0);
    Unk_5be2d0_Self_60* p0 = self->field_60;
    new (self) Unk_2398e40;
    if (p0 != nullptr) {
        Unk_5be2d0_Self_60* p1 = self->field_68;
        if (p1 != p0) {
            Unk_5be2d0_Self_60* p2 = p1;
            Unk_5be2d0_Self_60* p3 = p1;
            do {
                Unk_5be2d0_Self_60_m28* p4 =
                    *reinterpret_cast<Unk_5be2d0_Self_60_m28**>(reinterpret_cast<u8*>(p2) - 0x28);
                *reinterpret_cast<Unk_5be2d0_Self_60_m28**>(reinterpret_cast<u8*>(p2) - 0x28) =
                    nullptr;
                if (p4 != nullptr) {
                    p4->vf0();
                    (*reinterpret_cast<Unk_5be2d0_Self_60_m20**>(reinterpret_cast<u8*>(p3) - 0x20))
                        ->vf3(p4, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x18),
                              *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x10));
                }
                p3 = reinterpret_cast<Unk_5be2d0_Self_60*>(reinterpret_cast<u8*>(p2) - 0x28);
                p2 = reinterpret_cast<Unk_5be2d0_Self_60*>(reinterpret_cast<u8*>(p2) - 0x28);
            } while (p0 != p2);
        }
        void* p5 = self->field_60;
        self->field_68 = p0;
        self->field_78->vf3(p5, self->field_70 - reinterpret_cast<u64>(p5), 8);
    }
    Unk_5be2d0_Self_48* p6 = self->field_48;
    Unk_5be2d0_Self_48* p7;
    if (p6 != nullptr) {
        Unk_5be2d0_Self_48* r0 = reinterpret_cast<Unk_5be2d0_Self_48_48*>(&p6->field_48)->vf3();
        self->field_48 = nullptr;
        p7 = r0;
    } else {
        p7 = p6;
    }
    new (self) Unk_2398ca8;
    u64 v0 = self->field_10;
    if (v0 == 0) {
        return p7;
    }
    self->field_18 = v0;
    return self->field_28->vf3(v0, self->field_20 - v0, 8);
}

// 0x71005cec80
void Unk_5cec80(void* a0) {
    new (a0) Unk_2399348;
    Unk_1118710(static_cast<Unk_239a360*>(a0)->field_1b0);
    new (a0) Unk_2399fa8;
    u64 v0 = static_cast<Unk_239a360*>(a0)->field_190;
    static_cast<Unk_239a360*>(a0)->field_190 = 0;
    if (v0 != 0) {
        static_cast<Unk_239a360*>(a0)->field_198->vf3(v0, static_cast<Unk_239a360*>(a0)->field_1a0,
                                                      static_cast<Unk_239a360*>(a0)->field_1a8);
    }
    static_cast<Unk_239a360*>(a0)->~Unk_239a360();
}
