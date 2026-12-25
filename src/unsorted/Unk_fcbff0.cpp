// Scope: common
#include <types.h>

struct Unk_fcbff0_State {
    struct Unk_Entry {
        bool field_0;
        u8 _1[0x23];
    };
    u8 _0[0x54];
    u8 field_54;
    u8 _55[0x83];
    Unk_Entry field_d8[4];
};
PKMN_OFFSET_ASSERT(Unk_fcbff0_State, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_fcbff0_State, field_d8, 0xd8);
void Unk_fcebf0(void* a0, s32 a1, bool a2);

struct Unk_fcbff0_Self {
    u8 _0[0x70];
    Unk_fcbff0_State* field_70;
    u8 _78[0x30];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_fcbff0_Self, field_a8, 0xa8);

// 0x7100fcbff0
void Unk_fcbff0(void* a0) {
    Unk_fcbff0_Self* self = static_cast<Unk_fcbff0_Self*>(a0);
    if (self->field_a8 == nullptr)
        return;
    const u32 count = self->field_70->field_54 == 2 ? 4 : 2;
    for (u32 i = 0; i < count; ++i)
        Unk_fcebf0(self->field_a8, i, self->field_70->field_d8[i].field_0);
}

struct Unk_fcc070_Self {
    u8 _0[0x10];
    Unk_fcbff0_State* field_10;
    u8 _18[0x30];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_fcc070_Self, field_48, 0x48);

// 0x7100fcc070
void Unk_fcc070(void* a0) {
    Unk_fcc070_Self* self = static_cast<Unk_fcc070_Self*>(a0);
    if (self->field_48 == nullptr)
        return;
    const u32 count = self->field_10->field_54 == 2 ? 4 : 2;
    for (u32 i = 0; i < count; ++i)
        Unk_fcebf0(self->field_48, i, self->field_10->field_d8[i].field_0);
}
