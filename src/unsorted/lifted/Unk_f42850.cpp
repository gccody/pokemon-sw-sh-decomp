// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240b460;
struct Unk_f42850_Self_80;
struct Unk_f42850_Self {
    u8 _0[0x80];
    Unk_f42850_Self_80* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_f42850_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f42850_Self, field_88, 0x88);
struct Unk_f42850_Self_80_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_f42850_Self_80_5d0 {
    u8 _0[0x60];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f42850_Self_80_5d0, field_60, 0x60);
struct Unk_f42850_Self_80 {
    u8 _0[0x5d0];
    Unk_f42850_Self_80_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f42850_Self_80, field_5d0, 0x5d0);
bool Unk_eb8c60(u64);
bool Unk_104fb70(Unk_240b460*);
bool Unk_1050060(void*);
void Unk_f41fe0(void*, u32);
void Unk_f42090(void*);
extern void* Unk_27f0358;

// 0x7100f42850
bool Unk_f42850(void* a0) {
    Unk_f42850_Self* self = static_cast<Unk_f42850_Self*>(a0);
    u32 v0 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x8c);
    if (v0 != 2) {
        if (v0 != 1) {
            if (v0 != 0) {
                return false;
            }
            if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_80))) {
                return false;
            }
            reinterpret_cast<Unk_f42850_Self_80_5d0_60*>(&self->field_80->field_5d0->field_60)
                ->vf1(1);
        } else {
            if (!Unk_104fb70(static_cast<Unk_240b460*>(Unk_27f0358))) {
                return false;
            }
        }
        ++*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x8c);
        return false;
    }
    if (Unk_1050060(Unk_27f0358)) {
        return false;
    }
    Unk_f41fe0(self, 0x15);
    self->field_88 = 0;
    Unk_f42090(self);
    return false;
}
