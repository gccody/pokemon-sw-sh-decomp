// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7847d0;
struct Unk_1301c10_Self {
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
    virtual void* vf10(u32);
};
struct Unk_1308340_Self_78;
struct Unk_1308340_Self_188;
struct Unk_1308340_Self {
    u8 _0[0x78];
    Unk_1308340_Self_78* field_78;
    u8 _80[0x108];
    Unk_1308340_Self_188* field_188;
};
PKMN_OFFSET_ASSERT(Unk_1308340_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1308340_Self, field_188, 0x188);
struct Unk_1308340_Self_78 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_1308340_Self_78, field_170, 0x170);
struct Unk_1308340_Self_188 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_1308340_Self_188, field_170, 0x170);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
class Unk_23a7aa8;
void Unk_1301a30(Unk_23a7aa8*);
void Unk_1308200(void*);

// 0x7101301c10
void Unk_1301c10(void* a0) {
    Unk_1301c10_Self* self = static_cast<Unk_1301c10_Self*>(a0);
    if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(self)) == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        Unk_1301a30(reinterpret_cast<Unk_23a7aa8*>(self->vf10(v0)));
        u32 v1 = static_cast<u8>(v0 + 1);
        v0 = v1;
    } while (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(self)) > v0);
}

// 0x7101308340
bool Unk_1308340(void* a0) {
    Unk_1308340_Self* self = static_cast<Unk_1308340_Self*>(a0);
    Unk_1308340_Self_78* p0 = self->field_78;
    if (p0 == nullptr) {
        return false;
    }
    if (p0->field_170 == 0) {
        return false;
    }
    Unk_1308340_Self_188* p1 = self->field_188;
    if (p1 == nullptr) {
        return false;
    }
    if (p1->field_170 == 0) {
        return false;
    }
    Unk_1308200(self);
    return true;
}
