// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1435ec0;
struct Unk_14389a0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_14389a0_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_14389a0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14389a0_Self {
    u64 _0[0xe];
    Unk_14389a0_Self_70* field_70;
    void* field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_14389a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14389a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14389a0_Self, field_80, 0x80);
struct Unk_14389a0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14389a0_Self_70, field_48, 0x48);
void Unk_14359d0(void*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_1435ec0_call(const Unk_1435ec0*);
void Unk_eb77f0(u64);

// 0x71014389a0
void Unk_14389a0(void* a0) {
    Unk_14389a0_Self* self = static_cast<Unk_14389a0_Self*>(a0);
    Unk_14359d0(self);
    Unk_d0c0_String l0("StateOut");
    Unk_14389a0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14389a0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_78), 1);
    Unk_1435ec0_call(reinterpret_cast<const Unk_1435ec0*>(self));
    Unk_eb77f0(self->field_80);
}
