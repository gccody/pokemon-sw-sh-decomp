// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e6d50;
struct Unk_8d7370_Self_5d8 {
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
struct Unk_8d7370_Self {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x110];
    Unk_8d7370_Self_5d8* field_5d8;
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_8d7370_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_8d7370_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_8d7370_Self, field_5e0, 0x5e0);
struct Unk_8d73d0_Self_5d8 {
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
struct Unk_8d73d0_Self {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x110];
    Unk_8d73d0_Self_5d8* field_5d8;
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_8d73d0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_8d73d0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_8d73d0_Self, field_5e0, 0x5e0);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_14e1a30(u64, bool);
u64 Unk_1500c40(u64);
u64 Unk_14e6d50_split(const Unk_14e6d50*);

// 0x71008d7370
u64 Unk_8d7370(void* a0, u64 a1) {
    Unk_8d7370_Self* self = static_cast<Unk_8d7370_Self*>(a0);
    u64 l0;
    l0 = a1;
    Unk_14e6550(reinterpret_cast<u64>(self->field_5d8), &l0, 1, 0);
    Unk_8d7370_Self_5d8* p0 = self->field_5d8;
    p0->vf10();
    Unk_14e1a30(self->field_5e0, 1);
    u64 v0 = self->field_4c0;
    if (v0 != 0) {
        u64 r0 = Unk_1500c40(v0);
        return r0;
    }
    return v0;
}

// 0x71008d73d0
u64 Unk_8d73d0(void* a0) {
    Unk_8d73d0_Self* self = static_cast<Unk_8d73d0_Self*>(a0);
    u64 l0;
    l0 = Unk_14e6d50_split(reinterpret_cast<const Unk_14e6d50*>(self->field_5d8));
    Unk_14e6550(reinterpret_cast<u64>(self->field_5d8), &l0, 1, 0);
    Unk_8d73d0_Self_5d8* p0 = self->field_5d8;
    p0->vf10();
    Unk_14e1a30(self->field_5e0, 1);
    u64 v0 = self->field_4c0;
    if (v0 != 0) {
        u64 r0 = Unk_1500c40(v0);
        return r0;
    }
    return v0;
}
