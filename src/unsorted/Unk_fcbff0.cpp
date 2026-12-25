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

struct Unk_fcee80;
struct Unk_fcec80;
struct Unk_fcfee0;
void Unk_fceac0(void* a0, u32 a1);
void Unk_fd1c40(void* a0, const void* a1);
void Unk_fd2650(void* a0, const void* a1, u32 a2);
void Unk_fd1b70(void* a0, bool a1);
void Unk_fcfee0_set(const Unk_fcfee0* self);
void Unk_fcee80(void* self);
void Unk_fcec80_set(const Unk_fcec80* self);

struct Unk_fcb640_State {
    u8 _0[0x54];
    u8 field_54;
    u8 _55[0x83];
    Unk_fcbff0_State::Unk_Entry field_d8[4];
    u8 field_168[0x1c];
    u32 field_184;
    u8 _188[0x5];
    bool field_18d;
};
PKMN_OFFSET_ASSERT(Unk_fcb640_State, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_fcb640_State, field_18d, 0x18d);

struct Unk_fcb640_Self {
    u8 _0[0x70];
    Unk_fcb640_State* field_70;
    u32 field_78;
    u8 _7c[0x1c];
    Unk_fcfee0* field_98;
    void* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_fcb640_Self, field_a8, 0xa8);

inline void Unk_fcb640_SetAll(Unk_fcb640_Self* self) {
    if (self->field_a8 == nullptr)
        return;
    const u32 count = self->field_70->field_54 == 2 ? 4 : 2;
    for (u32 i = 0; i < count; ++i)
        Unk_fcebf0(self->field_a8, i, self->field_70->field_d8[i].field_0);
}

// 0x7100fcb640
void Unk_fcb640(void* a0) {
    Unk_fcb640_Self* self = static_cast<Unk_fcb640_Self*>(a0);
    switch (self->field_78) {
        case 0:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
        case 39:
        case 40:
        case 41:
        case 42:
            Unk_fceac0(self->field_a8, 0);
            break;
        case 19:
        case 20:
        case 21:
        case 22:
        case 24:
        case 25:
        case 26:
            Unk_fd1c40(self->field_a0, reinterpret_cast<u8*>(self->field_70) + 0x148);
            Unk_fd2650(self->field_a0,
                       self->field_70->field_18d ? self->field_70->field_168 : nullptr,
                       self->field_70->field_184);
            Unk_fd1b70(self->field_a0, self->field_70->field_18d);
            break;
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
            Unk_fceac0(self->field_a8, 0);
            Unk_fcb640_SetAll(self);
            break;
        case 43:
        case 44:
            Unk_fcfee0_set(self->field_98);
            break;
        case 32:
            Unk_fcee80(self->field_a8);
            // fallthrough
        case 33:
        case 34:
        case 35:
        case 36:
            Unk_fcec80_set(static_cast<const Unk_fcec80*>(self->field_a8));
            break;
    }
}
