// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_8fb6d0_Self {
    u8 _0[0xf0];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u64 field_188;
    u8 field_190[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8fb6d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_8fb6d0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_8fb6d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8fb6d0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_8fb6d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_8fb6d0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_8fb6d0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_8fb6d0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_8fb6d0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_8fb6d0_Self, field_190, 0x190);
struct Unk_23bd7f8 {
    virtual ~Unk_23bd7f8();
    virtual void vf2();
    Unk_23bd7f8() {}
};

// 0x71008fb6d0
void Unk_8fb6d0(void* a0) {
    Unk_8fb6d0_Self* self = static_cast<Unk_8fb6d0_Self*>(a0);
    new (self) Unk_23bd7f8;
    u64 v0 = self->field_178;
    if (v0 != 0) {
        self->field_180 = 0;
        self->field_188 = 0;
        self->field_170 = 0;
        self->field_178 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_190);
    }
    u64 v1 = self->field_f8;
    if (v1 != 0) {
        self->field_100 = 0;
        self->field_108 = 0;
        self->field_f0 = 0;
        self->field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_110);
    }
    operator delete(self);
}
