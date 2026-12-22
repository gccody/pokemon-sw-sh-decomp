// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_80e2a0;
struct Unk_813a30;
struct Unk_82b0e0;
struct Unk_830e80_Arg1 {
    u8 field_0;
    u8 _1[0x1];
    u16 field_2;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u8 field_e;
};
PKMN_OFFSET_ASSERT(Unk_830e80_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_830e80_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_830e80_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_830e80_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_830e80_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_830e80_Arg1, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_830e80_Arg1, field_e, 0xe);
struct Unk_830e80_Self {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_830e80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_830e80_Self, field_10, 0x10);
struct Unk_830e80_Arg2 {
    u32 _0[0x3];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_830e80_Arg2, field_c, 0xc);
bool Unk_82b0e0_check(const Unk_82b0e0*);
u32 Unk_813a30_getField0(const Unk_813a30*);
bool Unk_813a40(void*, u16, u16);
void Unk_80e2a0_call(const Unk_80e2a0*, u8, u16, u8, bool, u32);
void Unk_80e270(void*, u8, u16, u8, u32);

// 0x7100830e80
void Unk_830e80(void* a0, void* a1, void* a2) {
    Unk_830e80_Self* self = static_cast<Unk_830e80_Self*>(a0);
    Unk_830e80_Arg1* p1_ = static_cast<Unk_830e80_Arg1*>(a1);
    Unk_830e80_Arg2* p2_ = static_cast<Unk_830e80_Arg2*>(a2);
    u32 v1;
    if (Unk_82b0e0_check(reinterpret_cast<const Unk_82b0e0*>(p1_))) {
        u16 v0 = p1_->field_2;
        v1 = v0;
    } else {
        v1 = Unk_813a30_getField0(static_cast<const Unk_813a30*>(self->field_8));
    }
    p1_->field_4 = v1;
    bool v2;
    if (p1_->field_e == 0) {
        v2 = Unk_813a40(self->field_8, static_cast<u16>(v1), p2_->field_c);
    } else {
        v2 = true;
    }
    bool r0 = Unk_82b0e0_check(reinterpret_cast<const Unk_82b0e0*>(p1_));
    void* p0 = self->field_10;
    u8 v3 = p1_->field_c;
    u32 v4 = p1_->field_8;
    u8 v5 = p1_->field_d;
    if (r0) {
        Unk_80e2a0_call(static_cast<const Unk_80e2a0*>(p0), v3, static_cast<u16>(v4), v5, v2,
                        p1_->field_2);
    } else {
        Unk_80e270(p0, v3, static_cast<u16>(v4), v5, v2);
    }
    p1_->field_0 = 1;
}
