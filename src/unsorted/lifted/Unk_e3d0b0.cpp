// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e3d0b0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3d0b0_Self_68;
struct Unk_e3d0b0_Self_90;
struct Unk_e3d0b0_Self {
    u8 _0[0x68];
    Unk_e3d0b0_Self_68* field_68;
    u8 _70[0x20];
    Unk_e3d0b0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_e3d0b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e3d0b0_Self, field_90, 0x90);
struct Unk_e3d0b0_Self_90 {
    u8 _0[0x60];
    Unk_e3d0b0_Self_68* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e3d0b0_Self_90, field_60, 0x60);
struct Unk_e3d0b0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3d0b0_Self_68, field_48, 0x48);
bool Unk_1308340(void*);

// 0x7100e3d0b0
bool Unk_e3d0b0(void* a0) {
    Unk_e3d0b0_Self* self = static_cast<Unk_e3d0b0_Self*>(a0);
    if (!Unk_1308340(self->field_90)) {
        return false;
    }
    Unk_e3d0b0_Self_68* p0 = self->field_90->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e3d0b0_Self_68_48*>(&p0->field_48)->vf2();
    }
    Unk_e3d0b0_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e3d0b0_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    self->field_68 = p0;
    return true;
}
