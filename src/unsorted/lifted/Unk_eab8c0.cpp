// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_eab8c0_Local158 {
    u64 field_0;
    u16 field_8;
    u8 _a[0x6];
    struct {
        u8 field_10[0x18];
    };
    u32 field_28;
    u8 _2c[0xec];
};
PKMN_OFFSET_ASSERT(Unk_eab8c0_Local158, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eab8c0_Local158, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eab8c0_Local158, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eab8c0_Local158, field_28, 0x28);
struct Unk_eab8c0_Arg3 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_eab8c0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eab8c0_Arg3, field_8, 0x8);
struct Unk_eab8c0_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_eab8c0_Self, field_58, 0x58);
extern "C" void* memset(void*, int, unsigned long);
u64 Unk_eab670(void*, void*);

// 0x7100eab8c0
u64 Unk_eab8c0(void* a0, u32 a1, void* a2, void* a3) {
    Unk_eab8c0_Self* self = static_cast<Unk_eab8c0_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_eab8c0_Arg3* p3_ = static_cast<Unk_eab8c0_Arg3*>(a3);
    if (p3_->field_0 == 0 || p3_->field_8 == 0) {
        return static_cast<u64>(-1);
    }
    Unk_eab8c0_Local158 l0;
    memset(&l0.field_8, 0, 0x110);
    l0.field_0 = 0xffffffff0000000b;
    l0.field_8 = a1;
    *reinterpret_cast<Unk_Block<0x18>*>(l0.field_10) = *reinterpret_cast<Unk_Block<0x18>*>(p3_);
    l0.field_28 = *p2_;
    return Unk_eab670(self->field_58, &l0);
}
