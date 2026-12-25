// Scope: common
// Reads of one of three entries by a kind: the one given, or the one the
// settings at Unk_24ba728 name.
#include <types.h>

struct Unk_24ba728_Data_0 {
    u8 _0[0x85bc];
    u32 field_85bc;
};
extern Unk_24ba728_Data_0* Unk_24ba728;

struct Unk_5f8bc0_Entry {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};

struct Unk_5f8bc0_Self {
    u32 Unk_Get0(u32 kind) const {
        switch (kind) {
            case 0:
                return field_6c.field_0;
            case 1:
                return field_60.field_0;
            case 2:
                return field_78.field_0;
            default:
                return field_60.field_0;
        }
    }
    u32 Unk_Get4(u32 kind) const {
        switch (kind) {
            case 0:
                return field_6c.field_4;
            case 1:
                return field_60.field_4;
            case 2:
                return field_78.field_4;
            default:
                return field_6c.field_4;
        }
    }

    u8 _0[0x60];
    Unk_5f8bc0_Entry field_60;
    Unk_5f8bc0_Entry field_6c;
    Unk_5f8bc0_Entry field_78;
};
PKMN_OFFSET_ASSERT(Unk_5f8bc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5f8bc0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_5f8bc0_Self, field_78, 0x78);

// 0x71005f8bc0
u32 Unk_5f8bc0(const Unk_5f8bc0_Self* self) {
    return self->Unk_Get0(Unk_24ba728->field_85bc);
}

// 0x71005f8c10
u32 Unk_5f8c10(const Unk_5f8bc0_Self* self, u32 kind) {
    return self->Unk_Get0(kind);
}

// 0x71005f8c40
u32 Unk_5f8c40(const Unk_5f8bc0_Self* self) {
    return self->Unk_Get4(Unk_24ba728->field_85bc);
}

// 0x71005f8c90
u32 Unk_5f8c90(const Unk_5f8bc0_Self* self, u32 kind) {
    return self->Unk_Get4(kind);
}
