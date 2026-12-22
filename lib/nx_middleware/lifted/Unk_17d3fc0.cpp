// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1787320;
struct Unk_1787360;
struct Unk_1787960_arg1;
struct Unk_1787ac0_Buffer;
struct Unk_1787ac0_Info;
struct Unk_1787ac0_Pool;
struct Unk_1787d90_CommandBuffer;
struct Unk_1788500_Shader;
struct Unk_1789c10_MemoryPool;
struct Unk_178da60_Info;
struct Unk_1791080_Device;
struct Unk_17d4b90_List;
struct Unk_17e8c90;
struct Unk_17e8c90_arg2;
struct Unk_17d3fc0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_17d3fc0_Self {
    u8 _0[0x8];
    Unk_17d3fc0_Self_8* field_8;
    u64 field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_17d3fc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d3fc0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d3fc0_Self, field_18, 0x18);
struct Unk_17d76e0_Self_238_338 {
    u8 _0[0x14];
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_17d76e0_Self_238_338, field_14, 0x14);
struct Unk_17d76e0_Self_238;
struct Unk_17d76e0_Self {
    u8 _0[0x4c];
    f32 field_4c;
    u8 _50[0x1e8];
    Unk_17d76e0_Self_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_17d76e0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_17d76e0_Self, field_238, 0x238);
struct Unk_17d76e0_Self_238 {
    u8 _0[0x338];
    Unk_17d76e0_Self_238_338* field_338;
};
PKMN_OFFSET_ASSERT(Unk_17d76e0_Self_238, field_338, 0x338);
struct Unk_17d9240_Arg2;
struct Unk_17d9240_Arg4;
struct Unk_17d9240_Local78 {
    void* field_0;
    Unk_17d9240_Arg2* field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    Unk_17d9240_Arg4* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d9240_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17d9240_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d9240_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d9240_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17d9240_Local78, field_20, 0x20);
struct Unk_17d9240_Arg2_238;
struct Unk_17d9240_Arg2_3e0;
struct Unk_17d9240_Arg2_3e8;
struct Unk_17d9240_Arg2_3f0;
struct Unk_17d9240_Arg2 {
    u8 _0[0x9];
    u8 field_9;
    u8 _a[0x6];
    u32 field_10;
    u8 _14[0x224];
    Unk_17d9240_Arg2_238* field_238;
    u8 _240[0x1a0];
    Unk_17d9240_Arg2_3e0* field_3e0;
    Unk_17d9240_Arg2_3e8* field_3e8;
    Unk_17d9240_Arg2_3f0* field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_17d9240_Arg2, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_17d9240_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d9240_Arg2, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_17d9240_Arg2, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_17d9240_Arg2, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_17d9240_Arg2, field_3f0, 0x3f0);
struct Unk_17d9240_Arg2_238 {
    u8 _0[0x240];
    u8 field_240;
};
PKMN_OFFSET_ASSERT(Unk_17d9240_Arg2_238, field_240, 0x240);
struct Unk_17d9240_Arg4 {
    u8 _0[0x14];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_17d9240_Arg4, field_14, 0x14);
struct Unk_17d9240_Arg2_3f0 {
    u8 _0[0x28];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_17d9240_Arg2_3f0, field_28, 0x28);
struct Unk_17d9240_Arg2_3e0 {
    u8 _0[0x28];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_17d9240_Arg2_3e0, field_28, 0x28);
struct Unk_17d9240_Arg2_3e8 {
    u8 _0[0x28];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_17d9240_Arg2_3e8, field_28, 0x28);
struct Unk_17d9240_S0 {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17d9240_S0, field_8, 0x8);
struct Unk_17d9e70_Self_0_418 {
    u8 _0[0x38];
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_17d9e70_Self_0_418, field_38, 0x38);
struct Unk_17d9e70_Self_0;
struct Unk_17d9e70_Self {
    Unk_17d9e70_Self_0* field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17d9e70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17d9e70_Self, field_8, 0x8);
struct Unk_17d9e70_Self_0_a0 {
    u8 _0[0x752];
    u8 field_752;
};
PKMN_OFFSET_ASSERT(Unk_17d9e70_Self_0_a0, field_752, 0x752);
struct Unk_17d9e70_Self_0_78;
struct Unk_17d9e70_Self_0 {
    u8 _0[0x78];
    Unk_17d9e70_Self_0_78* field_78;
    u8 _80[0x20];
    Unk_17d9e70_Self_0_a0* field_a0;
    u8 _a8[0x370];
    Unk_17d9e70_Self_0_418* field_418;
};
PKMN_OFFSET_ASSERT(Unk_17d9e70_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17d9e70_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17d9e70_Self_0, field_418, 0x418);
struct Unk_17d9e70_Self_0_78_20 {
    u8 _0[0x36];
    u8 field_36;
};
PKMN_OFFSET_ASSERT(Unk_17d9e70_Self_0_78_20, field_36, 0x36);
struct Unk_17d9e70_Self_0_78 {
    u8 _0[0x20];
    Unk_17d9e70_Self_0_78_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17d9e70_Self_0_78, field_20, 0x20);
struct Unk_17da030_Self_10;
struct Unk_17da030_Self {
    u8 _0[0x10];
    Unk_17da030_Self_10* field_10;
    u8 _18[0x18];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17da030_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17da030_Self, field_30, 0x30);
struct Unk_17da030_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_2494710 {
    virtual ~Unk_2494710();
    Unk_2494710() {}
};
struct Unk_27fdb28_Data_0 {
    virtual void vf0();
};
struct Unk_17da240_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
struct Unk_17dced0_Self_238_338 {
    u8 _0[0x18];
    f32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_17dced0_Self_238_338, field_18, 0x18);
struct Unk_17dced0_Self_238;
struct Unk_17dced0_Self {
    u8 _0[0x4c];
    f32 field_4c;
    u8 _50[0x1e8];
    Unk_17dced0_Self_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_17dced0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_17dced0_Self, field_238, 0x238);
struct Unk_17dced0_Self_238 {
    u8 _0[0x338];
    Unk_17dced0_Self_238_338* field_338;
};
PKMN_OFFSET_ASSERT(Unk_17dced0_Self_238, field_338, 0x338);
struct Unk_17df770_S0 {
    u8 _0[0x9];
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_17df770_S0, field_9, 0x9);
struct Unk_17df770_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_17df770_Self, field_98, 0x98);
struct Unk_17e26f0_Arg3 {
    f32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17e26f0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e26f0_Arg3, field_4, 0x4);
struct Unk_17e26f0_Arg4 {
    f32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17e26f0_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e26f0_Arg4, field_4, 0x4);
struct Unk_17e26f0_Arg2 {
    f32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17e26f0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e26f0_Arg2, field_4, 0x4);
struct Unk_17e26f0_Arg1 {
    f32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17e26f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e26f0_Arg1, field_4, 0x4);
struct Unk_17e26f0_Self {
    f32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17e26f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e26f0_Self, field_4, 0x4);
struct Unk_17e4ac0_Arg3 {
    f32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_17e4ac0_Arg3, field_0, 0x0);
struct Unk_17e4ac0_Arg4 {
    f32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_17e4ac0_Arg4, field_0, 0x0);
struct Unk_17e4ac0_Arg2 {
    f32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_17e4ac0_Arg2, field_0, 0x0);
struct Unk_17e4ac0_Arg1 {
    f32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_17e4ac0_Arg1, field_0, 0x0);
struct Unk_17e4ac0_Self {
    f32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_17e4ac0_Self, field_0, 0x0);
struct Unk_17e8280_Self {
    u8 _0[0x4];
    u32 field_4;
    u8 _8[0x30];
    u8 field_38[0x1b0];
    u8 field_1e8[0x1b0];
    u8 field_398[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17e8280_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17e8280_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17e8280_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_17e8280_Self, field_398, 0x398);
struct Unk_17e8b60_Local50 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17e8b60_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e8b60_Local50, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17e8b60_Local50, field_8, 0x8);
struct Unk_17e8b60_Self {
    u8 _0[0x48];
    u64 field_48;
    u8 field_50;
    u8 _51[0x7];
    u8 field_58[0x120];
    u64 field_178;
    u64 field_180;
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_17e8b60_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17e8b60_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17e8b60_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17e8b60_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_17e8b60_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_17e8b60_Self, field_188, 0x188);
struct Unk_17e8b60_Local70 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_17e8b60_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e8b60_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17e8b60_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17e8b60_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17e8b60_Local70, field_18, 0x18);
struct Unk_17e8b60_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64, u64);
};
void Unk_1788500(Unk_1787d90_CommandBuffer*, const Unk_1788500_Shader*, s32);
bool Unk_17d9370(void*, void*, void*, void*, u64, void*);
void Unk_17ccc00_update(u64, u32);
extern Unk_27fdb28_Data_0* Unk_27fdb28;
u32 Unk_17d4b90(const Unk_17d4b90_List*, const char*);
u32 Unk_17e24b0(void*, void*, void*, void*, u64);
u32 Unk_17e4890(void*, void*, void*, void*, u64);
void* Unk_17ccb10_get();
void Unk_17e8c90_call(Unk_17e8c90*, u64, Unk_17e8c90_arg2*);
void Unk_1787320_set(Unk_1787320*);
void Unk_1787360_set(Unk_1787360*);
u64 Unk_1787960_call(void*, const Unk_1787960_arg1*);
u64 Unk_1789bc0_get(u64, void*);
u64 Unk_1789bd0_get(u64, void*);
void Unk_1789c10(Unk_1789c10_MemoryPool*, const Unk_1791080_Device*, const Unk_178da60_Info*);
void Unk_1787ac0(Unk_1787ac0_Buffer*, Unk_1791080_Device*, const Unk_1787ac0_Info*, Unk_1787ac0_Pool*, s64, u64);

// 0x71017d3fc0
void Unk_17d3fc0(void* a0, u64 a1) {
    Unk_17d3fc0_Self* self = static_cast<Unk_17d3fc0_Self*>(a0);
    Unk_17d3fc0_Self_8* p0 = self->field_8;
    p0->vf2();
    u64 v0 = self->field_10;
    u32 v1 = self->field_18;
    self->field_10 = v0 + a1;
    self->field_18 = v1 + 1;
}

// 0x71017d76e0
u32 Unk_17d76e0(void* a0) {
    Unk_17d76e0_Self* self = static_cast<Unk_17d76e0_Self*>(a0);
    f32 v0 = self->field_238->field_338->field_14;
    f32 v1 = self->field_4c;
    return static_cast<s32>(v1 > 1.0f ? v0 * v1 : v0);
}

// 0x71017d9240
bool Unk_17d9240(void* a0, void* a1, void* a2, u64 a3, void* a4) {
    Unk_17d9240_Arg2* p2_ = static_cast<Unk_17d9240_Arg2*>(a2);
    Unk_17d9240_Arg4* p4_ = static_cast<Unk_17d9240_Arg4*>(a4);
    if (p2_->field_238->field_240 != 0 || p2_->field_10 != 0x3f) {
        Unk_17d9240_Local78 l0;
        l0.field_0 = a1;
        l0.field_8 = p2_;
        l0.field_10 = p4_->field_14;
        l0.field_18 = a3;
        l0.field_20 = p4_;
        Unk_17d9240_Arg2_3f0* p0 = p2_->field_3f0;
        Unk_17d9240_Arg2_3e0* p1 = p2_->field_3e0;
        Unk_17d9240_Arg2_3e8* p2 = p2_->field_3e8;
        if (p0 != nullptr) {
            u64 v0 = p0->field_28;
            if (v0 != 0 && reinterpret_cast<bool (*)(void*)>(v0)(&l0)) {
                p2_->field_9 = 1;
                return true;
            }
        }
        if (p1 != nullptr) {
            u64 v1 = p1->field_28;
            if (v1 != 0 && reinterpret_cast<bool (*)(void*)>(v1)(&l0)) {
                p2_->field_9 = 1;
                return true;
            }
        }
        if (p2 != nullptr) {
            u64 v2 = p2->field_28;
            if (v2 != 0 && reinterpret_cast<bool (*)(void*)>(v2)(&l0)) {
                p2_->field_9 = 1;
                return true;
            }
        }
        u32 v3 = p4_->field_14;
        if (v3 != 3) {
            Unk_17d9240_S0* p3 = reinterpret_cast<Unk_17d9240_S0**>(reinterpret_cast<u8*>(p2_->field_238) + 0x340)[v3];
            if (p3 != nullptr) {
                Unk_1788500(static_cast<Unk_1787d90_CommandBuffer*>(a1), static_cast<const Unk_1788500_Shader*>(p3->field_8), 0x3f);
                if (!Unk_17d9370(a0, a1, p2_, p3, a3, p4_)) {
                    return false;
                }
                p2_->field_9 = 1;
                return true;
            }
        }
        Unk_17ccc00_update(reinterpret_cast<u64>(p2_), 0x80);
    }
    return false;
}

// 0x71017d9e70
void Unk_17d9e70(void* a0) {
    Unk_17d9e70_Self* self = static_cast<Unk_17d9e70_Self*>(a0);
    if (self->field_8 == 0) {
        return;
    }
    Unk_17d9e70_Self_0* p0 = self->field_0;
    if (p0->field_a0->field_752 != 0) {
        return;
    }
    Unk_17d9e70_Self_0_418* p1 = p0->field_418;
    u32 v0 = p1->field_38 + 1;
    s32 v1 = p0->field_78->field_20->field_36 != 0 ? 3 : 2;
    p1->field_38 = v0 - static_cast<s32>(v0) / v1 * v1;
}

// 0x71017da030
void Unk_17da030(void* a0) {
    Unk_17da030_Self* self = static_cast<Unk_17da030_Self*>(a0);
    new (self) Unk_2494710;
    self->field_10->vf3(self->field_30);
    self->field_30 = 0;
}

// 0x71017da240
void Unk_17da240(void* a0) {
    Unk_17da240_Self* self = static_cast<Unk_17da240_Self*>(a0);
    Unk_27fdb28->vf0();
    self->vf3(Unk_27fdb28);
    Unk_27fdb28 = nullptr;
}

// 0x71017dced0
u32 Unk_17dced0(void* a0) {
    Unk_17dced0_Self* self = static_cast<Unk_17dced0_Self*>(a0);
    f32 v0 = self->field_238->field_338->field_18;
    f32 v1 = self->field_4c;
    return static_cast<s32>(v1 > 1.0f ? v0 * v1 : v0);
}

// 0x71017df770
u32 Unk_17df770(void* a0, void* a1, u32 a2) {
    Unk_17df770_Self* self = static_cast<Unk_17df770_Self*>(a0);
    Unk_17df770_S0* p0 = reinterpret_cast<Unk_17df770_S0*>(static_cast<u64*>(self->field_98)[static_cast<s32>(a2)]);
    if (p0 == nullptr) {
        return static_cast<u32>(-1);
    }
    if (p0->field_9 == 0) {
        return static_cast<u32>(-1);
    }
    return Unk_17d4b90(reinterpret_cast<const Unk_17d4b90_List*>(p0), static_cast<const char*>(a1));
}

// 0x71017e26f0
u32 Unk_17e26f0(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5) {
    Unk_17e26f0_Self* self = static_cast<Unk_17e26f0_Self*>(a0);
    Unk_17e26f0_Arg1* p1_ = static_cast<Unk_17e26f0_Arg1*>(a1);
    Unk_17e26f0_Arg2* p2_ = static_cast<Unk_17e26f0_Arg2*>(a2);
    Unk_17e26f0_Arg3* p3_ = static_cast<Unk_17e26f0_Arg3*>(a3);
    Unk_17e26f0_Arg4* p4_ = static_cast<Unk_17e26f0_Arg4*>(a4);
    u32 r0 = Unk_17e24b0(self, p1_, p2_, p3_, a5);
    f32 v0 = p4_->field_0;
    f32 v1 = p3_->field_0;
    u32 v15;
    if (!(v0 < v1) && (v0 > v1 || p4_->field_4 < p3_->field_4)) {
        u64 v2 = *reinterpret_cast<u64*>(p3_);
        *reinterpret_cast<u64*>(p3_) = *reinterpret_cast<u64*>(p4_);
        *reinterpret_cast<u64*>(p4_) = v2;
        f32 v3 = p3_->field_0;
        f32 v4 = p2_->field_0;
        u32 v5 = r0 + 1;
        if (!(v3 < v4) && (v3 > v4 || p3_->field_4 < p2_->field_4)) {
            u64 v6 = *reinterpret_cast<u64*>(p2_);
            *reinterpret_cast<u64*>(p2_) = *reinterpret_cast<u64*>(p3_);
            *reinterpret_cast<u64*>(p3_) = v6;
            f32 v7 = p2_->field_0;
            f32 v8 = p1_->field_0;
            u32 v9 = r0 + 2;
            if (!(v7 < v8) && (v7 > v8 || p2_->field_4 < p1_->field_4)) {
                u64 v10 = *reinterpret_cast<u64*>(p1_);
                *reinterpret_cast<u64*>(p1_) = *reinterpret_cast<u64*>(p2_);
                *reinterpret_cast<u64*>(p2_) = v10;
                f32 v11 = p1_->field_0;
                f32 v12 = self->field_0;
                u32 v13 = r0 + 3;
                if (!(v11 < v12) && (v11 > v12 || p1_->field_4 < self->field_4)) {
                    u64 v14 = *reinterpret_cast<u64*>(self);
                    *reinterpret_cast<u64*>(self) = *reinterpret_cast<u64*>(p1_);
                    *reinterpret_cast<u64*>(p1_) = v14;
                    v15 = r0 + 4;
                } else {
                    v15 = v13;
                }
            } else {
                v15 = v9;
            }
        } else {
            v15 = v5;
        }
    } else {
        v15 = r0;
    }
    return v15;
}

// 0x71017e4ac0
u32 Unk_17e4ac0(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5) {
    Unk_17e4ac0_Self* self = static_cast<Unk_17e4ac0_Self*>(a0);
    Unk_17e4ac0_Arg1* p1_ = static_cast<Unk_17e4ac0_Arg1*>(a1);
    Unk_17e4ac0_Arg2* p2_ = static_cast<Unk_17e4ac0_Arg2*>(a2);
    Unk_17e4ac0_Arg3* p3_ = static_cast<Unk_17e4ac0_Arg3*>(a3);
    Unk_17e4ac0_Arg4* p4_ = static_cast<Unk_17e4ac0_Arg4*>(a4);
    u32 r0 = Unk_17e4890(self, p1_, p2_, p3_, a5);
    f32 v0 = p4_->field_0;
    f32 v1 = p3_->field_0;
    u32 v2;
    if (!!(v0 < 0.0f) && !!(v1 < 0.0f)) {
        if (!(v0 < v1)) {
            v2 = r0;
            return v2;
        }
    } else {
        if (!(v0 > v1)) {
            v2 = r0;
            return v2;
        }
    }
    u64 v3 = *reinterpret_cast<u64*>(p3_);
    *reinterpret_cast<u64*>(p3_) = *reinterpret_cast<u64*>(p4_);
    *reinterpret_cast<u64*>(p4_) = v3;
    f32 v4 = p3_->field_0;
    f32 v5 = p2_->field_0;
    u32 v6 = r0 + 1;
    if (!!(v4 < 0.0f) && !!(v5 < 0.0f)) {
        if (!(v4 < v5)) {
            v2 = v6;
            return v2;
        }
    } else {
        if (!(v4 > v5)) {
            v2 = v6;
            return v2;
        }
    }
    u64 v7 = *reinterpret_cast<u64*>(p2_);
    *reinterpret_cast<u64*>(p2_) = *reinterpret_cast<u64*>(p3_);
    *reinterpret_cast<u64*>(p3_) = v7;
    f32 v8 = p2_->field_0;
    f32 v9 = p1_->field_0;
    u32 v10 = r0 + 2;
    if (!!(v8 < 0.0f) && !!(v9 < 0.0f)) {
        if (!(v8 < v9)) {
            v2 = v10;
            return v2;
        }
    } else {
        if (!(v8 > v9)) {
            v2 = v10;
            return v2;
        }
    }
    u64 v11 = *reinterpret_cast<u64*>(p1_);
    *reinterpret_cast<u64*>(p1_) = *reinterpret_cast<u64*>(p2_);
    *reinterpret_cast<u64*>(p2_) = v11;
    f32 v12 = p1_->field_0;
    f32 v13 = self->field_0;
    u32 v14 = r0 + 3;
    if (!!(v12 < 0.0f) && !!(v13 < 0.0f)) {
        if (!(v12 < v13)) {
            v2 = v14;
            return v2;
        }
    } else {
        if (!(v12 > v13)) {
            v2 = v14;
            return v2;
        }
    }
    u64 v15 = *reinterpret_cast<u64*>(self);
    *reinterpret_cast<u64*>(self) = *reinterpret_cast<u64*>(p1_);
    *reinterpret_cast<u64*>(p1_) = v15;
    v2 = r0 + 4;
    return v2;
}

// 0x71017e8280
void Unk_17e8280(void* a0, u64 a1) {
    Unk_17e8280_Self* self = static_cast<Unk_17e8280_Self*>(a0);
    void* r0 = Unk_17ccb10_get();
    Unk_17e8c90_call(reinterpret_cast<Unk_17e8c90*>(self->field_38), a1, static_cast<Unk_17e8c90_arg2*>(r0));
    void* r1 = Unk_17ccb10_get();
    Unk_17e8c90_call(reinterpret_cast<Unk_17e8c90*>(self->field_1e8), a1, static_cast<Unk_17e8c90_arg2*>(r1));
    u32 v0 = self->field_4;
    if (v0 != 3) {
        return;
    }
    void* r2 = Unk_17ccb10_get();
    Unk_17e8c90_call(reinterpret_cast<Unk_17e8c90*>(self->field_398), a1, static_cast<Unk_17e8c90_arg2*>(r2));
}

// 0x71017e8b60
bool Unk_17e8b60(void* a0, void* a1, void* a2, u32 a3, u64 a4) {
    Unk_17e8b60_Self* self = static_cast<Unk_17e8b60_Self*>(a0);
    Unk_17e8b60_Arg2* p2_ = static_cast<Unk_17e8b60_Arg2*>(a2);
    if (self->field_50 != 0) {
        return true;
    }
    Unk_17e8b60_Local50 l0;
    l0.field_8 = 0;
    self->field_48 = a4;
    self->field_178 = 0;
    self->field_180 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    Unk_1787320_set(reinterpret_cast<Unk_1787320*>(&l0));
    l0.field_4 = a3;
    Unk_17e8b60_Local70 l1;
    l1.field_10 = 0;
    l1.field_18 = 0;
    *reinterpret_cast<u64*>(&l1) = 0;
    l1.field_8 = 0;
    Unk_1787360_set(reinterpret_cast<Unk_1787360*>(&l1));
    l1.field_0 = 0x22;
    self->field_188 = Unk_1787960_call(a1, reinterpret_cast<const Unk_1787960_arg1*>(&l0));
    u64 r0 = Unk_1789bc0_get(reinterpret_cast<u64>(a1), &l1);
    u64 v0 = self->field_48;
    self->field_180 = v0;
    u64 r1 = Unk_1789bd0_get(reinterpret_cast<u64>(a1), &l1);
    u64 v1 = v0 + r1 - 1 & -r1;
    self->field_180 = v1;
    u64 r2 = p2_->vf2(v1, r0);
    self->field_178 = r2;
    if (r2 != 0) {
        u64 v2 = self->field_180;
        l1.field_8 = r2;
        l1.field_4 = static_cast<u32>(v2);
        Unk_1789c10(reinterpret_cast<Unk_1789c10_MemoryPool*>(self->field_58), static_cast<const Unk_1791080_Device*>(a1), reinterpret_cast<const Unk_178da60_Info*>(&l1));
        l0.field_0 = static_cast<u32>(self->field_48);
        Unk_1787ac0(reinterpret_cast<Unk_1787ac0_Buffer*>(self), static_cast<Unk_1791080_Device*>(a1), reinterpret_cast<const Unk_1787ac0_Info*>(&l0), reinterpret_cast<Unk_1787ac0_Pool*>(self->field_58), 0, self->field_180);
        self->field_50 = 1;
        return true;
    }
    return r2;
}

// 0x71017e8ee0
u64 Unk_17e8ee0(u64 a0, u32 a1) {
    return a0 + (static_cast<u64>(a1) << 4) + 0x20;
}
