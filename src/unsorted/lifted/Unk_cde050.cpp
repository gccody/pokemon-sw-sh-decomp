// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

#include "unsorted/Unk_24ba6f8_Queue.h"

struct Unk_cde050_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cde050_Self {
    u8 _0[0x58];
    u8 field_58[0x210];
    s32 field_268;
};
PKMN_OFFSET_ASSERT(Unk_cde050_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cde050_Self, field_268, 0x268);
struct Unk_cde050_Arg2_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cde050_Arg2_0, field_48, 0x48);
struct Unk_ce0400_S0 {
    u16 field_0;
    u8 _2[0x6];
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ce0400_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ce0400_S0, field_8, 0x8);
struct Unk_ce0440_S0 {
    u16 field_0;
    u8 _2[0x8];
    u16 field_a;
};
PKMN_OFFSET_ASSERT(Unk_ce0440_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ce0440_S0, field_a, 0xa);
struct Unk_ce0480_S0 {
    u16 field_0;
    u8 _2[0x14];
    u16 field_16;
};
PKMN_OFFSET_ASSERT(Unk_ce0480_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ce0480_S0, field_16, 0x16);
void Unk_cde110(void*, void*, void*, void*);
extern u8 Unk_27dad58 __attribute__((visibility("hidden")));

// 0x7100cde050
void Unk_cde050(void* a0, void* a1, Unk_239a4c0_Ref<Unk_23a7be8> a2) {
    Unk_cde050_Self* self = static_cast<Unk_cde050_Self*>(a0);
    Unk_cde050_Arg2_0** p2_ = reinterpret_cast<Unk_cde050_Arg2_0**>(&a2);
    if (self->field_268 < 1) {
        return;
    }
    s64 v0 = 0;
    void* p0 = self->field_58;
    for (;;) {
        Unk_cde050_Arg2_0* p1 = *p2_;
        Unk_cde050_Arg2_0* l0;
        l0 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_cde050_Arg2_0_48*>(&p1->field_48)->vf2();
        }
        if (static_cast<u64>(v0) >= 6) {
            break;
        }
        Unk_cde110(self, a1, &l0, p0);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_cde050_Arg2_0_48*>(&p1->field_48)->vf3();
            l0 = nullptr;
        }
        if (v0 + 1 >= self->field_268) {
            return;
        }
        v0 = v0 + 1;
        p0 = static_cast<u8*>(p0) + 0x58;
    }
    abort();
}

// 0x7100ce02f0
u64 Unk_ce02f0() {
    return reinterpret_cast<u64>(&Unk_27dad58);
}

// 0x7100ce0400
u16 Unk_ce0400(u64, void* a1) {
    s32* p1_ = static_cast<s32*>(a1);
    Unk_ce0400_S0* p0 = reinterpret_cast<Unk_ce0400_S0*>(reinterpret_cast<u64>(p1_) - *p1_);
    if (p0->field_0 >= 9) {
        u16 v0 = p0->field_8;
        if (static_cast<u64>(v0) != 0) {
            u16 v1 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v0));
            return v1;
        }
        return 0;
    }
    return 0;
}

// 0x7100ce0440
u16 Unk_ce0440(u64, void* a1) {
    s32* p1_ = static_cast<s32*>(a1);
    Unk_ce0440_S0* p0 = reinterpret_cast<Unk_ce0440_S0*>(reinterpret_cast<u64>(p1_) - *p1_);
    if (p0->field_0 >= 0xb) {
        u16 v0 = p0->field_a;
        if (static_cast<u64>(v0) != 0) {
            u16 v1 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v0));
            return v1;
        }
        return 0;
    }
    return 0;
}

// 0x7100ce0480
u16 Unk_ce0480(u64, void* a1) {
    s32* p1_ = static_cast<s32*>(a1);
    Unk_ce0480_S0* p0 = reinterpret_cast<Unk_ce0480_S0*>(reinterpret_cast<u64>(p1_) - *p1_);
    if (p0->field_0 >= 0x17) {
        u16 v0 = p0->field_16;
        if (static_cast<u64>(v0) != 0) {
            u16 v1 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v0));
            return v1;
        }
        return 0;
    }
    return 0;
}
