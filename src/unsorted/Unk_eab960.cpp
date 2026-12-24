// Scope: common
#include <types.h>
struct Unk_eab960_Local148 {
    u64 field_0;
    u16 field_8;
    u8 _a[0x6];
    u64 field_10;
    u64 field_18;
    u8 _20[0xf8];
};
PKMN_OFFSET_ASSERT(Unk_eab960_Local148, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eab960_Local148, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eab960_Local148, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eab960_Local148, field_18, 0x18);
struct Unk_eab960_Arg2 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_eab960_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eab960_Arg2, field_8, 0x8);
struct Unk_eab960_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_eab960_Self, field_58, 0x58);
extern "C" void* memset(void*, int, unsigned long);
u64 Unk_eab670(void*, void*);

// 0x7100eab960
struct Unk_eab960_Arg {
    u32 field_0;
    s32 field_4;
    union {
        u64 field_8[0x22];
        struct {
            u16 a;
            u16 b;
            u32 c;
            u64 d;
            u64 e;
        } s;
    };
};
u64 Unk_eab960(void* a0, u32 a1, void* a2) {
    Unk_eab960_Self* self = static_cast<Unk_eab960_Self*>(a0);
    Unk_eab960_Arg2* p2_ = static_cast<Unk_eab960_Arg2*>(a2);
    if (p2_->field_0 == 0 || p2_->field_8 == 0) {
        return static_cast<u64>(-1);
    }
    Unk_eab960_Local148 l0;
    memset(&l0.field_8, 0, 0x110);
    l0.field_0 = 0xffffffff0000000a;
    l0.field_8 = a1;
    struct P {
        u64 a;
        u64 b;
    };
    *reinterpret_cast<P*>(&l0.field_10) = *reinterpret_cast<P*>(p2_);
    return Unk_eab670(self->field_58, &l0);
}