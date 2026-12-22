// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_23837d0_Object;
struct Unk_2383c58_Item;
struct Unk_2383c78_Key;
struct Unk_2383c78_User;
struct Unk_24df148_Ctx;
struct Unk_3358b0_T;
struct Unk_351500;
struct Unk_352df0_Out;
struct Unk_NodeKey;
struct Unk_237ff98;
struct Unk_3c90c0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(void*, u32);
    u8 _8[0x8];
    u8 field_10[0x38];
    Unk_3c90c0_Self* field_48;
    u8 field_50[0x10];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u32 field_78;
    u8 field_7c;
    u8 _7d[0x3];
    u32 field_80;
    u8 field_84;
    u8 _85[0x3];
    u8 field_88[0x5c];
    u16 field_e4;
    u8 _e6[0x2a];
    u8 field_110[0x10];
    u32 field_120;
    u8 _124[0x1c];
    void* field_140;
    Unk_237ff98* field_148;
    u8 _150[0x4];
    u16 field_154;
    u8 _156[0xa];
    Unk_3c90c0_Self* field_160;
};
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Self, field_160, 0x160);
struct Unk_237ff98 {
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41(void*, void*, u64);
    void Unk_352df0(Unk_352df0_Out*, Unk_NodeKey*);
};
struct Unk_3c90c0_Local60 {
    u64 field_0;
    u16 field_8;
    u8 _a[0x6];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_3c90c0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3c90c0_Local60, field_28, 0x28);
struct Unk_3ca1f0_Self {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_3ca1f0_Self, field_20, 0x20);
struct Unk_37d6b0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*);
};
struct Unk_237c100 {
    Unk_237c100(u64);
};
struct Unk_3e1d40_Local80 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
    u8 _21[0x7];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_3e1d40_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Local80, field_28, 0x28);
struct Unk_2382df8 {
    Unk_2382df8(void*, u32);
};
struct Unk_3e1d40_Arg3;
struct Unk_3e1d40_Self {
    u64 _0[0xb];
    u8 field_58[0x18];
    u8 field_70[0x48];
    u64 field_b8;
    Unk_3e1d40_Arg3* field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u32 field_e8;
    u8 _ec[0x4];
    u8 field_f0[0x70];
    u64 field_160;
    u64 field_168;
    u32 field_170;
    u32 field_174;
    u32 field_178;
    union { u8 field_17c; struct { u8 field_17c_0 : 4, : 4; }; };
};
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_3e1d40_Self, field_17c, 0x17c);
struct Unk_3e1d40_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_2385690_0 {
    virtual ~Unk_2385690_0();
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
    u8 _8[0x50];
};
struct Unk_2385690_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
    virtual void vf58_3();
    virtual void vf58_4();
    virtual void vf58_5();
    virtual void vf58_6();
    virtual void vf58_7();
    virtual void vf58_8();
    virtual void vf58_9();
    virtual void vf58_10();
    virtual void vf58_11();
    u8 _60[0x10];
};
struct Unk_2385690_70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
};
struct Unk_2385690 : Unk_2385690_0, Unk_2385690_58, Unk_2385690_70 {
    ~Unk_2385690();
    Unk_2385690() {}
};
struct Unk_3e2a90_Self_40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_3e2a90_Self_c0;
struct Unk_3e2a90_Self {
    u32 _0[0xf];
    u32 field_3c;
    Unk_3e2a90_Self_40* field_40;
    u8 field_48;
    u8 _49[0x77];
    Unk_3e2a90_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_3e2a90_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_3e2a90_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3e2a90_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3e2a90_Self, field_c0, 0xc0);
struct Unk_3e2a90_Self_c0_78 {
    u64 _0[0xf];
    Unk_3e2a90_Self_c0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_3e2a90_Self_c0_78, field_78, 0x78);
struct Unk_3e2a90_Self_c0 {
    u64 _0[0xf];
    Unk_3e2a90_Self_c0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_3e2a90_Self_c0, field_78, 0x78);
struct Unk_3e5720_Self {
    u8 _0[0x69];
    u8 field_69;
    u8 _6a[0x16];
    void* field_80;
    u8 field_88;
    u8 _89[0x7];
    u32 field_90;
    u32 field_94;
    u32 field_98;
    u32 field_9c;
    u32 field_a0;
    u32 field_a4;
    union { u8 field_a8; struct { u8 field_a8_0 : 1, : 7; }; };
};
PKMN_OFFSET_ASSERT(Unk_3e5720_Self, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_3e5720_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_3e5720_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_3e5720_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3e5720_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_3e5720_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_3e5720_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_3e5720_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_3e5720_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_3e5720_Self, field_a8, 0xa8);
struct Unk_3e5720_Arg1 {
    void* field_0;
    bool field_8;
    u8 _9[0x7];
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_3e5720_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e5720_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e5720_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3e5720_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3e5720_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3e5720_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_3e5720_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3e5720_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_3e5720_Arg1, field_28, 0x28);
struct Unk_336100_Result {
    u32 _0[0x1];
    u32 field_4;
    u64 field_8;
    void* field_10;
    bool field_18;
    u8 _19[0x7];
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u32 field_34;
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_38, 0x38);
struct Unk_24bbbc0_Data_0 {
    u32 _0[0x25];
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_Data_0, field_94, 0x94);
struct Unk_3e5810_Arg1 {
    void* field_0;
    u8 _8[0x8];
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_3e5810_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e5810_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3e5810_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3e5810_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3e5810_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_3e5810_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3e5810_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_3e5810_Arg1, field_28, 0x28);
extern "C" void* memset(void*, int, unsigned long);
void Unk_3888e0(void*, void*, void*, void*);
void Unk_3c9220(void*);
bool Unk_351500_get(const Unk_351500*);
extern Unk_3c90c0_Self* Unk_24df180;
void Unk_3d3850(void*, void*, f32, f32, u64, u64, f32, u32, u64, void*, u64);
Unk_37d6b0_Result* Unk_37d6b0(Unk_24df148_Ctx*);
void Unk_3d33d0(u64, void*, u64, u64, void*, f32);
void Unk_3c2900(Unk_2383c58_Item*, Unk_23837d0_Object*, Unk_2383c78_Key*, Unk_2383c78_User*, u32);
void Unk_3e2cc0(void*);
void Unk_3149f0(void*, void*, void*, void*);
void Unk_30abc0(void*, void*, void*, void*);
Unk_3e2a90_Self_40* Unk_3351b0(void*, u32, u32);
extern void* Unk_24bbbb8;
void Unk_3047c0(s32, void*);
extern u32 Unk_2385820;
Unk_336100_Result* Unk_336100(Unk_3358b0_T*, u32, u32);
u16 Unk_3358a0_get();
extern "C" unsigned long strlen(const char*);
void* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern Unk_24bbbc0_Data_0* Unk_24bbbc0;

// 0x71003c90c0
void Unk_3c90c0(void* a0) {
    Unk_3c90c0_Self* self = static_cast<Unk_3c90c0_Self*>(a0);
    void* p0 = &self->field_60;
    self->field_60 = 0x3f80000000000000;
    self->field_78 = 0;
    self->field_70 = 0;
    self->field_80 = 0;
    s32 v0 = self->field_7c & 0xfc;
    void* p1 = self->field_88;
    self->field_68 = 0;
    s32 v1 = self->field_84 & 0xfc;
    memset(p1, 0, 0x5c);
    self->field_7c = v0;
    void* p2 = self->field_110;
    self->field_84 = v1;
    self->field_e4 = 0;
    Unk_3888e0(self->field_148, self->field_10, p2, self->field_140);
    self->field_120 = 0x42ca0000;
    self->field_148->Unk_352df0(static_cast<Unk_352df0_Out*>(p0), reinterpret_cast<Unk_NodeKey*>(self->field_10));
    Unk_3c9220(self);
    u16 v2 = self->field_154;
    u32 v4;
    if (!(v2 & 0x80)) {
        Unk_3c90c0_Local60 l0;
        l0.field_8 = -256;
        l0.field_0 = 0;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_20 = 0x100000000;
        l0.field_28 = 0;
        self->vf9(&l0, 1);
        self->field_148->vf41(&l0, self->field_50, 1);
        s32 v3 = self->field_154 | 0x80;
        self->field_154 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    self->field_154 = v4 | 0x60;
    if (!Unk_351500_get(reinterpret_cast<const Unk_351500*>(self))) {
        return;
    }
    if (self->field_160 != nullptr) {
        return;
    }
    if (self->field_48 != nullptr) {
        return;
    }
    Unk_3c90c0_Self* p3 = Unk_24df180;
    if (p3 == self) {
        return;
    }
    if (p3 != nullptr) {
        p3->field_160 = self;
        self->field_48 = p3;
        Unk_24df180 = self;
        return;
    }
    Unk_24df180 = self;
    self->field_48 = nullptr;
}

// 0x71003ca1f0
void Unk_3ca1f0(void* a0, void* a1, u64 a2, u64 a3, u32 a4, u64 a5, void* a6, u64 a7, f32 a8, f32 a9, f32 a10) {
    Unk_3ca1f0_Self* self = static_cast<Unk_3ca1f0_Self*>(a0);
    Unk_3d3850(self->field_20, a1, a8, a9, a2, a3 & 0xffffffff, a10, a4, a5 & 0xffffffff, a6, a7);
}

// 0x71003d2c30
bool Unk_3d2c30(u64 a0, void* a1, void* a2) {
    u32* p1_ = static_cast<u32*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    void* p0 = reinterpret_cast<void*>(a0 - 0x50);
    *p2_ = static_cast<u32>(-1);
    *p1_ = static_cast<u32>(-1);
    Unk_37d6b0_Result* r0 = Unk_37d6b0(static_cast<Unk_24df148_Ctx*>(p0));
    if (r0 == nullptr) {
        return true;
    }
    r0->vf4(p1_, p2_);
    return true;
}

// 0x71003d3520
void Unk_3d3520(u64 a0, void* a1, u64 a2, u64 a3, void* a4, f32 a5) {
    Unk_3d33d0(a0 - 0xc0, a1, a2 & 0xffffffff, a3 & 0xffffffff, a4, a5);
}

// 0x71003e1d40
void Unk_3e1d40(void* a0, u64 a1, u64 a2, u64 a3, u64 a4, void* a5, void* a6, void* a7, u64 a8, u64, u32 a10, u32 a11) {
    Unk_3e1d40_Self* self = static_cast<Unk_3e1d40_Self*>(a0);
    Unk_3c2900(reinterpret_cast<Unk_2383c58_Item*>(self), static_cast<Unk_23837d0_Object*>(a5), static_cast<Unk_2383c78_Key*>(a6), static_cast<Unk_2383c78_User*>(a7), 0);
    new (reinterpret_cast<Unk_237c100*>(self->field_58)) Unk_237c100(a1);
    Unk_2382df8* p0 = reinterpret_cast<Unk_2382df8*>(self->field_70);
    Unk_3e1d40_Local80 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_18 = -1;
    l0.field_20 = -1;
    l0.field_28 = 0;
    new (p0) Unk_2382df8(&l0, 1);
    new (self) Unk_2385690;
    void* p1 = self->field_f0;
    self->field_b8 = a2;
    self->field_c0 = reinterpret_cast<Unk_3e1d40_Arg3*>(a3);
    self->field_c8 = a4;
    self->field_d0 = a8;
    self->field_e8 = 0;
    self->field_d8 = 0;
    self->field_e0 = 0;
    Unk_3e2cc0(p1);
    self->field_178 = static_cast<u32>(-1);
    self->field_170 = a10;
    self->field_160 = 0;
    self->field_168 = 0;
    self->field_174 = a11;
    self->field_17c_0 = 4;
    self->field_c0->vf2();
}

// 0x71003e2a90
bool Unk_3e2a90(void* a0) {
    Unk_3e2a90_Self* self = static_cast<Unk_3e2a90_Self*>(a0);
    Unk_3e2a90_Self_40* p0 = self->field_40;
    if (p0 != nullptr) {
        p0->vf3();
        self->field_40 = nullptr;
        self->field_3c = 0;
    }
    u8 l0;
    u8 l2;
    u32 l1;
    Unk_3149f0(self->field_c0, &l0, &l1, &l2);
    Unk_3e2a90_Self_c0_78* p1 = self->field_c0->field_78;
    Unk_3e2a90_Self_c0_78* p2 = p1;
    while (p2 != nullptr && l0 == 0) {
        Unk_30abc0(p2, &l0, &l1, &l2);
        Unk_3e2a90_Self_c0_78* p3 = p2->field_78;
        p2 = p3;
    }
    u8 v0 = l2;
    self->field_48 = v0;
    u32 v1 = l1;
    self->field_3c = v1;
    Unk_3e2a90_Self_40* p4;
    if (v1 != 0) {
        Unk_3e2a90_Self_40* r0 = Unk_3351b0(Unk_24bbbb8, v1, v0);
        self->field_40 = r0;
        if (r0 == nullptr) {
            self->field_3c = 0;
            p4 = nullptr;
        } else {
            p4 = r0;
        }
    } else {
        self->field_40 = nullptr;
        p4 = nullptr;
    }
    return p4 != nullptr;
}

// 0x71003e5720
void Unk_3e5720(void* a0, void* a1) {
    Unk_3e5720_Self* self = static_cast<Unk_3e5720_Self*>(a0);
    Unk_3e5720_Arg1* p1_ = static_cast<Unk_3e5720_Arg1*>(a1);
    void* p0 = p1_->field_0;
    void* p1 = self->field_80;
    if (p1 != nullptr && self->field_88 != 0) {
        Unk_3047c0(Unk_2385820, p1);
        self->field_88 = 0;
    }
    self->field_80 = p0;
    self->field_90 = p1_->field_10;
    self->field_94 = p1_->field_14;
    self->field_98 = p1_->field_18;
    u32 v0 = p1_->field_1c;
    self->field_9c = v0;
    self->field_a0 = p1_->field_20;
    self->field_a4 = p1_->field_24;
    self->field_a8_0 = p1_->field_28;
    self->field_9c = v0 != 0 ? (v0 < 4 ? v0 : 4) : 1;
    if (p0 != nullptr && self->field_88 != 0) {
        Unk_3047c0(Unk_2385820, p0);
        self->field_88 = 0;
    }
    self->field_80 = nullptr;
    void* p2 = p1_->field_0;
    self->field_88 = 1;
    self->field_80 = p2;
    p1_->field_0 = nullptr;
    p1_->field_8 = false;
    self->field_69 = 1;
}

// 0x71003e5810
bool Unk_3e5810(u64 a0, u64 a1) {
    Unk_24bbbc0_Data_0* p0 = Unk_24bbbc0;
    Unk_336100_Result* r0 = Unk_336100(reinterpret_cast<Unk_3358b0_T*>(p0), 0x36, Unk_3358a0_get() + 0x38);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x20) = 0x42c8000000000000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x28) = 0x13f800000;
    r0->field_4 = 0;
    r0->field_8 = a0;
    r0->field_10 = nullptr;
    r0->field_18 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x30) = 0x3f800000ffffffff;
    u8 v0 = r0->field_38;
    r0->field_38 = v0 | 1;
    void* p1 = reinterpret_cast<Unk_3e5810_Arg1*>(a1)->field_0;
    r0->field_10 = p1;
    r0->field_20 = reinterpret_cast<Unk_3e5810_Arg1*>(a1)->field_10;
    r0->field_24 = reinterpret_cast<Unk_3e5810_Arg1*>(a1)->field_14;
    r0->field_28 = reinterpret_cast<Unk_3e5810_Arg1*>(a1)->field_18;
    r0->field_2c = reinterpret_cast<Unk_3e5810_Arg1*>(a1)->field_1c;
    r0->field_30 = reinterpret_cast<Unk_3e5810_Arg1*>(a1)->field_20;
    r0->field_34 = reinterpret_cast<Unk_3e5810_Arg1*>(a1)->field_24;
    r0->field_38 = v0 & -2 | reinterpret_cast<Unk_3e5810_Arg1*>(a1)->field_28 & 1;
    if (p1 != nullptr) {
        u64 r1 = strlen(static_cast<const char*>(p1));
        if (static_cast<u32>(r1) != 0) {
            u32 v1 = static_cast<u32>(r1) + 1;
            void* r2 = Unk_3045e0(Unk_2385820, static_cast<u64>(v1));
            r0->field_10 = r2;
            if (r2 != nullptr) {
                memcpy(r2, static_cast<const void*>(p1), static_cast<u64>(v1));
                r0->field_18 = true;
            }
        } else {
            r0->field_10 = nullptr;
        }
    }
    __atomic_fetch_sub(&Unk_24bbbc0->field_94, 1, __ATOMIC_ACQ_REL);
    return true;
}
