// Scope: common
// NintendoWare_Vfx 7.3.2: takes an emitter set out of its group's list. Placeholder names.
#include <types.h>

struct Unk_17de990_Set {
    u8 _0[0xf];
    u8 field_f;
    u8 _10[4];
    s32 field_14;
    u8 _18[0x1b8];
    Unk_17de990_Set* field_1d0;
    Unk_17de990_Set* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_17de990_Set, field_1d8, 0x1d8);

struct Unk_17de990_Self {
    u8 _0[0xb0];
    Unk_17de990_Set* field_b0[0x40];
    Unk_17de990_Set* field_2b0[0x40];
    Unk_17de990_Set* field_4b0[0x40];
    Unk_17de990_Set* field_6b0[0x40];
};
PKMN_OFFSET_ASSERT(Unk_17de990_Self, field_6b0, 0x6b0);

void Unk_17ccae0(void*, ...);

inline void Unk_Remove(Unk_17de990_Set** first, Unk_17de990_Set** last, Unk_17de990_Set* set) {
    if (first[set->field_14] == set) {
        first[set->field_14] = set->field_1d0;
        if (first[set->field_14] != nullptr) {
            first[set->field_14]->field_1d8 = nullptr;
        }
        if (last[set->field_14] == set) {
            last[set->field_14] = nullptr;
        }
    } else {
        if (last[set->field_14] == set) {
            last[set->field_14] = set->field_1d8;
        }
        if (set->field_1d0 != nullptr) {
            set->field_1d0->field_1d8 = set->field_1d8;
        }
        if (set->field_1d8 != nullptr) {
            set->field_1d8->field_1d0 = set->field_1d0;
        } else {
            Unk_17ccae0(const_cast<char*>("EmitterSet Remove Failed.\n"));
        }
    }
}

// 0x71017de990
void Unk_17de990(Unk_17de990_Self* self, Unk_17de990_Set* set) {
    if (set->field_1d0 == nullptr && set->field_1d8 == nullptr && set->field_f != 0) {
        Unk_Remove(self->field_4b0, self->field_6b0, set);
        set->field_f = 0;
    } else {
        Unk_Remove(self->field_b0, self->field_2b0, set);
    }
    set->field_1d0 = nullptr;
    set->field_1d8 = nullptr;
}
