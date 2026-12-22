// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>

struct Unk_1787d90_CommandBuffer;
struct Unk_1788210_State;
struct Unk_1788310_State;
struct Unk_17883c0_State;
struct Unk_17884a0_State;
struct Unk_1788500_Shader;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_17d6960_Self_8 {
    u64 _0[0x4];
    float32x4_t field_20;
    u8 _30[0x44];
    u32 field_74;
    u8 _78[0x10];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_17d6960_Self_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17d6960_Self_8, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_17d6960_Self_8, field_88, 0x88);
struct Unk_17d6960_Self_10;
struct Unk_17d6960_Self {
    u64 _0[0x1];
    Unk_17d6960_Self_8* field_8;
    Unk_17d6960_Self_10* field_10;
    u8 _18[0x8];
    s32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d6960_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d6960_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d6960_Self, field_20, 0x20);
struct Unk_17d6960_Self_10_418 {
    u64 _0[0x5];
    s32 field_28;
    s32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_17d6960_Self_10_418, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17d6960_Self_10_418, field_2c, 0x2c);
struct Unk_17d6960_Self_10_a0 {
    u8 _0[0x752];
    u8 field_752;
};
PKMN_OFFSET_ASSERT(Unk_17d6960_Self_10_a0, field_752, 0x752);
struct Unk_17d6960_Self_10 {
    u64 _0[0x14];
    Unk_17d6960_Self_10_a0* field_a0;
    u8 _a8[0x148];
    void* field_1f0;
    u8 _1f8[0x220];
    Unk_17d6960_Self_10_418* field_418;
};
PKMN_OFFSET_ASSERT(Unk_17d6960_Self_10, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17d6960_Self_10, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_17d6960_Self_10, field_418, 0x418);
struct Unk_17d89f0_Arg3 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17d89f0_Arg3, field_8, 0x8);
struct Unk_17d89f0_Arg1_78;
struct Unk_17d89f0_Arg1_238;
struct Unk_17d89f0_Arg1 {
    u64 _0[0xf];
    Unk_17d89f0_Arg1_78* field_78;
    u8 _80[0x18];
    void* field_98;
    u8 _a0[0x198];
    Unk_17d89f0_Arg1_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_17d89f0_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17d89f0_Arg1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_17d89f0_Arg1, field_238, 0x238);
struct Unk_17d89f0_Arg1_78 {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d89f0_Arg1_78, field_20, 0x20);
struct Unk_17d89f0_Arg1_238 {
    u64 _0[0x24];
    u8 field_120[0x28];
    u8 field_148[0x1c];
    u8 field_164[0x20c];
    u8 field_370[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17d89f0_Arg1_238, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_17d89f0_Arg1_238, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_17d89f0_Arg1_238, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_17d89f0_Arg1_238, field_370, 0x370);
struct Unk_17d9c50_Self_8 {
    u64 _0[0x4];
    float32x4_t field_20;
    u8 _30[0x44];
    u32 field_74;
    u8 _78[0x4];
    u32 field_7c;
    u8 _80[0x8];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_17d9c50_Self_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17d9c50_Self_8, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_17d9c50_Self_8, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_17d9c50_Self_8, field_88, 0x88);
struct Unk_17d9c50_Self_10;
struct Unk_17d9c50_Self {
    u64 _0[0x1];
    Unk_17d9c50_Self_8* field_8;
    Unk_17d9c50_Self_10* field_10;
    u8 _18[0x8];
    s32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d9c50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d9c50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d9c50_Self, field_20, 0x20);
struct Unk_17d9c50_Self_10_418 {
    u64 _0[0x5];
    s32 field_28;
    s32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_17d9c50_Self_10_418, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17d9c50_Self_10_418, field_2c, 0x2c);
struct Unk_17d9c50_Self_10_a0 {
    u8 _0[0x752];
    u8 field_752;
};
PKMN_OFFSET_ASSERT(Unk_17d9c50_Self_10_a0, field_752, 0x752);
struct Unk_17d9c50_Self_10 {
    u64 _0[0x14];
    Unk_17d9c50_Self_10_a0* field_a0;
    u8 _a8[0x148];
    void* field_1f0;
    u8 _1f8[0x220];
    Unk_17d9c50_Self_10_418* field_418;
};
PKMN_OFFSET_ASSERT(Unk_17d9c50_Self_10, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17d9c50_Self_10, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_17d9c50_Self_10, field_418, 0x418);
struct Unk_17e5ac0_Self_0_418;
struct Unk_17e5ac0_Self_0_828 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_17e5ac0_Self_0_418* vf2(u32, u32);
};
struct Unk_17e5ac0_Self_0_418 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    f32 field_1c;
    u8 field_20;
    u8 _21[0x7];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0_418, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0_418, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0_418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0_418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0_418, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0_418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0_418, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0_418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0_418, field_28, 0x28);
struct Unk_17e5ac0_Self_0_a0;
struct Unk_17e5ac0_Self_0_238;
struct Unk_17e5ac0_Self_0 {
    u64 _0[0x14];
    Unk_17e5ac0_Self_0_a0* field_a0;
    u8 _a8[0x4];
    u32 field_ac;
    u8 _b0[0x180];
    u32 field_230;
    u8 _234[0x4];
    Unk_17e5ac0_Self_0_238* field_238;
    u8 _240[0x1d8];
    Unk_17e5ac0_Self_0_418* field_418;
    u8 _420[0x408];
    u64 field_828;
};
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0, field_828, 0x828);
struct Unk_17e5ac0_Self_0_a0 {
    u8 _0[0x752];
    u8 field_752;
};
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0_a0, field_752, 0x752);
struct Unk_17e5ac0_Self_0_238_338 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0_238_338, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0_238_338, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0_238_338, field_1c, 0x1c);
struct Unk_27fdb30_Data_0 {
    u64 _0[0x4];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27fdb30_Data_0, field_20, 0x20);
struct Unk_17e5ac0_Self_0_238 {
    u64 _0[0x67];
    Unk_17e5ac0_Self_0_238_338* field_338;
};
PKMN_OFFSET_ASSERT(Unk_17e5ac0_Self_0_238, field_338, 0x338);
struct Unk_17e8a70_S0 {
    u64 _0[0x5];
    u64 field_28;
    u8 _30[0x78];
};
PKMN_OFFSET_ASSERT(Unk_17e8a70_S0, field_28, 0x28);
Unk_17d6960_Self_8* Unk_17d6fa0(void*, void*);
extern void* Unk_27fdb20;
void Unk_1788500(Unk_1787d90_CommandBuffer*, const Unk_1788500_Shader*, s32);
void Unk_1788310(Unk_1787d90_CommandBuffer*, const Unk_1788310_State*);
void Unk_17883c0(Unk_1787d90_CommandBuffer*, const Unk_17883c0_State*);
void Unk_1788210(Unk_1787d90_CommandBuffer*, const Unk_1788210_State*);
void Unk_17884a0(Unk_1787d90_CommandBuffer*, const Unk_17884a0_State*);
void Unk_17d8ae0(void*, void*, void*, void*, void*);
void Unk_17d8cf0(u64, void*, void*, void*, void*);
void Unk_17dfcd0(void*, u64, void*, u32, u64, void*);
Unk_17d9c50_Self_8* Unk_17da290(void*, void*);
extern void* Unk_27fdb28;
void Unk_17c9200(void*, u32, u64);
bool Unk_17c9250(void*, u32, u64);
extern Unk_27fdb30_Data_0* Unk_27fdb30;
extern s32 Unk_27fdb38;
extern void* Unk_27fdb40;

// 0x71017d6960
bool Unk_17d6960(void* a0) {
    Unk_17d6960_Self* self = static_cast<Unk_17d6960_Self*>(a0);
    Unk_17d6960_Self_10* p0 = self->field_10;
    if (p0->field_a0->field_752 != 0) {
        return false;
    }
    Unk_17d6960_Self_8* r0 = Unk_17d6fa0(Unk_27fdb20, p0);
    if (r0 == nullptr) {
        return false;
    }
    r0->field_88 = 0;
    self->field_8 = r0;
    Unk_17d6960_Self_10_418* p1 = self->field_10->field_418;
    s32 v0 = p1->field_28;
    s32 v1 = p1->field_2c;
    r0->field_74 = v1 - v1 / v0 * v0;
    s32 v2 = p1->field_28;
    s32 v3 = p1->field_2c;
    p1->field_2c = v3 + 1 >= v2 ? 0 : v3 + 1;
    r0->field_20 = static_cast<float32x4_t*>(self->field_10->field_1f0)[self->field_20];
    return true;
}

// 0x71017d89f0
void Unk_17d89f0(void* a0, void* a1, u32 a2, void* a3, u64 a4, void* a5) {
    Unk_17d89f0_Arg1* p1_ = static_cast<Unk_17d89f0_Arg1*>(a1);
    Unk_17d89f0_Arg3* p3_ = static_cast<Unk_17d89f0_Arg3*>(a3);
    Unk_1788500(static_cast<Unk_1787d90_CommandBuffer*>(a0), static_cast<const Unk_1788500_Shader*>(p3_->field_8), 0x3f);
    void* p0 = p1_->field_98;
    Unk_1788310(static_cast<Unk_1787d90_CommandBuffer*>(a0), reinterpret_cast<const Unk_1788310_State*>(p1_->field_238->field_120));
    Unk_17883c0(static_cast<Unk_1787d90_CommandBuffer*>(a0), reinterpret_cast<const Unk_17883c0_State*>(p1_->field_238->field_148));
    Unk_1788210(static_cast<Unk_1787d90_CommandBuffer*>(a0), reinterpret_cast<const Unk_1788210_State*>(p1_->field_238->field_164));
    Unk_17884a0(static_cast<Unk_1787d90_CommandBuffer*>(a0), reinterpret_cast<const Unk_17884a0_State*>(p1_->field_238->field_370));
    Unk_17d8ae0(p0, a0, p1_, p3_, a5);
    Unk_17d8cf0(reinterpret_cast<u64>(p0), a0, p1_, p3_, a5);
    Unk_17dfcd0(p1_->field_78->field_20, reinterpret_cast<u64>(a0), p1_, a2, a4, a5);
}

// 0x71017d9c50
bool Unk_17d9c50(void* a0) {
    Unk_17d9c50_Self* self = static_cast<Unk_17d9c50_Self*>(a0);
    Unk_17d9c50_Self_10* p0 = self->field_10;
    if (p0->field_a0->field_752 != 0) {
        return false;
    }
    Unk_17d9c50_Self_8* r0 = Unk_17da290(Unk_27fdb28, p0);
    if (r0 == nullptr) {
        return false;
    }
    r0->field_88 = 0;
    r0->field_74 = 0;
    self->field_8 = r0;
    Unk_17d9c50_Self_10_418* p1 = self->field_10->field_418;
    s32 v0 = p1->field_28;
    s32 v1 = p1->field_2c;
    r0->field_7c = v1 - v1 / v0 * v0;
    s32 v2 = p1->field_28;
    s32 v3 = p1->field_2c;
    p1->field_2c = v3 + 1 >= v2 ? 0 : v3 + 1;
    r0->field_20 = static_cast<float32x4_t*>(self->field_10->field_1f0)[self->field_20];
    return true;
}

// 0x71017e5ac0
bool Unk_17e5ac0(void* a0) {
    Unk_17e5ac0_Self_0** self = static_cast<Unk_17e5ac0_Self_0**>(a0);
    Unk_17e5ac0_Self_0* p0 = *self;
    if (p0->field_a0->field_752 != 0) {
        return false;
    }
    Unk_17e5ac0_Self_0_238_338* p1 = p0->field_238->field_338;
    Unk_17e5ac0_Self_0_418* r0 = reinterpret_cast<Unk_17e5ac0_Self_0_828*>(&p0->field_828)->vf2(0x2c, 0x80);
    if (r0 == nullptr) {
        return false;
    }
    r0->field_28 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x18) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x20) = 0;
    r0->field_8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x10) = 0;
    *reinterpret_cast<u64*>(r0) = 0;
    (*self)->field_418 = r0;
    r0->field_0 = p1->field_18;
    r0->field_4 = p1->field_1c;
    Unk_17e5ac0_Self_0* p2 = *self;
    u32 v0 = p2->field_ac;
    p2->field_ac = 0x3039 + v0 * 0x41c64e6d;
    r0->field_10 = static_cast<f32>(v0) * 2.32830644e-10f;
    Unk_17e5ac0_Self_0* p3 = *self;
    u32 v1 = p3->field_ac;
    p3->field_ac = 0x3039 + v1 * 0x41c64e6d;
    r0->field_14 = static_cast<f32>(v1) * 2.32830644e-10f;
    Unk_17e5ac0_Self_0* p4 = *self;
    u32 v2 = p4->field_ac;
    p4->field_ac = 0x3039 + v2 * 0x41c64e6d;
    r0->field_18 = static_cast<f32>(v2) * 2.32830644e-10f;
    Unk_17e5ac0_Self_0* p5 = *self;
    u32 v3 = p5->field_ac;
    p5->field_ac = 0x3039 + v3 * 0x41c64e6d;
    r0->field_1c = static_cast<f32>(v3) * 2.32830644e-10f;
    Unk_17c9200(*self, 4, 0x60);
    Unk_17e5ac0_Self_0* p6 = *self;
    Unk_17e5ac0_Self_0_238_338* p7 = p6->field_238->field_338;
    u32 v4 = p6->field_230;
    u32 v5 = (v4 + p7->field_10 * v4) * 0xa0 + 0xa0;
    if (v5 == 0) {
        return true;
    }
    Unk_17e5ac0_Self_0_418* p8 = p6->field_418;
    if (!Unk_17c9250(p6, Unk_27fdb30->field_20, static_cast<s64>(static_cast<s32>(v5)))) {
        return true;
    }
    p8->field_20 = 1;
    return true;
}

// 0x71017e8a70
void Unk_17e8a70(u64 a0, u64 a1) {
    if (Unk_27fdb38 < 1) {
        return;
    }
    s64 v0 = 0;
    do {
        reinterpret_cast<void (*)(void*, u64, u64)>(a0)(reinterpret_cast<u8*>(static_cast<Unk_Stride<0xa8>*>(Unk_27fdb40) + v0) + 0x28, reinterpret_cast<u64>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0xa8>*>(Unk_27fdb40) + v0) + 0x28) + 8, a1);
        static_cast<Unk_17e8a70_S0*>(Unk_27fdb40)[v0].field_28 = static_cast<u64>(-1);
        v0 = v0 + 1;
    } while (v0 < Unk_27fdb38);
}
