// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5faec0_Block;
struct Unk_5f7130_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f7130_Self_8, field_48, 0x48);
struct Unk_5f7130_Self {
    u64 field_0;
    Unk_5f7130_Self_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5f7130_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f7130_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f7130_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f7130_Self, field_18, 0x18);
struct Unk_5f7130_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_5f7130_Self_8* vf3();
};

// 0x71005f7130
Unk_5f7130_Self_8* Unk_5f7130(Unk_5faec0_Block* a0) {
    Unk_5f7130_Self* self = reinterpret_cast<Unk_5f7130_Self*>(a0);
    Unk_5f7130_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        p0->vf6(self);
        Unk_5f7130_Self_8* p1 = self->field_8;
        self->field_0 = 0;
        self->field_8 = nullptr;
        Unk_5f7130_Self_8* p2;
        if (p1 != nullptr) {
            Unk_5f7130_Self_8* r0 = reinterpret_cast<Unk_5f7130_Self_8_48*>(&p1->field_48)->vf3();
            p2 = r0;
        } else {
            p2 = p1;
        }
        self->field_10 = static_cast<u64>(-1);
        self->field_18 = 0;
        return p2;
    }
    return p0;
}
