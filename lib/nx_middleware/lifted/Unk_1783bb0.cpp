// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1783bb0_Arg1 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1783bb0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1783bb0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1783bb0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1783bb0_Arg1, field_c, 0xc);
struct Unk_1783bb0_Localb8 {
    u64 _0[0xd];
};
struct Unk_1783bb0_Self_58 {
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
    virtual void vf12(void*, u64, void*);
    virtual void vf13(void*, u64, void*, f32, f32, f32);
};
struct Unk_1783bb0_Local50 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1783bb0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1783bb0_Local50, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1783bb0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1783bb0_Local50, field_c, 0xc);
struct Unk_1783bb0_Self {
    u64 _0[0xb];
    Unk_1783bb0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1783bb0_Self, field_58, 0x58);
void Unk_1783d00(void*, void*, void*, u32);
void Unk_17792a0_update(void*);

// 0x7101783bb0
void Unk_1783bb0(void* a0, void* a1, u64 a2, u32 a3) {
    Unk_1783bb0_Self* self = static_cast<Unk_1783bb0_Self*>(a0);
    Unk_1783bb0_Arg1* p1_ = static_cast<Unk_1783bb0_Arg1*>(a1);
    if (a2 != 0) {
        u64 l1;
        Unk_1783bb0_Local50 l2;
        Unk_1783bb0_Localb8 l0;
        *reinterpret_cast<Unk_Block<0x68>*>(&l0) = *reinterpret_cast<Unk_Block<0x68>*>(self);
        self->field_58->vf12(self, a2, static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(a2)) + static_cast<s32>(a3));
        Unk_Stride<0x2>* v0 = static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(a2)) + static_cast<s32>(a3);
        l1 = a2;
        *reinterpret_cast<u64*>(p1_) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x8) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x14) = 0;
        u32 v1 = a3;
        f32 v8;
        f32 v9;
        f32 v12;
        do {
            *reinterpret_cast<u64*>(&l2) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l2) + 0x8) = 0;
            Unk_1783d00(&l0, &l2, &l1, static_cast<u32>(v1));
            f32 v2 = l2.field_0;
            f32 v3 = p1_->field_0;
            f32 v4 = p1_->field_4;
            u64 v5 = l1;
            p1_->field_0 = v2 < v3 ? v2 : v3;
            f32 v6 = l2.field_4;
            f32 v7 = v6 < v4 ? v6 : v4;
            v8 = p1_->field_8;
            v9 = p1_->field_c;
            p1_->field_4 = v7;
            u64 v10 = reinterpret_cast<u64>(v0) - v5 >> 1;
            f32 v11 = l2.field_8;
            p1_->field_8 = v8 < v11 ? v11 : v8;
            v12 = v9 < l2.field_c ? l2.field_c : v9;
            f32 v13 = l2.field_c;
            p1_->field_c = v12;
            v1 = v10;
        } while (static_cast<s32>(static_cast<u32>(v1)) > 0);
        self->field_58->vf13(self, a2, v0, v12, v8, v9);
        Unk_17792a0_update(&l0);
        return;
    }
    *reinterpret_cast<u64*>(p1_) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x8) = 0;
}
