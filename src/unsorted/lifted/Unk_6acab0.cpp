// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6acab0_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6acab0_Self_60;
struct Unk_6acab0_Self_68;
struct Unk_6acab0_Self {
    u64 _0[0xa];
    Unk_6acab0_Self_50* field_50;
    u64 field_58;
    Unk_6acab0_Self_60* field_60;
    Unk_6acab0_Self_68* field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_6acab0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6acab0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6acab0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6acab0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6acab0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6acab0_Self, field_78, 0x78);
struct Unk_6acab0_Self_60 {
    virtual void vf0();
};
struct Unk_6acab0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
void Unk_1729e20();
void Unk_1722590();
void Unk_6acb60(void*);
void Unk_6acda0(u64, u32);
void Unk_165d780();
void Unk_16577b0();
void Unk_165c910();
void Unk_1652670();

// 0x71006acab0
void Unk_6acab0(void* a0, u32 a1) {
    Unk_6acab0_Self* self = static_cast<Unk_6acab0_Self*>(a0);
    if (self->field_50 == nullptr) {
        return;
    }
    if (self->field_58 == 0) {
        return;
    }
    Unk_1729e20();
    Unk_1722590();
    Unk_6acb60(self);
    Unk_6acda0(reinterpret_cast<u64>(self), a1);
    Unk_165d780();
    Unk_16577b0();
    Unk_165c910();
    Unk_1652670();
    self->field_50->vf3(self->field_58, 0x800000, 8);
    self->field_58 = 0;
    Unk_6acab0_Self_60* p0 = self->field_60;
    self->field_60 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    p0->vf0();
    self->field_68->vf3(p0, self->field_70, self->field_78);
}
