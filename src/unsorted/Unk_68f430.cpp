// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_691b50;
struct Unk_692920;
struct Unk_68f430_Arg3 {
    u64 _0[0xc];
    float32x4_t field_60;
    float32x4_t field_70;
    float32x4_t field_80;
    float32x4_t field_90;
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    u8 _c1[0xf];
    float32x4_t field_d0;
    u8 field_e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_68f430_Arg3, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_68f430_Arg3, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_68f430_Arg3, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_68f430_Arg3, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_68f430_Arg3, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_68f430_Arg3, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_68f430_Arg3, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_68f430_Arg3, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_68f430_Arg3, field_e0, 0xe0);
struct Unk_68f430_Local90 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
PKMN_OFFSET_ASSERT(Unk_68f430_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_68f430_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_68f430_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_68f430_Local90, field_30, 0x30);
struct Unk_691560_Result {
    u64 _0[0x49];
    u64 field_248;
};
PKMN_OFFSET_ASSERT(Unk_691560_Result, field_248, 0x248);
struct Unk_68f430_Arg1 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_68f430_Arg1, field_8, 0x8);
struct Unk_68f430_Self {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_68f430_Self, field_60, 0x60);
u32 Unk_692920_get(const Unk_692920*);
bool Unk_691b50_call(const Unk_691b50*, u32, u32, void*, void*, void*);
void Unk_691d00(void*, u64, void*, u32);
Unk_691560_Result* Unk_691560(void*);
void Unk_68edb0(void*);
extern void* Unk_24ba320;

// 0x710068f430
bool Unk_68f430(void* a0, void* a1, void* a2, void* a3) {
    Unk_68f430_Self* self = static_cast<Unk_68f430_Self*>(a0);
    Unk_68f430_Arg1* p1_ = static_cast<Unk_68f430_Arg1*>(a1);
    Unk_68f430_Arg3* p3_ = static_cast<Unk_68f430_Arg3*>(a3);
    void* p1 = Unk_24ba320;
    u32 v0 = self->field_60;
    void* p0 = p1_->field_8;
    u32 r0 = Unk_692920_get(static_cast<const Unk_692920*>(p0));
    if (p3_->field_c0) {
        p3_->field_c0 = false;
        Unk_Rows v1 = Unk_RowsOf(p3_->field_a0, p3_->field_d0);
        p3_->field_80 = v1.z;
        p3_->field_90 = p3_->field_b0;
        p3_->field_60 = v1.x;
        p3_->field_70 = v1.y;
    }
    float32x4_t v2 = p3_->field_60;
    float32x4_t v3 = p3_->field_70;
    float32x4_t v4 = p3_->field_80;
    float32x4_t v5 = p3_->field_90;
    void* p2 = p3_->field_e0;
    Unk_68f430_Local90 l0;
    l0.field_0 = v2;
    l0.field_10 = v3;
    l0.field_20 = v4;
    l0.field_30 = v5;
    bool r1 = Unk_691b50_call(static_cast<const Unk_691b50*>(p1), v0, r0, a2, &l0, p2);
    if (r1) {
        void* p3 = Unk_24ba320;
        Unk_691d00(p3, reinterpret_cast<u64>(Unk_691560(p3_)), p1_, self->field_60);
        Unk_691560(p3_)->field_248 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_68edb0));
        return r1;
    }
    return r1;
}
