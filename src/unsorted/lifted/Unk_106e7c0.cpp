// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1074fe0;
struct Unk_106e7c0_Self {
    u32 _0[0x1];
    bool field_4;
    u8 _5[0x3];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_106e7c0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_106e7c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106e7c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106e7c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_106e7c0_Self, field_20, 0x20);
struct Unk_106e7c0_Arg1 {
    u8 field_0;
    u8 _1[0x1b];
    u8 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_106e7c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106e7c0_Arg1, field_1c, 0x1c);
bool Unk_1074fe0_check(const Unk_1074fe0*);

// 0x710106e7c0
void Unk_106e7c0(void* a0, void* a1) {
    Unk_106e7c0_Self* self = static_cast<Unk_106e7c0_Self*>(a0);
    Unk_106e7c0_Arg1* p1_ = static_cast<Unk_106e7c0_Arg1*>(a1);
    bool v0 = self->field_4;
    u8 v1 = p1_->field_0;
    if (v0) {
        if (v1 == 0) {
            self->field_4 = false;
            return;
        }
        u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x4);
        u64 v3 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0xc);
        u64 v4 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x14);
        u8 v5 = p1_->field_1c;
        self->field_8 = v2;
        self->field_20 = v5;
        self->field_18 = v4;
        self->field_10 = v3;
    } else {
        if (v1 == 0) {
            return;
        }
        u64 v6 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x4);
        u64 v7 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0xc);
        u64 v8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x14);
        u32 v9 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x1c);
        self->field_8 = v6;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x20) = v9;
        self->field_18 = v8;
        self->field_10 = v7;
        self->field_4 = true;
    }
    if (Unk_1074fe0_check(
            reinterpret_cast<const Unk_1074fe0*>(reinterpret_cast<u64>(self) + 0x8))) {
        return;
    }
    bool v10 = self->field_4;
    if (!v10) {
        return;
    }
    self->field_4 = false;
}
