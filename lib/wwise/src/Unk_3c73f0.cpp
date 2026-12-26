// Scope: common
#include <types.h>
struct Unk_24df148_Bus;
struct Unk_24df148_Ctx;
struct Unk_3c73f0_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3c73f0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c73f0_Local40, field_8, 0x8);
struct Unk_3c73f0_Arg3 {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3c73f0_Arg3, field_90, 0x90);
struct Unk_37d6b0_Result {
    u32 _0[0xf];
    u8 field_3c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_37d6b0_Result, field_3c, 0x3c);
Unk_37d6b0_Result* Unk_37d6b0(const Unk_24df148_Ctx&);
u64 Unk_3ca2e0(void*);
u64 Unk_3d3f70(void*, u64, u64, u16, void*, u64);
void Unk_3d0b30(void*, void*, u32);
extern u32 Unk_2382e78;

// 0x71003c73f0
u32 Unk_3c73f0(Unk_24df148_Bus* a0, u64 a1, u64 a2, void* a3) {
    Unk_3c73f0_Arg3* p3_ = static_cast<Unk_3c73f0_Arg3*>(a3);
    Unk_3c73f0_Local40 l0;
    l0.field_0 = a1;
    l0.field_8 = a2;
    u16 v0 = Unk_2382e78;
    Unk_37d6b0_Result* r0 = Unk_37d6b0(*reinterpret_cast<Unk_24df148_Ctx*>(&l0));
    if (r0 == nullptr) {
        return 2;
    }
    u32 v1 = *(p3_ != nullptr ? reinterpret_cast<u32*>(p3_->field_90) : reinterpret_cast<u32*>(r0->field_3c));
    u32 v2;
    if (static_cast<u8>(Unk_3ca2e0(&l0)) == 0) {
        v2 = v1;
    } else {
        v2 = Unk_3ca2e0(&l0);
    }
    if (p3_ != nullptr) {
        u64 q0 = reinterpret_cast<u64>(p3_);
        u32 r2 = Unk_3d3f70(a0, reinterpret_cast<u64>(a0), v2, v0, &l0, q0);
        if (r2 == 1) {
            Unk_3d0b30(a0, p3_, 0);
            return 1;
        }
        return r2;
    }
    return Unk_3d3f70(a0, reinterpret_cast<u64>(a0), v2, v0, &l0, 0);
}
