// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_13292a0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x4];
    u32 field_68;
    u8 _6c[0x4];
    void* field_70;
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u32 field_88;
    u8 _8c[0x4];
    void* field_90;
    u32 field_98;
    u8 _9c[0x4];
    void* field_a0;
    u32 field_a8;
    u8 _ac[0x4];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_13292a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13292a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13292a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13292a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13292a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13292a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13292a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13292a0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_13292a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_13292a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_13292a0_Self, field_b0, 0xb0);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e80580(u64, bool, bool);

// 0x71013292a0
void Unk_13292a0(void* a0, u32 a1) {
    Unk_13292a0_Self* self = static_cast<Unk_13292a0_Self*>(a0);
    switch (a1) {
        case 0:
            if (self->field_68 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_70),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_68 = 0;
            if (self->field_78 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_78 = 0;
            if (self->field_88 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_88 = 0;
            if (self->field_98 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_a0),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_98 = 0;
            if (self->field_a8 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_b0),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_a8 = 0;
            break;
        case 1:
            if (self->field_68 == 0) {
                Unk_e806b0(static_cast<Unk_23f4660*>(self->field_70), true, true);
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_70),
                           self->field_60 == 0 ? 0 : 2);
            }
            self->field_68 = 1;
            if (self->field_78 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_78 = 0;
            if (self->field_88 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_88 = 0;
            if (self->field_98 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_a0),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_98 = 0;
            if (self->field_a8 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_b0),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_a8 = 0;
            break;
        case 2:
            if (self->field_68 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_70),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_68 = 0;
            if (self->field_78 == 0) {
                Unk_e806b0(static_cast<Unk_23f4660*>(self->field_80), true, true);
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80),
                           self->field_60 == 0 ? 0 : 2);
            }
            self->field_78 = 1;
            if (self->field_88 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_88 = 0;
            if (self->field_98 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_a0),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_98 = 0;
            if (self->field_a8 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_b0),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_a8 = 0;
            break;
        case 3:
            if (self->field_68 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_70),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_68 = 0;
            if (self->field_78 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_78 = 0;
            if (self->field_88 == 0) {
                Unk_e806b0(static_cast<Unk_23f4660*>(self->field_90), true, true);
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90),
                           self->field_60 == 0 ? 0 : 2);
            }
            self->field_88 = 1;
            if (self->field_98 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_a0),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_98 = 0;
            if (self->field_a8 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_b0),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_a8 = 0;
            break;
        case 4:
            if (self->field_68 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_70),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_68 = 0;
            if (self->field_78 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_78 = 0;
            if (self->field_88 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_88 = 0;
            if (self->field_98 == 0) {
                Unk_e806b0(static_cast<Unk_23f4660*>(self->field_a0), true, true);
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_a0),
                           self->field_60 == 0 ? 0 : 2);
            }
            self->field_98 = 1;
            if (self->field_a8 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_b0),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_a8 = 0;
            break;
        case 5:
            if (self->field_68 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_70),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_68 = 0;
            if (self->field_78 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_78 = 0;
            if (self->field_88 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_88 = 0;
            if (self->field_98 == 1) {
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_a0),
                           self->field_60 != 0 ? 3 : 1);
            }
            self->field_98 = 0;
            if (self->field_a8 == 0) {
                Unk_e806b0(static_cast<Unk_23f4660*>(self->field_b0), true, true);
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_b0),
                           self->field_60 == 0 ? 0 : 2);
            }
            self->field_a8 = 1;
            break;
    }
    self->field_60 = 1;
}

// 0x710132b740
void Unk_132b740(void* a0, u32 a1) {
    switch (a1) {
        case 0:
        case 2:
            Unk_e80580(reinterpret_cast<u64>(a0), 1, 1);
            return;
        case 1:
        case 3:
            Unk_e806b0(static_cast<Unk_23f4660*>(a0), false, true);
            return;
        default:
            return;
    }
}
