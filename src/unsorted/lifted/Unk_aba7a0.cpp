// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_15afe30;
struct Unk_15afe30_arg1;
struct Unk_aba7a0_Self_1910;
struct Unk_aba7a0_Self_1918;
struct Unk_aba7a0_Self {
    u64 _0[0x31f];
    u32 field_18f8;
    bool field_18fc;
    u8 _18fd[0x3];
    u8 field_1900;
    u8 _1901[0xf];
    Unk_aba7a0_Self_1910* field_1910;
    Unk_aba7a0_Self_1918* field_1918;
    u8 field_1920[0x70];
    u8 field_1990[0x70];
    bool field_1a00;
};
PKMN_OFFSET_ASSERT(Unk_aba7a0_Self, field_18f8, 0x18f8);
PKMN_OFFSET_ASSERT(Unk_aba7a0_Self, field_18fc, 0x18fc);
PKMN_OFFSET_ASSERT(Unk_aba7a0_Self, field_1900, 0x1900);
PKMN_OFFSET_ASSERT(Unk_aba7a0_Self, field_1910, 0x1910);
PKMN_OFFSET_ASSERT(Unk_aba7a0_Self, field_1918, 0x1918);
PKMN_OFFSET_ASSERT(Unk_aba7a0_Self, field_1920, 0x1920);
PKMN_OFFSET_ASSERT(Unk_aba7a0_Self, field_1990, 0x1990);
PKMN_OFFSET_ASSERT(Unk_aba7a0_Self, field_1a00, 0x1a00);
struct Unk_aba7a0_Self_1910_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aba7a0_Self_1918_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aba7a0_Local90 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u64 field_20;
    u8 field_28[0x40];
    u32 field_68;
    u8 _6c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_aba7a0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_aba7a0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_aba7a0_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_aba7a0_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_aba7a0_Local90, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_aba7a0_Local90, field_68, 0x68);
struct Unk_aba7a0_Self_1910 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aba7a0_Self_1910, field_48, 0x48);
struct Unk_aba7a0_Self_1918 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aba7a0_Self_1918, field_48, 0x48);
struct Unk_23a2b20 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2b20() {}
};
void Unk_ab92f0(void*);
void Unk_15afe30_set(Unk_15afe30*, const Unk_15afe30_arg1*);

// 0x7100aba7a0
void Unk_aba7a0(void* a0) {
    Unk_aba7a0_Self* self = static_cast<Unk_aba7a0_Self*>(a0);
    Unk_ab92f0(self);
    self->field_18f8 = 0;
    self->field_18fc = false;
    if (self->field_1900 != 0) {
        self->field_1900 = 0;
    }
    Unk_aba7a0_Self_1910* p0 = self->field_1910;
    self->field_1910 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_aba7a0_Self_1910_48*>(&p0->field_48)->vf3();
    }
    Unk_aba7a0_Self_1918* p1 = self->field_1918;
    self->field_1918 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_aba7a0_Self_1918_48*>(&p1->field_48)->vf3();
    }
    Unk_aba7a0_Local90 l0;
    l0.field_8 = false;
    new (&l0) Unk_23a2b20;
    l0.field_10 = 0;
    l0.field_18 = 0;
    void* p2 = self->field_1920;
    l0.field_68 = 0;
    l0.field_20 = 0;
    memset(l0.field_28, 0, 0x40);
    Unk_15afe30_set(static_cast<Unk_15afe30*>(p2), reinterpret_cast<const Unk_15afe30_arg1*>(&l0));
    void* p3 = self->field_1990;
    l0.field_8 = false;
    new (&l0) Unk_23a2b20;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_68 = 0;
    l0.field_20 = 0;
    memset(l0.field_28, 0, 0x40);
    Unk_15afe30_set(static_cast<Unk_15afe30*>(p3), reinterpret_cast<const Unk_15afe30_arg1*>(&l0));
    self->field_1a00 = false;
}
