// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787d90_CommandBuffer;
struct Unk_178d730_Address;
struct Unk_17d5e10_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_17d5e10_Self_8;
struct Unk_17d5e10_Self {
    u64 _0[0x1];
    Unk_17d5e10_Self_8* field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    s32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_17d5e10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d5e10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d5e10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17d5e10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17d5e10_Self, field_28, 0x28);
struct Unk_17d5e10_S0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17d5e10_S0, field_68, 0x68);
struct Unk_17d5e10_Self_8 {
    u64 _0[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d5e10_Self_8, field_20, 0x20);
struct Unk_17d84a0_Arg2_418_18;
struct Unk_17d84a0_Arg2_418 {
    u64 _0[0x3];
    Unk_17d84a0_Arg2_418_18* field_18;
    u8 _20[0x18];
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_17d84a0_Arg2_418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17d84a0_Arg2_418, field_38, 0x38);
struct Unk_17d84a0_Arg2_238 {
    u64 _0[0x67];
    void* field_338;
    u8 _340[0x90];
    u32 field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_17d84a0_Arg2_238, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_17d84a0_Arg2_238, field_3d0, 0x3d0);
struct Unk_17d84a0_Arg2 {
    u64 _0[0x16];
    void* field_b0;
    u8 _b8[0x178];
    s32 field_230;
    u8 _234[0x4];
    Unk_17d84a0_Arg2_238* field_238;
    u8 _240[0x1d8];
    Unk_17d84a0_Arg2_418* field_418;
    u8 _420[0x388];
    u8 field_7a8[0x70];
    u64 field_818;
};
PKMN_OFFSET_ASSERT(Unk_17d84a0_Arg2, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_17d84a0_Arg2, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_17d84a0_Arg2, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_17d84a0_Arg2, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_17d84a0_Arg2, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_17d84a0_Arg2, field_818, 0x818);
struct Unk_17d84a0_Arg2_418_18 {
    u64 _0[0xd];
    Unk_17d84a0_Arg2_418_18* field_68;
    u8 _70[0x8];
    s32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_17d84a0_Arg2_418_18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17d84a0_Arg2_418_18, field_78, 0x78);
struct Unk_17d84a0_Arg1 {
    u64 _0[0x7];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_17d84a0_Arg1, field_38, 0x38);
struct Unk_17d84a0_Arg5 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_17d84a0_Arg5, field_30, 0x30);
struct Unk_17d84a0_S0;
struct Unk_17d84a0_S1 {
    u64 _0[0x3];
    Unk_17d84a0_S0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17d84a0_S1, field_18, 0x18);
struct Unk_17d84a0_S0 {
    u64 _0[0xf];
    s32 field_78;
    u8 _7c[0x8];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_17d84a0_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17d84a0_S0, field_84, 0x84);
void Unk_178f140(void*, u64);
extern u8 Unk_239b378;
bool Unk_17d89f0(void*, void*, u32, void*, u64, void*);
void Unk_1788610(Unk_1787d90_CommandBuffer*, s32, const Unk_178d730_Address*, s64, u64);
void* Unk_17e8ee0(u64, u32);
struct Unk_17d8600_Shader;
struct Unk_17d8600_Super;
struct Unk_17d8600_Resource;
struct Unk_17d8600_Stripe;
void Unk_17d8600(Unk_1787d90_CommandBuffer*, u64, void*, u64, const Unk_17d8600_Shader*, const Unk_17d8600_Resource*, const Unk_17d8600_Super*, const Unk_17d8600_Stripe*);

// 0x71017d5e10
void Unk_17d5e10(void* a0, u64 a1, void* a2) {
    Unk_17d5e10_Self* self = static_cast<Unk_17d5e10_Self*>(a0);
    Unk_17d5e10_Arg2* p2_ = static_cast<Unk_17d5e10_Arg2*>(a2);
    if (self->field_18 == 0) {
        return;
    }
    if (self->field_28 >= 1) {
        s64 v0 = 0;
        do {
            Unk_178f140(reinterpret_cast<Unk_17d5e10_S0*>(*reinterpret_cast<u64*>(static_cast<u8*>(reinterpret_cast<void*>(self->field_8->field_20)) + reinterpret_cast<u64*>(&Unk_239b378)[self->field_10] + v0 * 0x40))->field_68, a1);
            v0 = v0 + 1;
        } while (v0 < self->field_28);
    }
    p2_->vf3(self->field_20);
    self->field_18 = 0;
    self->field_20 = 0;
}

// 0x71017d84a0
void Unk_17d84a0(void* a0, void* a1, void* a2, u32 a3, u64 a4, void* a5) {
    Unk_17d84a0_Arg1* p1_ = static_cast<Unk_17d84a0_Arg1*>(a1);
    Unk_17d84a0_Arg2* p2_ = static_cast<Unk_17d84a0_Arg2*>(a2);
    Unk_17d84a0_Arg5* p5_ = static_cast<Unk_17d84a0_Arg5*>(a5);
    Unk_17d84a0_Arg2_418* p0 = p2_->field_418;
    Unk_17d84a0_Arg2_238* p1 = p2_->field_238;
    void* p2 = p1->field_338;
    u64 v0 = p1_->field_38;
    void* p3 = p5_->field_30;
    void* p4;
    if (a3 == 3) {
        p4 = nullptr;
    } else {
        void* p5 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p1) + 0x340)[a3];
        p4 = p5;
    }
    if (!Unk_17d89f0(a0, p2_, a3, p4, a4, p5_)) {
        return;
    }
    Unk_17d84a0_Arg2_238* p6 = p2_->field_238;
    u32 v1 = p0->field_38;
    u32 v2 = p6->field_3d0;
    Unk_1788610(static_cast<Unk_1787d90_CommandBuffer*>(a0), v2, static_cast<const Unk_178d730_Address*>(Unk_17e8ee0(reinterpret_cast<u64>(p2_->field_7a8), v1)), 0x50, p2_->field_818);
    Unk_17d84a0_Arg2_418_18* p7 = p0->field_18;
    Unk_17d84a0_Arg2_418_18* p8 = p7;
    for (;;) {
        if (p8 == nullptr) {
            break;
        }
        if (p8->field_78 >= 1) {
            Unk_17d8600(static_cast<Unk_1787d90_CommandBuffer*>(a0), v0, p3, reinterpret_cast<u64>(p2_), static_cast<const Unk_17d8600_Shader*>(p4), static_cast<const Unk_17d8600_Resource*>(p2), reinterpret_cast<const Unk_17d8600_Super*>(p0), reinterpret_cast<const Unk_17d8600_Stripe*>(p8));
        }
        Unk_17d84a0_Arg2_418_18* p9 = p8->field_68;
        p8 = p9;
    }
    s32 v3 = p2_->field_230;
    if (v3 < 1) {
        return;
    }
    s64 v4 = 0;
    s32 v5 = v3;
    do {
        Unk_17d84a0_S0* p10 = static_cast<Unk_17d84a0_S1*>(p2_->field_b0)[v4].field_18;
        s32 v7;
        if (p10 != nullptr && p10->field_84 != 0 && p10->field_78 >= 1) {
            Unk_17d8600(static_cast<Unk_1787d90_CommandBuffer*>(a0), v0, p3, reinterpret_cast<u64>(p2_), static_cast<const Unk_17d8600_Shader*>(p4), static_cast<const Unk_17d8600_Resource*>(p2), reinterpret_cast<const Unk_17d8600_Super*>(p0), reinterpret_cast<const Unk_17d8600_Stripe*>(p10));
            s32 v6 = p2_->field_230;
            v7 = v6;
        } else {
            v7 = v5;
        }
        v4 = v4 + 1;
        v5 = v7;
    } while (v4 < static_cast<s64>(v5));
}
