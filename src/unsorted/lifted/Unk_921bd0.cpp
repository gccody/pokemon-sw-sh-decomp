// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e6d50;
struct Unk_921bd0_Self_80_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
};
struct Unk_921bd0_Self_80;
struct Unk_921bd0_Self {
    u64 _0[0x10];
    Unk_921bd0_Self_80* field_80;
    u8 _88[0x18];
    u8 field_a0;
    u8 _a1[0x7];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_921bd0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_921bd0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_921bd0_Self, field_a8, 0xa8);
struct Unk_921bd0_Self_80 {
    u64 _0[0x14];
    Unk_921bd0_Self_80_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_921bd0_Self_80, field_a0, 0xa0);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void Unk_922970(void*, bool);

// 0x7100921bd0
void Unk_921bd0(void* a0) {
    Unk_921bd0_Self* self = static_cast<Unk_921bd0_Self*>(a0);
    if (self->field_a0 == 0) {
        return;
    }
    u64 v0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(self->field_a8)) >> 0x20;
    bool v1;
    if (static_cast<u32>(v0) == 0) {
        v1 = true;
        Unk_922970(self->field_80, v1);
        self->field_80->field_a0->vf10();
        self->field_a0 = 0;
        return;
    }
    if (static_cast<u32>(v0) != 2) {
        return;
    }
    v1 = false;
    Unk_922970(self->field_80, v1);
    self->field_80->field_a0->vf10();
    self->field_a0 = 0;
}
