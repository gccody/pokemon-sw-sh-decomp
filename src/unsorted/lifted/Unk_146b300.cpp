// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_146b300_Self {
    u8 _0[0x5f8];
    void* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_146b300_Self, field_5f8, 0x5f8);
struct Unk_146c040_Self_5d8 {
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
struct Unk_243d7a0 {
    void Unk_146c040();
    u8 _0[0x5cc];
    u32 field_5cc;
    u8 _5d0[0x8];
    Unk_146c040_Self_5d8* field_5d8;
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_243d7a0, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_243d7a0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_243d7a0, field_5e0, 0x5e0);
struct Unk_146c8e0_Self_0 {
    u8 _0[0x5d0];
    u32 field_5d0;
    u8 _5d4[0x4];
    void* field_5d8;
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_146c8e0_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_146c8e0_Self_0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_146c8e0_Self_0, field_5e0, 0x5e0);
struct Unk_146c950_Self_0 {
    u8 _0[0x5d0];
    u32 field_5d0;
    u8 _5d4[0x4];
    void* field_5d8;
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_146c950_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_146c950_Self_0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_146c950_Self_0, field_5e0, 0x5e0);
void Unk_e769b0(void*);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_14e1a30(u64, bool);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self*);

// 0x710146b300
bool Unk_146b300(void* a0) {
    Unk_146b300_Self* self = static_cast<Unk_146b300_Self*>(a0);
    Unk_e769b0(self->field_5f8);
    return true;
}

// 0x710146c040
void Unk_243d7a0::Unk_146c040() {
    if (field_5cc > 2) {
        return;
    }
    Unk_146c040_Self_5d8* p0 = field_5d8;
    u64 l0;
    l0 = 0;
    Unk_14e6550(reinterpret_cast<u64>(p0), &l0, 1, 0);
    field_5d8->vf10();
    Unk_14e1a30(field_5e0, 1);
}

// 0x710146c8e0
void Unk_146c8e0(void* a0) {
    Unk_146c8e0_Self_0** self = static_cast<Unk_146c8e0_Self_0**>(a0);
    Unk_146c8e0_Self_0* p0 = *self;
    p0->field_5d0 = 5;
    Unk_14e1a30(p0->field_5e0, 0);
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(p0->field_5d8));
}

// 0x710146c950
void Unk_146c950(void* a0) {
    Unk_146c950_Self_0** self = static_cast<Unk_146c950_Self_0**>(a0);
    Unk_146c950_Self_0* p0 = *self;
    p0->field_5d0 = 1;
    Unk_14e1a30(p0->field_5e0, 0);
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(p0->field_5d8));
}
