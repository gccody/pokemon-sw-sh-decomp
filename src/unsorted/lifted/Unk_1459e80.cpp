// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1345c90;
struct Unk_1345d10;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1459e80_Local30 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_1459e80_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1459e80_Local30, field_8, 0x8);
struct Unk_1459e80_Arg1 {
    u32 field_0;
    u16 field_4;
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_1459e80_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1459e80_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1459e80_Arg1, field_6, 0x6);
struct Unk_1459e80_Self_58_68;
struct Unk_1459e80_Self_58 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x50];
    Unk_1459e80_Self_58_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1459e80_Self_58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1459e80_Self_58, field_68, 0x68);
struct Unk_1459e80_Self_58_68_e0;
struct Unk_1459e80_Self_58_68 {
    u64 _0[0x14];
    u8 field_a0[0x40];
    Unk_1459e80_Self_58_68_e0* field_e0;
    u16 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1459e80_Self_58_68, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1459e80_Self_58_68, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1459e80_Self_58_68, field_e8, 0xe8);
struct Unk_1459e80_Self_58_68_e0_6 {
    u16 field_0;
    u8 _2[0xa];
};
PKMN_OFFSET_ASSERT(Unk_1459e80_Self_58_68_e0_6, field_0, 0x0);
struct Unk_1459e80_Self {
    u64 _0[0xb];
    Unk_1459e80_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1459e80_Self, field_58, 0x58);
struct Unk_1459e80_Self_58_68_e0 {
    u8 _0[0x6];
    u8 field_6[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1459e80_Self_58_68_e0, field_6, 0x6);
u64 Unk_1345c90_get(const Unk_1345c90*);
void* Unk_1345d10_getField230Ptr(Unk_1345d10*);
void Unk_145b3f0(void*, void*);

// 0x7101459e80
void Unk_1459e80(void* a0, void* a1) {
    Unk_1459e80_Self* self = static_cast<Unk_1459e80_Self*>(a0);
    Unk_1459e80_Arg1* p1_ = static_cast<Unk_1459e80_Arg1*>(a1);
    u32 v0 = p1_->field_0;
    if (v0 == 1) {
        return;
    }
    Unk_1459e80_Self_58* p0 = self->field_58;
    void* p1 = p0->field_10;
    u8* p2;
    if (v0 != 0) {
        p2 = reinterpret_cast<u8*>(
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x8>*>(reinterpret_cast<void*>(
                                      Unk_1345c90_get(static_cast<const Unk_1345c90*>(p1)))) +
                                  p1_->field_4) +
            6);
    } else {
        p2 = reinterpret_cast<u8*>(static_cast<Unk_Stride<0x1d0>*>(
                                       Unk_1345d10_getField230Ptr(static_cast<Unk_1345d10*>(p1))) +
                                   p1_->field_4) +
             0x1c9;
    }
    u16 v1 = Unk_Get(p0->field_68->field_e8);
    if (*p2 != 0) {
        return;
    }
    Unk_1459e80_Self_58_68* p3 = p0->field_68;
    if (v1 != 0) {
        u16 v2 = Unk_Get(p1_->field_6);
        Unk_1459e80_Self_58_68_e0* p4 = p3->field_e0;
        Unk_1459e80_Self_58_68_e0_6* p5 =
            reinterpret_cast<Unk_1459e80_Self_58_68_e0_6*>(p4->field_6);
        u64 v3 = 0;
        do {
            if (v2 == p5->field_0) {
                return;
            }
            Unk_1459e80_Self_58_68_e0_6* p6 = p5 + 1;
            p5 = p6;
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    void* p7 = p3->field_a0;
    Unk_1459e80_Local30 l0;
    l0.field_0 = *reinterpret_cast<u64*>(p1_);
    l0.field_8 = false;
    Unk_145b3f0(p7, &l0);
}
