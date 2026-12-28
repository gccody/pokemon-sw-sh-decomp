// Scope: common
// Frees the slots that hold something (field_64) and sets them back to their
// start. The slots are those of Unk_d62240.cpp. Placeholder names.
#include <types.h>

#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"

class Unk_d623c0_Tag {};
void Unk_d623c0(Unk_d623c0_Tag, void*);

struct Unk_d613d0_Touch {
    f32 field_0[3];
    f32 field_c[3];
    f32 field_18;
};
PKMN_SIZE_ASSERT(Unk_d613d0_Touch, 0x1c);

struct Unk_d613d0_Slot {
    Unk_239a418_Ref2<Unk_239a418_Handle> field_0;
    u8 _8[0x28];
    u64 field_30;
    Unk_d613d0_Touch field_38;
    u8 _54[0x10];
    bool field_64;
    u8 _65[0xb];
};
PKMN_OFFSET_ASSERT(Unk_d613d0_Slot, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d613d0_Slot, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_d613d0_Slot, field_64, 0x64);
PKMN_SIZE_ASSERT(Unk_d613d0_Slot, 0x70);

struct Unk_d613d0_Self {
    u8 _0[0x50];
    Unk_d613d0_Slot field_50[10];
};
PKMN_OFFSET_ASSERT(Unk_d613d0_Self, field_50, 0x50);

// 0x7100d613d0
void Unk_d613d0(void* a0) {
    Unk_d613d0_Self* self = static_cast<Unk_d613d0_Self*>(a0);
    for (s32 i = 0; i < 10; ++i) {
        if (!self->field_50[i].field_64)
            continue;
        Unk_d623c0(Unk_d623c0_Tag(), &self->field_50[i]);
        self->field_50[i].field_0.Reset();
        self->field_50[i].field_30 = 0;
        self->field_50[i].field_38.field_0[0] = 0.0f;
        self->field_50[i].field_38.field_0[1] = 0.0f;
        self->field_50[i].field_38.field_0[2] = 0.0f;
        self->field_50[i].field_38.field_c[0] = 0.0f;
        self->field_50[i].field_38.field_c[1] = 0.0f;
        self->field_50[i].field_38.field_c[2] = 0.0f;
        self->field_50[i].field_38.field_18 = 10000.0f;
        self->field_50[i].field_64 = false;
    }
}
