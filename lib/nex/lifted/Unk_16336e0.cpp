// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16336e0_Self {
    u8 _0[0x69];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_16336e0_Self, field_69, 0x69);
struct Unk_16336e0_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_16336e0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16336e0_Arg1, field_9, 0x9);
void Unk_15c8ad0(void*, u64, u64);

// 0x71016336e0
void Unk_16336e0(void* a0, void* a1) {
    Unk_16336e0_Self* self = static_cast<Unk_16336e0_Self*>(a0);
    Unk_16336e0_Arg1* p1_ = static_cast<Unk_16336e0_Arg1*>(a1);
    u8 l0;
    u8 l1;
    u32 l2;
    u8 l3;
    u8 l4;
    u32 l5;
    u8 v0;
    u8 v1;
    label0:;
    if (self->field_69 == 0) {
        label1:;
        v0 = p1_->field_8;
        l0 = v0;
        l1 = 0;
        Unk_15c8ad0(self, reinterpret_cast<u64>(v0 == 0 ? &l0 : &l1), 1);
        l2 = 0;
        Unk_15c8ad0(self, reinterpret_cast<u64>(&l2), 4);
        if (self->field_69 != 0) {
            label2:;
            return;
        }
        label3:;
        v1 = p1_->field_9;
        l3 = v1;
        l4 = 0;
        Unk_15c8ad0(self, reinterpret_cast<u64>(v1 == 0 ? &l3 : &l4), 1);
        l5 = 0;
        Unk_15c8ad0(self, reinterpret_cast<u64>(&l5), 4);
        return;
    }
    label4:;
}
