// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7fe350;
struct Unk_7d7be0_Arg1 {
    u64 _0[0x2];
    bool field_10;
    bool field_11;
    bool field_12;
    bool field_13;
    u8 _14[0x1];
    u8 field_15;
};
PKMN_OFFSET_ASSERT(Unk_7d7be0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7d7be0_Arg1, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_7d7be0_Arg1, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_7d7be0_Arg1, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_7d7be0_Arg1, field_15, 0x15);
struct Unk_7d7be0_Self {
    u64 _0[0xe];
    void* field_70;
    u8 _78[0xb0];
    u8 field_128[0xf40];
    u32 field_1068;
};
PKMN_OFFSET_ASSERT(Unk_7d7be0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7d7be0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_7d7be0_Self, field_1068, 0x1068);
u64 Unk_7ff460(void*, u8);
void* Unk_7fe350_getField2a8(const Unk_7fe350*);
u64 Unk_7f8c20(void*, u64);

// 0x71007d7be0
u64 Unk_7d7be0(void* a0, void* a1) {
    Unk_7d7be0_Self* self = static_cast<Unk_7d7be0_Self*>(a0);
    Unk_7d7be0_Arg1* p1_ = static_cast<Unk_7d7be0_Arg1*>(a1);
    p1_->field_15 = 1;
    u64 r0 = Unk_7ff460(Unk_7fe350_getField2a8(static_cast<const Unk_7fe350*>(self->field_70)), 0);
    u64 v0;
    if (static_cast<u32>(r0) != 0) {
        if (self->field_1068 != 0) {
            u64 r1 = Unk_7ff460(
                Unk_7fe350_getField2a8(static_cast<const Unk_7fe350*>(self->field_70)), 0);
            if (static_cast<u32>(r1) - self->field_1068 <= 2) {
                v0 = r1;
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x10) = 0x101;
                return v0;
            }
        }
        u64 r2 = Unk_7f8c20(self->field_128, 2);
        u64 r3 =
            Unk_7ff460(Unk_7fe350_getField2a8(static_cast<const Unk_7fe350*>(self->field_70)), 0);
        u32 v1 = static_cast<u32>(r3);
        u32 v2 = !((v1 == 1 | static_cast<u32>(r2) == 0) != 0);
        s32 v3 = v1 == 1 | static_cast<u32>(r2) == 0;
        p1_->field_10 = v2 != 0;
        p1_->field_11 = v2 != 0;
        p1_->field_12 = v3 != 0;
        p1_->field_13 = v3 != 0;
        u64 v4;
        if (!(v2 != 0)) {
            u64 r4 = Unk_7ff460(
                Unk_7fe350_getField2a8(static_cast<const Unk_7fe350*>(self->field_70)), 0);
            self->field_1068 = static_cast<u32>(r4);
            v4 = r4;
        } else {
            v4 = r3;
        }
        return v4;
    }
    v0 = r0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x10) = 0x101;
    return v0;
}
