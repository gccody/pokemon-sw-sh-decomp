// Scope: common
// How a session goes on when something happened to it: two classes with the same states.
#include <types.h>

extern void* Unk_27d1048;
bool Unk_10617c0_call(void* self);

struct Unk_103f550_Self {
    u8 _0[0x58];
    bool field_58;
    u32 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_103f550_Self, field_5c, 0x5c);

struct Unk_103f5e0_Self {
    u8 _0[0x50];
    bool field_50;
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_103f5e0_Self, field_54, 0x54);

// 0x710103f550
// NON_MATCHING: the original loads the flag right after the call, before it tests what the
// call returned.
void Unk_103f550(void* a0, u16 what) {
    Unk_103f550_Self* self = static_cast<Unk_103f550_Self*>(a0);
    switch (what) {
        case 0:
            self->field_5c = 1;
            break;
        case 1:
            self->field_5c = 3;
            break;
        case 2:
            self->field_5c = 5;
            break;
        case 3: {
            const bool open = Unk_10617c0_call(Unk_27d1048);
            const bool own = self->field_58;
            if (open && !own)
                self->field_5c = 11;
            else
                self->field_5c = 10;
            break;
        }
        case 4:
            self->field_5c = 13;
            break;
    }
}

// 0x710103f5e0
// NON_MATCHING: the original loads the flag right after the call, before it tests what the
// call returned.
void Unk_103f5e0(void* a0, u16 what) {
    Unk_103f5e0_Self* self = static_cast<Unk_103f5e0_Self*>(a0);
    switch (what) {
        case 0:
            self->field_54 = 1;
            break;
        case 1:
            self->field_54 = 3;
            break;
        case 2:
            self->field_54 = 5;
            break;
        case 3: {
            const bool open = Unk_10617c0_call(Unk_27d1048);
            const bool own = self->field_50;
            if (open && !own)
                self->field_54 = 11;
            else
                self->field_54 = 10;
            break;
        }
        case 4:
            self->field_54 = 13;
            break;
    }
}
