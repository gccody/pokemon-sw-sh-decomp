// Scope: common
#include <types.h>
struct Unk_1787d90_CommandBuffer;
struct Unk_178d730_Address;
struct Unk_17d8cf0_Local50 {
    u64 field_0 = 0;
    u64 field_8 = 0;
};
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Local50, field_8, 0x8);
struct Unk_17d8cf0_Arg4 {
    u64 _0[0x5];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Arg4, field_28, 0x28);
struct Unk_17d8cf0_Arg3 {
    u32 _0[0x49];
    u32 field_124;
    u32 field_128;
    u32 field_12c;
    u32 field_130;
    u32 field_134;
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Arg3, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Arg3, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Arg3, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Arg3, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Arg3, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Arg3, field_138, 0x138);
struct Unk_17d8cf0_Arg2_6d8 {
    u64 _0[0x32];
    Unk_17d8cf0_Local50 field_190;
    u8 _1a0[0x8];
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Arg2_6d8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Arg2_6d8, field_1a8, 0x1a8);
struct Unk_17d8cf0_Arg2_238_20 {
    u64 _0[0x32];
    Unk_17d8cf0_Local50 field_190;
};
struct Unk_17d8cf0_Arg2_238;
struct Unk_17d8cf0_Arg2 {
    u64 _0[0x6];
    u32 field_30;
    u8 _34[0x204];
    Unk_17d8cf0_Arg2_238* field_238;
    u8 _240[0x498];
    Unk_17d8cf0_Arg2_6d8* field_6d8;
};
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Arg2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Arg2, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Arg2, field_6d8, 0x6d8);
struct Unk_17d8cf0_Arg2_238 {
    u64 _0[0x4];
    Unk_17d8cf0_Arg2_238_20* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Arg2_238, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17d8cf0_Arg2_238, field_28, 0x28);
void Unk_1789690(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_178d730_Address*, u64);

// 0x71017d8cf0
bool Unk_17d8cf0(u64, void* a1, void* a2, void* a3, void* a4) {
    Unk_17d8cf0_Arg2* p2_ = static_cast<Unk_17d8cf0_Arg2*>(a2);
    Unk_17d8cf0_Arg3* p3_ = static_cast<Unk_17d8cf0_Arg3*>(a3);
    Unk_17d8cf0_Arg4* p4_ = static_cast<Unk_17d8cf0_Arg4*>(a4);
    void* p0 = p4_->field_28;
    if (p0 != nullptr) {
        u32 v0 = p3_->field_124;
        u32 v1 = p3_->field_128;
        if (v0 != static_cast<u32>(-1)) {
            Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(a1), v0, 0, static_cast<const Unk_178d730_Address*>(p0), 0x140);
        }
        if (v1 != static_cast<u32>(-1)) {
            Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(a1), v1, 4, static_cast<const Unk_178d730_Address*>(p4_->field_28), 0x140);
        }
    }
    Unk_17d8cf0_Local50 l0;
    u32 index = p2_->field_30;
    Unk_17d8cf0_Arg2_6d8* p1 = p2_->field_6d8;
    u64 at = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2_) + 0x6c0)[index];
    l0 = p1->field_190;
    l0.field_0 += at - p1->field_1a8;
    u32 v6 = p3_->field_134;
    u32 v7 = p3_->field_138;
    if (v6 != static_cast<u32>(-1)) {
        Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(a1), v6, 0, reinterpret_cast<const Unk_178d730_Address*>(&l0), 0xc0);
    }
    if (v7 != static_cast<u32>(-1)) {
        Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(a1), v7, 4, reinterpret_cast<const Unk_178d730_Address*>(&l0), 0xc0);
    }
    Unk_17d8cf0_Arg2_238* p2 = p2_->field_238;
    Unk_17d8cf0_Arg2_238_20* p3 = p2->field_20;
    u64 v8 = p2->field_28;
    l0 = p3->field_190;
    l0.field_0 += v8;
    u32 v11 = p3_->field_12c;
    u32 v12 = p3_->field_130;
    if (v11 != static_cast<u32>(-1)) {
        Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(a1), v11, 0, reinterpret_cast<const Unk_178d730_Address*>(&l0), 0x750);
    }
    if (v12 == static_cast<u32>(-1)) {
        return true;
    }
    Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(a1), v12, 4, reinterpret_cast<const Unk_178d730_Address*>(&l0), 0x750);
    return true;
}
