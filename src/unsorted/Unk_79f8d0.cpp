// Scope: common
//
// Which of a view's nine parts are shown, by its mode, and where. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_79f8d0_Place {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};

struct Unk_79f8d0_Part {
    void Unk_SetPlace(const Unk_79f8d0_Place& place) {
        field_30 = place;
        field_58_4 = true;
    }

    u8 _0[0x30];
    Unk_79f8d0_Place field_30;
    u8 _3c[0x1c];
    bool field_58_0 : 1;
    u8 : 3;
    bool field_58_4 : 1;
};
PKMN_OFFSET_ASSERT(Unk_79f8d0_Part, field_30, 0x30);

struct Unk_2432458 : Unk_239a418 {};

struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_2432458> field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);

struct Unk_79f8d0_Pages : Unk_239a418 {
    u8 Unk_Page(u32 mode) const { return field_548[mode == 1 || mode == 2]; }

    u8 _60[0x548 - 0x60];
    u8 field_548[2];
};
PKMN_OFFSET_ASSERT(Unk_79f8d0_Pages, field_548, 0x548);

struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_79f8d0_Pages> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);

struct Unk_79f8d0_Self {
    u32 Unk_At(u32 at) const { return field_64c[at]; }
    void Unk_Show(u32 part) {
        field_5f8[part]->field_58_0 = true;
        field_5f8[part]->Unk_SetPlace(field_6a0[field_648]);
    }
    void Unk_Add(u32 part) {
        Unk_Show(part);
        field_64c[field_648] = part;
        ++field_648;
    }
    void Unk_AddFirst(u32 count) {
        for (u32 i = 0; i < count; ++i) {
            field_64c[field_648] = i;
            Unk_Show(i);
            ++field_648;
        }
    }

    u8 _0[0x5f0];
    u32* field_5f0;
    Unk_79f8d0_Part* field_5f8[9];
    u32 field_640;
    u8 _644[0x4];
    u32 field_648;
    u32 field_64c[9];
    u8 _670[0x30];
    Unk_79f8d0_Place field_6a0[9];
};
PKMN_OFFSET_ASSERT(Unk_79f8d0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_79f8d0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_79f8d0_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_79f8d0_Self, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_79f8d0_Self, field_64c, 0x64c);
PKMN_OFFSET_ASSERT(Unk_79f8d0_Self, field_6a0, 0x6a0);

u32 Unk_786a40(u32, u32);
u32 Unk_1366cd0(Unk_2432458*, s32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

static inline u32 Unk_79f8d0_Count() {
    Unk_239a418_Ref<Unk_2432458> data(Unk_24ba4e0->field_1d8);
    return Unk_1366cd0(data.Get(), Unk_786a40(0x4f0, 0xe));
}

// 0x710079f8d0
void Unk_79f8d0(void* a0) {
    Unk_79f8d0_Self* self = static_cast<Unk_79f8d0_Self*>(a0);
    for (u32 i = 0; i < 9; ++i)
        self->field_5f8[i]->field_58_0 = false;
    switch (*self->field_5f0) {
        case 0:
        case 4:
        case 8:
        case 10:
            self->field_648 = 0;
            self->Unk_AddFirst(9);
            break;
        case 1:
            self->field_648 = 0;
            self->Unk_AddFirst(4);
            break;
        case 2:
        case 3:
            self->field_648 = 0;
            self->Unk_Add(0);
            self->Unk_Add(3);
            break;
        case 5:
            self->field_648 = 0;
            self->Unk_Add(7);
            self->Unk_Add(3);
            break;
        case 6:
            self->field_648 = 0;
            if (Unk_79f8d0_Count() != 0)
                self->Unk_Add(7);
            self->Unk_Add(3);
            break;
        case 7:
            self->field_648 = 0;
            self->Unk_Add(3);
            break;
        case 9:
            self->field_648 = 0;
            self->field_64c[0] = 5;
            self->Unk_Show(5);
            break;
    }
    Unk_239a418_Ref<Unk_79f8d0_Pages> pages(Unk_24ba5a8->field_90);
    for (u8 i = 0; i < self->field_648; ++i) {
        if (self->Unk_At(i) == pages.Get()->Unk_Page(*self->field_5f0)) {
            self->field_640 = i;
            break;
        }
    }
}
