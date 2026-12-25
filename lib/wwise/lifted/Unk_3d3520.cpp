// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3f44c0_Self;
struct Unk_3e65a0_Local40 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_3e65a0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e65a0_Local40, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3e65a0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e65a0_Local40, field_c, 0xc);
struct Unk_3e65a0_Arg1 {
    u64 _0[0x6];
    u64 field_30;
    u8 _38[0x90];
    u32 field_c8;
    u32 field_cc;
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_3e65a0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3e65a0_Arg1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_3e65a0_Arg1, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_3e65a0_Arg1, field_d0, 0xd0);
struct Unk_3e65a0_Self {
    u32 _0[0x3];
    u32 field_c;
    u8 _10[0x18];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_3e65a0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3e65a0_Self, field_28, 0x28);
struct Unk_3e65a0_Arg2 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3e65a0_Arg2, field_30, 0x30);
void Unk_3d33d0(u64, void*, f32, u64, u64, void*);
void* Unk_3e6920(u64, void*, void*);
void Unk_3f44c0(Unk_3f44c0_Self*);
void Unk_3f42d0(void*, u32);
void Unk_3e8910(void*, void*, void*, void*);
void Unk_3f3b20(void*, void*, u32);
void Unk_3f3940(void*);
void Unk_3f4130(void*, u32);
void Unk_3047c0(s32, void*);
extern u32 Unk_2385820;

// 0x71003d3520
void Unk_3d3520(u64 a0, void* a1, u64 a2, u64 a3, void* a4, f32 a5) {
    void* self = reinterpret_cast<u8*>(a0) - 0xc0;
    Unk_3d33d0(reinterpret_cast<u64>(self), a1, a5, a2 & 0xffffffff, a3 & 0xffffffff, a4);
}

// 0x71003e65a0
void Unk_3e65a0(void* a0, void* a1, void* a2) {
    Unk_3e65a0_Self* self = static_cast<Unk_3e65a0_Self*>(a0);
    Unk_3e65a0_Arg1* p1_ = static_cast<Unk_3e65a0_Arg1*>(a1);
    Unk_3e65a0_Arg2* p2_ = static_cast<Unk_3e65a0_Arg2*>(a2);
    Unk_3e65a0_Local40 l0;
    l0.field_0 = p1_->field_c8;
    l0.field_4 = p1_->field_cc;
    l0.field_8 = p1_->field_d0;
    void* r0 = Unk_3e6920(reinterpret_cast<u64>(self), p1_, &l0);
    if (self->field_28 != 0) {
        if (p2_->field_30 == p1_->field_30) {
            Unk_3f44c0(reinterpret_cast<Unk_3f44c0_Self*>(p1_));
            Unk_3f42d0(p1_, self->field_c);
            return;
        }
        *reinterpret_cast<void**>(&l0) = nullptr;
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l0) + 0x8) = nullptr;
        u32 v1;
        if (r0 != nullptr) {
            Unk_3e8910(r0, p1_, p2_, &l0);
            u32 v0 = l0.field_8;
            v1 = v0;
        } else {
            v1 = 0;
        }
        if (v1 != 0) {
            Unk_3f44c0(reinterpret_cast<Unk_3f44c0_Self*>(p1_));
            Unk_3f3b20(p1_, &l0, self->field_c);
        } else {
            Unk_3f3940(p1_);
            Unk_3f4130(p1_, self->field_c);
        }
        void* p0 = *reinterpret_cast<void**>(&l0);
        if (p0 == nullptr) {
            return;
        }
        l0.field_8 = 0;
        Unk_3047c0(Unk_2385820, p0);
        *reinterpret_cast<void**>(&l0) = nullptr;
        l0.field_c = 0;
        return;
    }
    Unk_3f44c0(reinterpret_cast<Unk_3f44c0_Self*>(p1_));
}
