// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_67a670_Self {
    u64 _0[0x2];
    void* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_67a670_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67a670_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67a670_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67a670_Self, field_28, 0x28);
struct Unk_67a670_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u8 field_1c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67a670_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67a670_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_67a670_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67a670_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_67a670_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67a670_Arg1, field_1c, 0x1c);
struct Unk_67dcb0_Self {
    u8 _0[0x9d];
    u8 field_9d;
    u8 _9e[0x6];
    u8 field_a4;
    u8 field_a5;
    u8 field_a6;
    u8 _a7[0x6d];
    u32 field_114;
};
PKMN_OFFSET_ASSERT(Unk_67dcb0_Self, field_9d, 0x9d);
PKMN_OFFSET_ASSERT(Unk_67dcb0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_67dcb0_Self, field_a5, 0xa5);
PKMN_OFFSET_ASSERT(Unk_67dcb0_Self, field_a6, 0xa6);
PKMN_OFFSET_ASSERT(Unk_67dcb0_Self, field_114, 0x114);
u32 Unk_67dd30(void*, void*);

// 0x710067a670
u32 Unk_67a670(void* a0, void* a1, u32 a2) {
    Unk_67a670_Self* self = static_cast<Unk_67a670_Self*>(a0);
    Unk_67a670_Arg1* p1_ = static_cast<Unk_67a670_Arg1*>(a1);
    u32 v0 = p1_->field_10;
    if (reinterpret_cast<u64>(
            static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(p1_->field_c))) +
            static_cast<u64>(v0) + static_cast<u64>(p1_->field_14) +
            static_cast<u64>(p1_->field_18)) +
            0x1c >
        static_cast<u64>(a2)) {
        return 2;
    }
    if (p1_->field_8 == 0) {
        return 2;
    }
    self->field_10 = p1_->field_1c;
    u32 v1 = p1_->field_c;
    u8* v2 = p1_->field_1c + static_cast<u64>(v1);
    self->field_18 = reinterpret_cast<u64>(v2);
    u8* v3 = v2 + static_cast<u64>(p1_->field_10);
    self->field_20 = reinterpret_cast<u64>(v3);
    self->field_28 = reinterpret_cast<u64>(v3 + static_cast<u64>(p1_->field_14));
    return 1;
}

// 0x710067dcb0
void Unk_67dcb0(void* a0) {
    Unk_67dcb0_Self* self = static_cast<Unk_67dcb0_Self*>(a0);
    u32 l0;
    u32 v0;
    u32 r0;
    u32 v1;
    u32 v2;
label0:;
    v0 = 0;
    for (;;) {
    label1:;
        r0 = Unk_67dd30(self, &l0);
        v1 = l0;
        if (v1 == 1) {
            break;
        }
    label2:;
        if (v1 == 0) {
        label3:;
            v2 = v0 + 1;
            if (r0 != 1 || v2 >= self->field_a4) {
                break;
            }
        label4:;
            v0 = v2;
        } else {
        label5:;
        }
    }
label6:;
    if (self->field_114 == 1) {
    label7:;
        self->field_114 = 2;
    }
label8:;
    self->field_9d = self->field_a5;
    self->field_a4 = self->field_a6;
}
