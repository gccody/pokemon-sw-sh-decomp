// Scope: common
//
// The steps of an app's start: a file's loading asked for and waited for, then what comes of it.
// Placeholder names: rename once the class is known.
#include <types.h>

u32 Unk_14a4600(void* self);
bool Unk_14a4770(void* self);
bool Unk_14a4800(void* self);
bool Unk_14a4860(void* self);

struct Unk_1494d60_Loader {
    u8 _0[0x5cc];
    u32 field_5cc;  // what came of it
};

struct Unk_1494d60_Self {
    u8 _0[0x78];
    Unk_1494d60_Loader* field_78;
    u8 field_80;  // the step
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_1494d60_Self, field_84, 0x84);

// 0x7101494d60
u32 Unk_1494d60(Unk_1494d60_Self* self) {
    switch (self->field_80) {
        case 0:
            if (!Unk_14a4800(self->field_78)) {
                break;
            }
            Unk_14a4600(self->field_78);
            ++self->field_80;
            [[fallthrough]];
        case 1:
            self->field_84 = self->field_78->field_5cc;
            if (self->field_84 == 2) {
                ++self->field_80;
            }
            break;
        case 2:
            Unk_14a4770(self->field_78);
            ++self->field_80;
            [[fallthrough]];
        case 3:
            if (Unk_14a4860(self->field_78)) {
                ++self->field_80;
            }
            break;
        case 4:
        case 5:
            ++self->field_80;
            break;
        case 6:
            return 1;
    }
    return 0;
}
