// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d6c410_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d6c410_Local30_0;
struct Unk_d6c410_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_d6c410_Local30_0* vf3();
};
struct Unk_d6c410_Local30 {
    Unk_d6c410_Local30() {}
    Unk_d6c410_Local30(const Unk_d6c410_Local30&);
    Unk_d6c410_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d6c410_Local30, field_0, 0x0);
struct Unk_d6c410_Self_68;
struct Unk_d6c410_Self {
    u8 _0[0x68];
    Unk_d6c410_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_d6c410_Self, field_68, 0x68);
struct Unk_d6c410_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d6c410_Self_68, field_48, 0x48);
struct Unk_d6c410_Local30_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d6c410_Local30_0, field_48, 0x48);
Unk_d6c410_Local30 Unk_d6c490(void*, void*, void*);

// 0x7100d6c410
Unk_d6c410_Local30_0* Unk_d6c410(void* a0, void* a1, u64 a2) {
    Unk_d6c410_Self* self = static_cast<Unk_d6c410_Self*>(a0);
    u64 l0;
    l0 = a2;
    Unk_d6c410_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d6c410_Self_68_48*>(&p0->field_48)->vf2();
    }
    Unk_d6c410_Local30 l1 = Unk_d6c490(p0, a1, &l0);
    Unk_d6c410_Local30_0* p1 = l1.field_0;
    Unk_d6c410_Local30_0* p2;
    if (p1 != nullptr) {
        Unk_d6c410_Local30_0* r0 = reinterpret_cast<Unk_d6c410_Local30_0_48*>(&p1->field_48)->vf3();
        l1.field_0 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    if (p0 == nullptr) {
        return p2;
    }
    u64 r1 = reinterpret_cast<Unk_d6c410_Self_68_48*>(&p0->field_48)->vf3();
    return reinterpret_cast<Unk_d6c410_Local30_0*>(r1);
}
