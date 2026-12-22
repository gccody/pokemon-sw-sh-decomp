// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_92fba0_Self_88;
struct Unk_92fba0_Self_178;
struct Unk_92fba0_Self_190;
struct Unk_92fba0_Self_198;
struct Unk_92fba0_Self {
    u8 _0[0x88];
    Unk_92fba0_Self_88* field_88;
    u8 _90[0xe0];
    u64 field_170;
    Unk_92fba0_Self_178* field_178;
    u64 field_180;
    u64 field_188;
    Unk_92fba0_Self_190* field_190;
    Unk_92fba0_Self_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_92fba0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_92fba0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_92fba0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_92fba0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_92fba0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_92fba0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_92fba0_Self, field_198, 0x198);
struct Unk_92fba0_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_92fba0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_92fba0_Self_178 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_92fba0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_92fba0_Self_198 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_92fba0_Self_198, field_48, 0x48);
struct Unk_92fba0_Self_190 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_92fba0_Self_190, field_48, 0x48);
struct Unk_92fba0_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_92fba0_Self_88, field_48, 0x48);
struct Unk_23bf7b8 {
    virtual ~Unk_23bf7b8();
    virtual void vf2();
    Unk_23bf7b8() {}
};

// 0x710092fba0
Unk_92fba0_Self_88* Unk_92fba0(void* a0) {
    Unk_92fba0_Self* self = static_cast<Unk_92fba0_Self*>(a0);
    new (self) Unk_23bf7b8;
    Unk_92fba0_Self_198* p0 = self->field_198;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_92fba0_Self_198_48*>(&p0->field_48)->vf3();
        self->field_198 = nullptr;
    }
    Unk_92fba0_Self_190* p1 = self->field_190;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_92fba0_Self_190_48*>(&p1->field_48)->vf3();
        self->field_190 = nullptr;
    }
    u64 v0 = self->field_170;
    self->field_170 = 0;
    if (v0 != 0) {
        self->field_178->vf3(v0, self->field_180, self->field_188);
    }
    Unk_92fba0_Self_88* p2 = self->field_88;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_92fba0_Self_88_48*>(&p2->field_48)->vf3();
        self->field_88 = nullptr;
        return reinterpret_cast<Unk_92fba0_Self_88*>(r0);
    }
    return p2;
}
