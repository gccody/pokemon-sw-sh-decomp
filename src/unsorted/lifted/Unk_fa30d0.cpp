// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e7c1c0;
struct Unk_e7c1d0;
struct Unk_e7c1f0;
struct Unk_fa30d0_Local18_0;
struct Unk_fa30d0_Local18 {
    Unk_fa30d0_Local18() {}
    Unk_fa30d0_Local18(const Unk_fa30d0_Local18&);
    Unk_fa30d0_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_fa30d0_Local18, field_0, 0x0);
struct Unk_fa30d0_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x270];
    u8 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_fa30d0_Local18_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fa30d0_Local18_0, field_2c0, 0x2c0);
struct Unk_fa30d0_Self_48;
struct Unk_fa30d0_Self {
    u64 _0[0x9];
    Unk_fa30d0_Self_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_fa30d0_Self, field_48, 0x48);
struct Unk_fa30d0_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fa30d0_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fa30d0_Self_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fa30d0_Self_48, field_48, 0x48);
Unk_fa30d0_Local18 Unk_fa2f30(void*);
bool Unk_e7c1d0_check(const Unk_e7c1d0*);
bool Unk_e7c1f0_check(const Unk_e7c1f0*);
bool Unk_e7c1c0_check(const Unk_e7c1c0*);

// 0x7100fa30d0
bool Unk_fa30d0(void* a0) {
    Unk_fa30d0_Self* self = static_cast<Unk_fa30d0_Self*>(a0);
    Unk_fa30d0_Local18 l0 = Unk_fa2f30(&self->field_48);
    Unk_fa30d0_Local18_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return true;
    }
    bool r0 = Unk_e7c1d0_check(reinterpret_cast<const Unk_e7c1d0*>(p0));
    if (r0 || Unk_e7c1f0_check(reinterpret_cast<const Unk_e7c1f0*>(l0.field_0))) {
        l0.field_0->field_2c0 = 1;
    }
    bool v0;
    if (!Unk_e7c1c0_check(reinterpret_cast<const Unk_e7c1c0*>(l0.field_0))) {
        v0 = false;
    } else {
        Unk_fa30d0_Self_48* p1 = self->field_48;
        self->field_48 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_fa30d0_Self_48_48*>(&p1->field_48)->vf3();
            v0 = true;
        } else {
            v0 = true;
        }
    }
    Unk_fa30d0_Local18_0* p2 = l0.field_0;
    if (p2 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_fa30d0_Local18_0_48*>(&p2->field_48)->vf3();
    l0.field_0 = nullptr;
    return v0;
}
