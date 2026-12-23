// Scope: common
#include <types.h>
struct Unk_3e3470_Data {
    u32 field_0;
    u16 field_4;
};
struct Unk_3e3470_Self {
    u64 _0[0x5];
    const u8* field_28;
    const u8* field_30;
    const u8* field_38;
    s32 field_40;
    u32 field_44;
    u16 field_48;
    bool field_4a;
    u8 _4b[0x11];
    u32 field_5c;
    s32 field_60;
    u32 field_64;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_3e3470_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3e3470_Self, field_5c, 0x5c);

// 0x71003e3470
void Unk_3e3470(void* a0) {
    Unk_3e3470_Self* self = static_cast<Unk_3e3470_Self*>(a0);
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
            const Unk_3e3470_Data* p = reinterpret_cast<const Unk_3e3470_Data*>(self->field_38);
            self->field_48 = p->field_4;
            self->field_44 = p->field_0;
        }
    }
    self->field_5c = 0;
    self->field_60 = self->field_40;
    self->field_64 = 0;
    self->field_68 = 0;
}
