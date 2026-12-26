// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_f38ca0;
struct Unk_f3a2c0_Self_90;
struct Unk_f3a2c0_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u32 field_80;
    u8 _84[0xc];
    Unk_f3a2c0_Self_90* field_90;
    void* field_98;
    u8 _a0[0x8];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f3a2c0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f3a2c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f3a2c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f3a2c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f3a2c0_Self, field_a8, 0xa8);
struct Unk_f3a2c0_Self_90 {
    u64 _0[0xbc];
    void* field_5e0;
    u8 _5e8[0x48];
    u8 field_630[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f3a2c0_Self_90, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f3a2c0_Self_90, field_630, 0x630);
struct Unk_14ba820_Icon;
void Unk_14bacd0(Unk_14ba820_Icon*);
void Unk_f3a4b0(void*);
void Unk_f3a5a0(void*);
void Unk_f3a9a0(void*);
void Unk_f3ab20(void*);
bool Unk_eb8c60(u64);
void Unk_eb8a30(void*, u32);
bool Unk_eb8e80(u64);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_14e1a00(void*, bool);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self*);
void Unk_f38ca0_set(const Unk_f38ca0*, bool);
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_f269e0(void*, u32);

// 0x7100f3a2c0
bool Unk_f3a2c0(void* a0) {
    Unk_f3a2c0_Self* self = static_cast<Unk_f3a2c0_Self*>(a0);
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_90->field_630));
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0:
            Unk_f3a4b0(self);
            return false;
        case 1:
            Unk_f3a5a0(self);
            return false;
        case 2:
            Unk_f3a9a0(self);
            return false;
        case 3:
            Unk_f3ab20(self);
            return false;
        case 4:
            if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8))) {
                return false;
            }
            Unk_eb8a30(self->field_a8, 1);
            self->field_7c = 5;
            return false;
        case 5:
            if (!Unk_eb8e80(reinterpret_cast<u64>(self->field_a8))) {
                return false;
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 0x500000007;
            Unk_e80580(reinterpret_cast<u64>(self->field_90), 0, 1);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
            return false;
        case 7: {
            Unk_f3a2c0_Self_90* p0 = self->field_90;
            Unk_14e1a00(p0->field_5e0, 0);
            Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(p0->field_5e0));
            Unk_f38ca0_set(reinterpret_cast<const Unk_f38ca0*>(self->field_90), false);
            self->field_7c = 8;
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90), self->field_80 != 5 ? 3 : 1);
            Unk_f269e0(self->field_98, 1);
            return false;
        }
        default:
            return false;
        case 6:
            if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8))) {
                return false;
            }
            Unk_eb8a30(self->field_a8, 1);
            self->field_7c = 3;
            return false;
        case 8:
            return true;
    }
}
