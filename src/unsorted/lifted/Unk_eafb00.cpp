// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_eb8930_Params;
struct Unk_eb8990_Params;
struct Unk_eb8ec0_Params;
template <typename>
struct Unk_239a418_Ref;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_eafb00_Self_58;
struct Unk_eafb00_Self_80;
struct Unk_eafb00_Self_88;
struct Unk_eafb00_Self_a0;
struct Unk_eafb00_Self_a8;
struct Unk_eafb00_Self_c0;
struct Unk_eafb00_Self_c8;
struct Unk_eafb00_Self_148;
struct Unk_eafb00_Self_150;
struct Unk_eafb00_Self_158;
struct Unk_eafb00_Self_160;
struct Unk_eafb00_Self_168;
struct Unk_eafb00_Self_170;
struct Unk_eafb00_Self_178;
struct Unk_eafb00_Self_180;
struct Unk_eafb00_Self_188;
struct Unk_eafb00_Self_190;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_eafb00_Self_58* field_58;
    u8 _60[0x20];
    Unk_eafb00_Self_80* field_80;
    Unk_eafb00_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    Unk_eafb00_Self_a0* field_a0;
    Unk_eafb00_Self_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
    Unk_eafb00_Self_c0* field_c0;
    Unk_eafb00_Self_c8* field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 _e0[0x68];
    Unk_eafb00_Self_148* field_148;
    Unk_eafb00_Self_150* field_150;
    Unk_eafb00_Self_158* field_158;
    Unk_eafb00_Self_160* field_160;
    Unk_eafb00_Self_168* field_168;
    Unk_eafb00_Self_170* field_170;
    Unk_eafb00_Self_178* field_178;
    Unk_eafb00_Self_180* field_180;
    Unk_eafb00_Self_188* field_188;
    Unk_eafb00_Self_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a418, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a418, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a418, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a418, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a418, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a418, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a418, field_190, 0x190);
struct Unk_23f5e10 : Unk_239a418 {
    ~Unk_23f5e10();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_eafb00_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eafb00_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eafb00_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eafb00_Self_178_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eafb00_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eafb00_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eafb00_Self_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eafb00_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eafb00_Self_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eafb00_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eafb00_Self_c0 {
    virtual void vf0();
};
struct Unk_eafb00_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_eafb00_Self_a0 {
    virtual void vf0();
};
struct Unk_eafb00_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_eafb00_Self_80 {
    virtual void vf0();
};
struct Unk_eafb00_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_eafb00_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eafb00_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eafb00_Self_190, field_48, 0x48);
struct Unk_eafb00_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eafb00_Self_188, field_48, 0x48);
struct Unk_eafb00_Self_180 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eafb00_Self_180, field_48, 0x48);
struct Unk_eafb00_Self_178 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eafb00_Self_178, field_48, 0x48);
struct Unk_eafb00_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eafb00_Self_170, field_48, 0x48);
struct Unk_eafb00_Self_168 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eafb00_Self_168, field_48, 0x48);
struct Unk_eafb00_Self_160 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eafb00_Self_160, field_48, 0x48);
struct Unk_eafb00_Self_158 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eafb00_Self_158, field_48, 0x48);
struct Unk_eafb00_Self_150 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eafb00_Self_150, field_48, 0x48);
struct Unk_eafb00_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eafb00_Self_148, field_48, 0x48);
struct Unk_eafb00_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eafb00_Self_58, field_48, 0x48);
struct Unk_236d3f8 {
    virtual ~Unk_236d3f8();
    Unk_236d3f8() {}
};
struct Unk_eb5110_Self_60_0;
struct Unk_eb5110_Arg3_0;
struct Unk_eb5110_Arg4_0;
struct Unk_eb5110_Self_60 {
    Unk_eb5110_Self_60_0* field_0;
    u8 _8[0x10];
    u8 field_18;
    u8 _19[0x7];
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u8 _2c[0x4];
    Unk_eb5110_Arg3_0* field_30;
    Unk_eb5110_Arg4_0* field_38;
};
PKMN_OFFSET_ASSERT(Unk_eb5110_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eb5110_Self_60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_eb5110_Self_60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_eb5110_Self_60, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_eb5110_Self_60, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_eb5110_Self_60, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_eb5110_Self_60, field_38, 0x38);
struct Unk_eb5110_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb5110_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_eb5110_Self_60_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_eb5110_Self_60_0, field_54, 0x54);
struct Unk_eb5110_Local48_0;
template <>
struct Unk_239a418_Ref<Unk_23f5e10> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_eb5110_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23f5e10>, field_0, 0x0);
struct Unk_eb5110_Local60;
struct Unk_eb5110_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_eb5110_Local60 vf2();
    u8 _8[0x58];
    Unk_eb5110_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eb5110_Self, field_60, 0x60);
struct Unk_eb5110_Local60_0;
struct Unk_eb5110_Local60 {
    Unk_eb5110_Local60() {}
    Unk_eb5110_Local60(const Unk_eb5110_Local60&);
    Unk_eb5110_Local60_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_eb5110_Local60, field_0, 0x0);
struct Unk_eb5110_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb5110_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_eb5110_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb5110_Arg3_0, field_48, 0x48);
struct Unk_eb5110_Arg4_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb5110_Arg4_0, field_48, 0x48);
struct Unk_eb5110_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb5110_Local60_0, field_48, 0x48);
struct Unk_eb5110_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb5110_Local48_0, field_48, 0x48);
struct Unk_eb7210_Self_0 {
    u64 _0[0xb];
    bool field_58;
    u8 _59[0x3];
    u32 field_5c;
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb7210_Self_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_eb7210_Self_0, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_eb7210_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eb7210_Self_0, field_80, 0x80);
struct Unk_eb8ec0_Local80 {
    u64 _0[0x7];
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
    u32 field_48;
    u8 field_4c;
    u8 _4d[0x1];
    u16 field_4e;
    u16 field_50;
    u8 _52[0x1e];
};
PKMN_OFFSET_ASSERT(Unk_eb8ec0_Local80, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_eb8ec0_Local80, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_eb8ec0_Local80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eb8ec0_Local80, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_eb8ec0_Local80, field_4e, 0x4e);
PKMN_OFFSET_ASSERT(Unk_eb8ec0_Local80, field_50, 0x50);
struct Unk_eb8ec0_Arg2 {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0x1];
    u16 field_3a;
    u16 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_eb8ec0_Arg2, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_eb8ec0_Arg2, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_eb8ec0_Arg2, field_3c, 0x3c);
struct Unk_23f6328 {
    void vf17(const Unk_eb8930_Params&, const Unk_eb8ec0_Params&);
};
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0();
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
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    Unk_23f4660(void*, const char*, u64);
    u8 _58[0x574];
};
struct Unk_23f6ee8 : Unk_23f4660 {
    ~Unk_23f6ee8();
    Unk_23f6ee8(void*, void*, u64);
    u16 field_5cc;
    u8 _5ce[0x2];
    u64 field_5d0;
    u8 _5d8[0x8];
    u8 field_5e0[0x3d0];
    u64 field_9b0;
    u64 field_9b8;
};
PKMN_OFFSET_ASSERT(Unk_23f6ee8, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23f6ee8, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f6ee8, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f6ee8, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_23f6ee8, field_9b8, 0x9b8);
struct Unk_2443000 {
    Unk_2443000();
};
struct Unk_2443030 {
    virtual ~Unk_2443030();
    virtual void vf2();
    virtual void vf3();
    Unk_2443030() {}
};
u64 Unk_eb5c90(void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_eb2120(void*, void*);
void Unk_eb8990(Unk_23f6328*, const Unk_eb8930_Params&, const Unk_eb8990_Params&);
void Unk_ec6760(void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_eafb00_Self_58* p0 = static_cast<Unk_23f5e10*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_eafb00_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23f5e10*>(this)->field_58 = nullptr;
}

// 0x7100eafb00
Unk_23f5e10::~Unk_23f5e10() {
    Unk_eafb00_Self_190* p1 = field_190;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_eafb00_Self_190_48*>(&p1->field_48)->vf3();
        field_190 = nullptr;
    }
    Unk_eafb00_Self_188* p2 = field_188;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_eafb00_Self_188_48*>(&p2->field_48)->vf3();
        field_188 = nullptr;
    }
    Unk_eafb00_Self_180* p3 = field_180;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_eafb00_Self_180_48*>(&p3->field_48)->vf3();
        field_180 = nullptr;
    }
    Unk_eafb00_Self_178* p4 = field_178;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_eafb00_Self_178_48*>(&p4->field_48)->vf3();
        field_178 = nullptr;
    }
    Unk_eafb00_Self_170* p5 = field_170;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_eafb00_Self_170_48*>(&p5->field_48)->vf3();
        field_170 = nullptr;
    }
    Unk_eafb00_Self_168* p6 = field_168;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_eafb00_Self_168_48*>(&p6->field_48)->vf3();
        field_168 = nullptr;
    }
    Unk_eafb00_Self_160* p7 = field_160;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_eafb00_Self_160_48*>(&p7->field_48)->vf3();
        field_160 = nullptr;
    }
    Unk_eafb00_Self_158* p8 = field_158;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_eafb00_Self_158_48*>(&p8->field_48)->vf3();
        field_158 = nullptr;
    }
    Unk_eafb00_Self_150* p9 = field_150;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_eafb00_Self_150_48*>(&p9->field_48)->vf3();
        field_150 = nullptr;
    }
    Unk_eafb00_Self_148* p10 = field_148;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_eafb00_Self_148_48*>(&p10->field_48)->vf3();
        field_148 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_236d3f8;
    Unk_eafb00_Self_c0* p11 = field_c0;
    field_c0 = nullptr;
    if (p11 != nullptr) {
        p11->vf0();
        field_c8->vf3(p11, field_d0, field_d8);
    }
    Unk_eafb00_Self_a0* p12 = field_a0;
    field_a0 = nullptr;
    if (p12 != nullptr) {
        p12->vf0();
        field_a8->vf3(p12, field_b0, field_b8);
    }
    Unk_eafb00_Self_80* p13 = field_80;
    field_80 = nullptr;
    if (p13 != nullptr) {
        p13->vf0();
        field_88->vf3(p13, field_90, field_98);
    }
}

// 0x7100eb5110
u64 Unk_eb5110(void* a0, u32 a1, u32 a2, void* a3, void* a4, u32 a5) {
    Unk_eb5110_Self* self = static_cast<Unk_eb5110_Self*>(a0);
    Unk_eb5110_Arg3_0** p3_ = static_cast<Unk_eb5110_Arg3_0**>(a3);
    Unk_eb5110_Arg4_0** p4_ = static_cast<Unk_eb5110_Arg4_0**>(a4);
    u64 r0 = Unk_eb5c90(self->field_60);
    u64 v1;
    if (static_cast<u32>(r0) & 1) {
        Unk_eb5110_Self_60* p0 = self->field_60;
        Unk_eb5110_Arg3_0* p1 = p0->field_30;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x20) = 0;
        p0->field_28 = 0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_eb5110_Arg3_0_48*>(&p1->field_48)->vf3();
            p0->field_30 = nullptr;
        }
        Unk_eb5110_Arg4_0* p2 = p0->field_38;
        p0->field_30 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_eb5110_Arg4_0_48*>(&p2->field_48)->vf3();
            p0->field_38 = nullptr;
        }
        p0->field_38 = nullptr;
        self->field_60->field_20 = a5;
        self->field_60->field_24 = a1;
        self->field_60->field_28 = a2;
        Unk_eb5110_Self_60* p3 = self->field_60;
        Unk_eb5110_Arg3_0* p4 = *p3_;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_eb5110_Arg3_0_48*>(&p4->field_48)->vf2();
        }
        Unk_eb5110_Arg3_0* p5 = p3->field_30;
        p3->field_30 = p4;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_eb5110_Arg3_0_48*>(&p5->field_48)->vf3();
        }
        Unk_eb5110_Self_60* p6 = self->field_60;
        Unk_eb5110_Arg4_0* p7 = *p4_;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_eb5110_Arg4_0_48*>(&p7->field_48)->vf2();
        }
        Unk_eb5110_Arg4_0* p8 = p6->field_38;
        p6->field_38 = p7;
        u64 v0;
        if (p8 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_eb5110_Arg4_0_48*>(&p8->field_48)->vf3();
            v0 = r1;
        } else {
            v0 = 0;
        }
        self->field_60->field_18 = 1;
        Unk_eb5110_Self_60_0* p9 = self->field_60->field_0;
        if (p9 != nullptr) {
            if (__atomic_load_n(&p9->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_eb5110_Self_60_0* p10 = self->field_60->field_0;
                Unk_239a418_Ref<Unk_23f5e10> l0;
                Unk_eb5110_Local48_0* p12;
                if (p10 != nullptr) {
                    new (&l0) Unk_239a418_Ref<Unk_23f5e10>(
                        Unk_Lock<Unk_23f5e10>(reinterpret_cast<Unk_239a418_Handle*>(p10)));
                    Unk_eb5110_Local48_0* p11 = l0.field_0;
                    p12 = p11;
                } else {
                    l0.field_0 = nullptr;
                    p12 = nullptr;
                }
                Unk_eb5110_Local60_0* l2;
                Unk_eb5110_Local60 l1;
                new (&l1) Unk_eb5110_Local60(self->vf2());
                Unk_eb5110_Local60_0* p13 = l1.field_0;
                l1.field_0 = nullptr;
                l2 = p13;
                Unk_eb2120(p12, &l2);
                Unk_eb5110_Local60_0* p14 = l2;
                if (p14 != nullptr) {
                    reinterpret_cast<Unk_eb5110_Local60_0_48*>(&p14->field_48)->vf3();
                    l2 = nullptr;
                }
                Unk_eb5110_Local60_0* p15 = l1.field_0;
                if (p15 != nullptr) {
                    reinterpret_cast<Unk_eb5110_Local60_0_48*>(&p15->field_48)->vf3();
                    l1.field_0 = nullptr;
                }
                Unk_eb5110_Local48_0* p16 = l0.field_0;
                if (p16 != nullptr) {
                    u64 r2 = reinterpret_cast<Unk_eb5110_Local48_0_48*>(&p16->field_48)->vf3();
                    l0.field_0 = nullptr;
                    v1 = r2;
                } else {
                    v1 = 0;
                }
            } else {
                v1 = v0;
            }
        } else {
            v1 = v0;
        }
    } else {
        v1 = r0;
    }
    return v1;
}

// 0x7100eb7210
void Unk_eb7210(void* a0, void* a1) {
    Unk_eb7210_Self_0** self = static_cast<Unk_eb7210_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_eb7210_Self_0* p0 = *self;
    u32 v0 = *p1_;
    p0->field_58 = false;
    u64 v1 = p0->field_60;
    p0->field_5c = v0;
    if (v1 == 0) {
        return;
    }
    void* p1 = p0->field_80;
    u32 l0;
    l0 = v0;
    reinterpret_cast<void (*)(void*, void*)>(v1)(p1, &l0);
}

// 0x7100eb8ec0
void Unk_23f6328::vf17(const Unk_eb8930_Params& a0, const Unk_eb8ec0_Params& a1) {
    Unk_eb8ec0_Local80 l0;
    l0.field_40 = 0x8abaf272a347e952;
    l0.field_4c = reinterpret_cast<Unk_eb8ec0_Arg2*>(const_cast<Unk_eb8ec0_Params*>(&a1))->field_38;
    l0.field_4e = reinterpret_cast<Unk_eb8ec0_Arg2*>(const_cast<Unk_eb8ec0_Params*>(&a1))->field_3a;
    l0.field_50 = reinterpret_cast<Unk_eb8ec0_Arg2*>(const_cast<Unk_eb8ec0_Params*>(&a1))->field_3c;
    *reinterpret_cast<Unk_Block<0x38>*>(&l0) =
        *reinterpret_cast<Unk_Block<0x38>*>(const_cast<Unk_eb8ec0_Params*>(&a1));
    l0.field_38 = 4;
    l0.field_48 = 0;
    Unk_eb8990(this, *const_cast<Unk_eb8930_Params*>(&a0),
               *reinterpret_cast<Unk_eb8990_Params*>(&l0));
}

// 0x7100ec66f0
Unk_23f6ee8::Unk_23f6ee8(void* a0, void* a1, u64 a2)
    : Unk_23f4660(a0, static_cast<const char*>(a1), a2) {
    field_5cc = 0;
    field_5d0 = 0;
    new (reinterpret_cast<Unk_2443000*>(field_5e0)) Unk_2443000();
    new (reinterpret_cast<u8*>(this) + 0x5e0) Unk_2443030;
    field_9b8 = 0;
    field_9b0 = 0;
    Unk_ec6760(this);
}
