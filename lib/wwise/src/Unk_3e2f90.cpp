// Scope: common
#include <types.h>
struct Unk_3e2f90_Data {
    u32 field_0;
    u16 field_4;
};
struct Unk_3e2f90_Self {
    u64 _0[0x5];
    const u8* field_28;
    const u8* field_30;
    const u8* field_38;
    s32 field_40;
    u32 field_44;
    u16 field_48;
    bool field_4a;
    u8 _4b[0xd];
    f32 field_58;
    u32 field_5c;
    s32 field_60;
    u32 field_64;
    f32 field_68;
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_3e2f90_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3e2f90_Self, field_5c, 0x5c);

bool Unk_3e30f0(void*);

// 0x71003e2f90
u32 Unk_3e2f90(void* a0, f32 a1) {
    Unk_3e2f90_Self* self = static_cast<Unk_3e2f90_Self*>(a0);
    if (!(self->field_6c & 2)) {
        return 2;
    }
    self->field_4a = false;
    self->field_38 = self->field_28;
    self->field_40 = -1;
    if (self->field_38 != nullptr) {
        self->field_40 = 0;
        u8 v;
        v = *self->field_38++;
        self->field_40 |= v & 0x7f;
        if (v & 0x80) {
            self->field_40 <<= 7;
            v = *self->field_38++;
            self->field_40 |= v & 0x7f;
            if (v & 0x80) {
                self->field_40 <<= 7;
                v = *self->field_38++;
                self->field_40 |= v & 0x7f;
                if (v & 0x80) {
                    self->field_40 <<= 7;
                    v = *self->field_38++;
                    self->field_40 |= v & 0x7f;
                    if (v & 0x80) {
                        self->field_40 = -1;
                    }
                }
            }
        }
        if (self->field_40 != -1 && self->field_38 < self->field_30) {
            const Unk_3e2f90_Data* p = reinterpret_cast<const Unk_3e2f90_Data*>(self->field_38);
            self->field_48 = p->field_4;
            self->field_44 = p->field_0;
        }
    }
    f32 ticks = self->field_58 * a1;
    self->field_5c = 0;
    self->field_60 = self->field_40;
    self->field_68 = ticks - __builtin_floorf(ticks);
    self->field_64 = static_cast<u32>(__builtin_floorf(ticks));
    while (self->field_38 != nullptr || self->field_6c & 4) {
        if (static_cast<u32>(self->field_60) >= self->field_64) {
            return 1;
        }
        Unk_3e30f0(self);
    }
    return 2;
}
