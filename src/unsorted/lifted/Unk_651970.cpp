// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_651970_Self_198;
struct Unk_239a360 {
    ~Unk_239a360();
    u64 _0[0x32];
    u64 field_190;
    Unk_651970_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a8, 0x1a8);
struct Unk_651970_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_653080_Self_0_m68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_653080_Self_0;
struct Unk_653080_Arg1 {
    Unk_653080_Self_0* field_0;
    Unk_653080_Self_0* field_8;
    Unk_653080_Self_0* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_653080_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_653080_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_653080_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_653080_Arg1, field_18, 0x18);
struct Unk_653080_Self {
    Unk_653080_Self_0* field_0;
    Unk_653080_Self_0* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_653080_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_653080_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_653080_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_653080_Self, field_18, 0x18);
struct Unk_653080_Self_0_m68;
struct Unk_653080_Self_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_653080_Self_0_m68* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_40, 0x40);
struct Unk_653080_Self_0_m68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_653080_Self_0_m68, field_48, 0x48);
struct Unk_658770_Local50;
struct Unk_5cfad0_Literal {
    Unk_658770_Local50 Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_658770_Local50_18;
struct Unk_658770_Local50 {
    u64 _0[0x3];
    Unk_658770_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_658770_Local50, field_18, 0x18);
struct Unk_60f390_Result {
    u64 _0[0x27];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_60f390_Result, field_138, 0x138);
struct Unk_658770_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f7110_Result {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_c, 0xc);
struct Unk_658770_Self_268 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_658770_Self_268, field_e0, 0xe0);
struct Unk_658770_Self {
    u64 _0[0x4d];
    Unk_658770_Self_268* field_268;
    u8 field_270[0x1f0];
    s32 field_460;
    s32 field_464;
    u8 _468[0x4];
    s32 field_46c;
    s32 field_470;
    u8 _474[0x14];
    s32 field_488;
};
PKMN_OFFSET_ASSERT(Unk_658770_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_658770_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_658770_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_658770_Self, field_464, 0x464);
PKMN_OFFSET_ASSERT(Unk_658770_Self, field_46c, 0x46c);
PKMN_OFFSET_ASSERT(Unk_658770_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_658770_Self, field_488, 0x488);
struct Unk_658770_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_658770_Local50_18, field_48, 0x48);
struct Unk_5fcf30_Result {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5fcf30_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5fcf30_Result, field_4, 0x4);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_6531d0(void*, void*);
extern u32 Unk_2771620;
Unk_60f390_Result* Unk_60f390(void*, u64, void*);
void Unk_5f7320(u64, u64);
Unk_5f7110_Result* Unk_5f7110_call(void*);
Unk_5fcf30_Result* Unk_5fcf30(u64);
void Unk_5f7120_call(u64);
void Unk_609420(void*);
extern s32 Unk_2777120;
extern u64 Unk_24ba120;

// 0x7100651970
void Unk_651970(void* a0) {
    new (a0) Unk_2399fa8;
    u64 v0 = static_cast<Unk_239a360*>(a0)->field_190;
    static_cast<Unk_239a360*>(a0)->field_190 = 0;
    if (v0 != 0) {
        static_cast<Unk_239a360*>(a0)->field_198->vf3(v0, static_cast<Unk_239a360*>(a0)->field_1a0,
                                                      static_cast<Unk_239a360*>(a0)->field_1a8);
    }
    static_cast<Unk_239a360*>(a0)->~Unk_239a360();
}

// 0x7100653080
void Unk_653080(void* a0, void* a1) {
    Unk_653080_Self* self = static_cast<Unk_653080_Self*>(a0);
    Unk_653080_Arg1* p1_ = static_cast<Unk_653080_Arg1*>(a1);
    Unk_653080_Self_0* p0 = self->field_0;
    Unk_653080_Self_0* p1 = self->field_8;
    Unk_653080_Self_0* p11;
    Unk_653080_Self_0* p12;
    if (p1 != p0) {
        Unk_653080_Self_0* p2 = p1_->field_8;
        Unk_653080_Self_0* p3 = p2;
        Unk_653080_Self_0* p4 = p1;
        do {
            u64 v0 = self->field_18;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v1 = r0->field_80;
            Unk_653080_Self_0* p5 =
                reinterpret_cast<Unk_653080_Self_0*>(reinterpret_cast<u8*>(p4) - 0x80);
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = v0;
            ++r0->field_80;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x80) = p5->field_0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x78) = p5->field_8;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x70) = p5->field_10;
            Unk_653080_Self_0_m68* p6 = p5->field_18;
            *reinterpret_cast<Unk_653080_Self_0_m68**>(reinterpret_cast<u8*>(p3) - 0x68) = p6;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_653080_Self_0_m68_48*>(&p6->field_48)->vf2();
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x58) = p5->field_28;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x60) = p5->field_20;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x48) = p5->field_38;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x50) = p5->field_30;
            void* p7 = reinterpret_cast<u8*>(p3) - 0x38;
            void* p8 = reinterpret_cast<u8*>(p5) + 0x48;
            *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x40) = p5->field_40;
            Unk_6531d0(p7, p8);
            --r0->field_80;
            Unk_653080_Self_0* p9 = p1_->field_8;
            p1_->field_8 = reinterpret_cast<Unk_653080_Self_0*>(reinterpret_cast<u8*>(p9) - 0x80);
            p3 = reinterpret_cast<Unk_653080_Self_0*>(reinterpret_cast<u8*>(p9) - 0x80);
            p4 = p5;
        } while (p0 != p4);
        Unk_653080_Self_0* p10 = self->field_0;
        p11 = p3;
        p12 = p10;
    } else {
        Unk_653080_Self_0* p13 = p1_->field_8;
        p11 = p13;
        p12 = p0;
    }
    self->field_0 = p11;
    p1_->field_8 = p12;
    Unk_653080_Self_0* p14 = self->field_8;
    self->field_8 = p1_->field_10;
    p1_->field_10 = p14;
    u64 v2 = self->field_10;
    self->field_10 = p1_->field_18;
    p1_->field_18 = v2;
    p1_->field_0 = p1_->field_8;
}

// 0x7100658770
void Unk_658770(void* a0) {
    Unk_658770_Self* self = static_cast<Unk_658770_Self*>(a0);
    s32 v0 = self->field_488;
    void* p0 = self->field_268->field_e0;
    Unk_658770_Local50 l1;
    Unk_5cfad0_Literal l0;
    l0.field_0 = 0x32b9fa23ee95dc49;
    l0.field_8 = "copyImageConstant";
    l0.field_10 = 0x11;
    new (&l1) Unk_658770_Local50((&l0)->Unk_5cfad0());
    Unk_60f390_Result* r0 = Unk_60f390(p0, v0, &l1);
    Unk_5f7110_Result* p1;
    void* p2;
    if (r0 != nullptr) {
        s32 v1 = Unk_2777120;
        r0->field_138 = v1;
        Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(r0));
        Unk_5f7110_Result* r1 = Unk_5f7110_call(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(r0) + v1) + 0x58);
        p1 = r1;
        p2 = reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(r0) + v1) + 0x58;
    } else {
        p1 = nullptr;
        p2 = nullptr;
    }
    Unk_658770_Local50_18* p3 = l1.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_658770_Local50_18_48*>(&p3->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (p1 != nullptr) {
        Unk_5fcf30_Result* r2 = Unk_5fcf30(reinterpret_cast<u64>(self->field_270));
        p1->field_0 = static_cast<f32>(self->field_46c) / static_cast<f32>(r2->field_0);
        p1->field_4 = static_cast<f32>(self->field_470) / static_cast<f32>(r2->field_4);
        p1->field_8 = static_cast<f32>(self->field_460) / static_cast<f32>(r2->field_0);
        p1->field_c = static_cast<f32>(self->field_464) / static_cast<f32>(r2->field_4);
    }
    if (p2 != nullptr) {
        Unk_5f7120_call(reinterpret_cast<u64>(p2));
    }
    Unk_609420(self);
}
