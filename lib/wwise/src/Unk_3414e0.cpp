// Scope: common
// Wwise: the action (Unk_33d920.h) with the vtable 0x710237f440, made for an
// object it keeps. Placeholder names.
#include "Unk_33d920.h"

struct Unk_35b5c0;
void Unk_35b5c0_set(Unk_35b5c0* self);  // one more user
extern void* Unk_237f440[];
void Unk_33f090(Unk_33f430_T* self, u32 type, u32 id);

struct Unk_3414e0_T : Unk_33f430_T {
    struct __attribute__((packed, aligned(4))) Data {
        u64 field_0;
        u64 field_8;
        u64 field_10;
    };

    u64 field_40;
    u64 field_48;
    u64 field_50;
    u32 field_58;
    u8 _5c[4];
    Unk_35b5c0* field_60;  // the object
    u32 field_68;
    u8 _6c[0x40];
    Data field_ac;
    bool field_c4;
    bool field_c5;
    u8 _c6[2];
    u32 field_c8;
    u8 field_cc_0 : 1;
    u32 field_d0;
    u64 field_d8;
    u64 field_e0;
    u32 field_e8;
    u64 field_f0;
    u32 field_f8;
    u32 field_fc;
    u8 field_100;
    u8 _101[3];
    u8 field_104;
    u8 field_105;
    u64 field_108;
    u64 field_110;
    u64 field_118;
};
PKMN_OFFSET_ASSERT(Unk_3414e0_T, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3414e0_T, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3414e0_T, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_3414e0_T, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_3414e0_T, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_3414e0_T, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_3414e0_T, field_108, 0x108);
PKMN_SIZE_ASSERT(Unk_3414e0_T, 0x120);

// 0x71003414e0
void* Unk_3414e0(u32 type, u32 id, void* object) {
    Unk_3414e0_T* self = static_cast<Unk_3414e0_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_3414e0_T)));
    if (self != nullptr) {
        Unk_33f090(self, type, id);
        Unk_SetVtable(self, Unk_237f440);
        self->field_40 = 0;
        self->field_48 = 0;
        self->field_60 = *static_cast<Unk_35b5c0**>(object);
        if (self->field_60 != nullptr)
            Unk_35b5c0_set(self->field_60);
        self->field_ac.field_0 = 0;
        self->field_ac.field_8 = 0;
        self->field_ac.field_10 = 0;
        self->field_c4 = true;
        self->field_c5 = false;
        self->field_c8 = 0;
        self->field_cc_0 = 0;
        self->field_d0 = 1;
        self->field_d8 = 0;
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_f0 = 0;
        self->field_f8 = 0;
        self->field_fc = 4;
        self->field_100 = 0;
        self->field_104 = 0;
        self->field_105 = 0xff;
        self->field_108 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_68 = 0;
        self->field_50 = 0;
        self->field_58 = 0;
        Unk_33dac0(self);
    }
    return self;
}
