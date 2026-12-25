// Scope: common
#include <types.h>
struct Unk_23f4660;
struct Unk_c1b030;
struct Unk_c1bcb0;
struct Unk_f09e00_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    u8 _90[0x438];
    u32 field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_f09e00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f09e00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f09e00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f09e00_Self, field_4c8, 0x4c8);
bool Unk_c1b2c0(Unk_c1b030*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_f0b810(void*, u32);
bool Unk_c1bce0(u64);
bool Unk_c1bd10(Unk_c1b030*);
bool Unk_f0b830(void*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_c1bcb0_call(Unk_c1bcb0*);

// 0x7100f09e00
bool Unk_f09e00(void* a0) {
    Unk_f09e00_Self* self = static_cast<Unk_f09e00_Self*>(a0);
    switch (self->field_4c8) {
        case 0:
            if (Unk_c1b2c0(static_cast<Unk_c1b030*>(self->field_88))) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_78), 1);
                Unk_f0b810(self->field_80, 1);
                self->field_4c8 = 1;
            }
            break;
        case 1:
            if (Unk_f0b830(self->field_80, 1)) {
                Unk_e806b0(static_cast<Unk_23f4660*>(self->field_78), false, true);
                Unk_e806b0(static_cast<Unk_23f4660*>(self->field_80), false, true);
                Unk_c1bcb0_call(static_cast<Unk_c1bcb0*>(self->field_88));
                self->field_4c8 = 2;
            }
            break;
        case 2:
            if (Unk_c1bce0(reinterpret_cast<u64>(self->field_88)))
                self->field_4c8 = 3;
            break;
        case 3:
            if (Unk_c1bd10(static_cast<Unk_c1b030*>(self->field_88)))
                return true;
            break;
    }
    return false;
}
