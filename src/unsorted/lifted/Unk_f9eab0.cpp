// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f9eab0_Self {
    bool field_0;
    u8 _1[0x7];
    bool field_8;
    u8 _9[0x7];
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    u32 field_18;
    u8 field_1c;
    u8 _1d[0x3];
    u32 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_f9eab0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f9eab0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f9eab0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f9eab0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_f9eab0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f9eab0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_f9eab0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f9eab0_Self, field_24, 0x24);

// 0x7100f9eab0
void Unk_f9eab0(void* a0, u32 a1, u64 a2, bool a3) {
    Unk_f9eab0_Self* self = static_cast<Unk_f9eab0_Self*>(a0);
    self->field_8 = false;
    if (self->field_1c != 0) {
        self->field_20 = a1;
        self->field_24 = static_cast<u32>(a2);
    } else {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x20) =
            static_cast<u64>(a1) & 0xffffffff | (a2 & 0xffffffff) << 0x20;
        self->field_1c = 1;
    }
    if (!(a3 & 1)) {
        return;
    }
    self->field_0 = false;
    self->field_8 = false;
    if (self->field_10 != 0) {
        self->field_14 = a1;
        self->field_18 = static_cast<u32>(a2);
        self->field_1c = 0;
        return;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x14) =
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x20);
    self->field_10 = 1;
    self->field_1c = 0;
}
