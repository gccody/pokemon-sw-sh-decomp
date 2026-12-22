// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f9e9e0_Return {
    Unk_f9e9e0_Return() {}
    Unk_f9e9e0_Return(const Unk_f9e9e0_Return&);
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_f9e9e0_Return, field_0, 0x0);
struct Unk_f9e9e0_Self {
    u8 _0[0x10];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_f9e9e0_Self, field_10, 0x10);
struct Unk_f9ea00_Self {
    u64 field_0;
    bool field_8;
    u8 _9[0x3];
    u32 field_c;
    u8 field_10;
    u8 _11[0xb];
    u8 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_f9ea00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f9ea00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f9ea00_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_f9ea00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f9ea00_Self, field_1c, 0x1c);
struct Unk_f9f300_Self_58;
struct Unk_f9f300_Self_68;
struct Unk_f9f300_Self_370;
struct Unk_f9f300_Self_370 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9f300_Self_370, field_48, 0x48);
struct Unk_f9f300_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9f300_Self_68, field_48, 0x48);
struct Unk_f9f300_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9f300_Self_58, field_48, 0x48);

// 0x7100f9e9e0
Unk_f9e9e0_Return Unk_f9e9e0(void* a0) {
    Unk_f9e9e0_Self* self = static_cast<Unk_f9e9e0_Self*>(a0);
    Unk_f9e9e0_Return result;
    result.field_0 = false;
    if (self->field_10 == 0) {
        return result;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0x4) =
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x14);
    result.field_0 = true;
    return result;
}

// 0x7100f9ea00
void Unk_f9ea00(void* a0, u32 a1, u32 a2) {
    Unk_f9ea00_Self* self = static_cast<Unk_f9ea00_Self*>(a0);
    self->field_8 = true;
    self->field_c = a1;
    if (self->field_1c != 0) {
        self->field_1c = 0;
    }
    if (!(a2 & 1)) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8);
    self->field_8 = false;
    self->field_0 = v0;
    if (self->field_10 == 0) {
        return;
    }
    self->field_10 = 0;
}
