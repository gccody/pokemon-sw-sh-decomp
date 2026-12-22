// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8f0a20_Self_68 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_8f0a20_Self_68, field_58, 0x58);
struct Unk_8f0a20_Self_70 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_8f0a20_Self_70, field_58, 0x58);
struct Unk_8f0a20_Self {
    u8 _0[0x68];
    Unk_8f0a20_Self_68* field_68;
    Unk_8f0a20_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_8f0a20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8f0a20_Self, field_70, 0x70);
struct Unk_8f0a70_Self_70 {
    u8 _0[0x30];
    u64 field_30;
    u32 field_38;
    u8 _3c[0x1c];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_8f0a70_Self_70, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8f0a70_Self_70, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8f0a70_Self_70, field_58, 0x58);
struct Unk_8f0a70_Self_68;
struct Unk_8f0a70_Self {
    u8 _0[0x68];
    Unk_8f0a70_Self_68* field_68;
    Unk_8f0a70_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_8f0a70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8f0a70_Self, field_70, 0x70);
struct Unk_8f0a70_Self_68 {
    u8 _0[0x30];
    u64 field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_8f0a70_Self_68, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8f0a70_Self_68, field_38, 0x38);

// 0x71008f0a20
void Unk_8f0a20(void* a0, u32 a1) {
    Unk_8f0a20_Self* self = static_cast<Unk_8f0a20_Self*>(a0);
    Unk_8f0a20_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        p0->field_58 = p0->field_58 & -2 | a1 & 1;
    }
    Unk_8f0a20_Self_70* p1 = self->field_70;
    if (p1 == nullptr) {
        return;
    }
    p1->field_58 = p1->field_58 & -2 | a1 & 1;
}

// 0x71008f0a70
void Unk_8f0a70(void* a0) {
    Unk_8f0a70_Self* self = static_cast<Unk_8f0a70_Self*>(a0);
    Unk_8f0a70_Self_68* p0 = self->field_68;
    Unk_8f0a70_Self_70* p1 = self->field_70;
    if (p0 == nullptr || p1 == nullptr) {
        return;
    }
    u64 v0 = p0->field_30;
    p1->field_38 = p0->field_38;
    u8 v1 = p1->field_58;
    p1->field_30 = v0;
    p1->field_58 = v1 | 0x10;
}
