// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_921c40_Self_80_a0 {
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
struct Unk_921c40_Self_80;
struct Unk_921c40_Self {
    u64 _0[0x10];
    Unk_921c40_Self_80* field_80;
    u8 _88[0x18];
    bool field_a0;
    u8 _a1[0x7];
    u64 field_a8;
    u8 _b0[0x8];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_921c40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_921c40_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_921c40_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_921c40_Self, field_b8, 0xb8);
struct Unk_921c40_Self_80 {
    u64 _0[0x14];
    Unk_921c40_Self_80_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_921c40_Self_80, field_a0, 0xa0);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_922970(void*, bool);
extern u8 Unk_27d3c60 __attribute__((visibility("hidden")));

// 0x7100921c40
void Unk_921c40(void* a0) {
    Unk_921c40_Self* self = static_cast<Unk_921c40_Self*>(a0);
    u32 v0 = self->field_b8;
    bool v1;
    bool v2;
    if (v0 != 2) {
        if (v0 == 0) {
            Unk_14e6550(self->field_a8, &Unk_27d3c60, 1, 0);
            v1 = true;
            self->field_a0 = v1;
        } else {
            if (v0 == 1) {
                v2 = false;
                Unk_922970(self->field_80, v2);
                self->field_80->field_a0->vf10();
                v1 = false;
                self->field_a0 = v1;
            }
        }
        return;
    }
    v2 = true;
    Unk_922970(self->field_80, v2);
    self->field_80->field_a0->vf10();
    v1 = false;
    self->field_a0 = v1;
}
