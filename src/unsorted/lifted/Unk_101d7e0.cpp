// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_101d7e0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_101d7e0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101d7e0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101d7e0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101d7e0_Arg1, field_18, 0x18);
struct Unk_101d7e0_Self_468_0;
struct Unk_101d7e0_Self_468 {
    Unk_101d7e0_Self_468_0* field_0;
    Unk_101d7e0_Self_468_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_101d7e0_Self_468, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101d7e0_Self_468, field_8, 0x8);
struct Unk_101d7e0_Self_468_0 {
    u64 field_0;
    u8 _8[0x158];
};
PKMN_OFFSET_ASSERT(Unk_101d7e0_Self_468_0, field_0, 0x0);
struct Unk_101d7e0_Self {
    u64 _0[0x8d];
    Unk_101d7e0_Self_468* field_468;
};
PKMN_OFFSET_ASSERT(Unk_101d7e0_Self, field_468, 0x468);

// 0x710101d7e0
bool Unk_101d7e0(void* a0, void* a1) {
    Unk_101d7e0_Self* self = static_cast<Unk_101d7e0_Self*>(a0);
    Unk_101d7e0_Arg1* p1_ = static_cast<Unk_101d7e0_Arg1*>(a1);
    for (u32 i = 0; i < 4; ++i) {
        u64 v0 = (&p1_->field_0)[i];
        if (v0 != 0) {
            Unk_101d7e0_Self_468* p0 = self->field_468;
            Unk_101d7e0_Self_468_0* p1 = p0->field_0;
            Unk_101d7e0_Self_468_0* p2 = p0->field_8;
            Unk_101d7e0_Self_468_0* p4;
            if (p1 != p2 && p1->field_0 != v0) {
                Unk_101d7e0_Self_468_0* p3 = p1 + 1;
                for (;;) {
                    if (p2 == p3) {
                        return false;
                    }
                    if (p3->field_0 == v0) {
                        break;
                    }
                    p3 = p3 + 1;
                }
                p4 = p3;
            } else {
                p4 = p1;
            }
            if (p4 == p2) {
                return false;
            }
        }
    }
    return true;
}
