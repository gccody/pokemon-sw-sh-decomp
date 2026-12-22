// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f9f6b0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    void* field_60;
    u8 field_68;
    u8 _69[0x1];
    u16 field_6a;
    u8 field_6c;
    u8 _6d[0x3];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_f9f6b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f9f6b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f9f6b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f9f6b0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_f9f6b0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_f9f6b0_Self, field_70, 0x70);
void* Unk_e768a0(void*);
void* Unk_e76a20();
bool Unk_e76980(void*);
u64 Unk_e79cd0(void*, void*);
void Unk_e769b0(void*);

// 0x7100f9f6b0
bool Unk_f9f6b0(void* a0) {
    Unk_f9f6b0_Self* self = static_cast<Unk_f9f6b0_Self*>(a0);
    if (self->field_6c == 0) {
        return false;
    }
    u32 v0 = self->field_70;
    if (v0 != 1) {
        if (v0 != 0) {
            return true;
        }
        void* r0 = Unk_e768a0(self->field_8);
        self->field_60 = r0;
        if (r0 != Unk_e76a20()) {
            self->field_70 = 1;
            self->field_6c = 1;
            return true;
        }
    } else {
        if (!Unk_e76980(self->field_60)) {
            return self->field_6c != 0;
        }
        u32 l0;
        l0 = 0;
        u64 r1 = Unk_e79cd0(self->field_60, &l0);
        Unk_e769b0(self->field_60);
        if (static_cast<u32>(r1) == 0) {
            self->field_6a = l0;
            self->field_68 = 1;
        }
    }
    self->field_6c = 0;
    return false;
}
