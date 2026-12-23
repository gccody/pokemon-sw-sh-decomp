// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23b8fb8;
template <typename>
struct Unk_fefcb0_Weak;
struct Unk_12070d0_Local18_0;
struct Unk_12070d0_Local30 {
    Unk_12070d0_Local18_0* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12070d0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12070d0_Local30, field_8, 0x8);
struct Unk_12070d0_Local18;
struct Unk_12070d0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_12070d0_Local18 vf2();
    u8 _8[0xb0];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12070d0_Self, field_b8, 0xb8);
struct Unk_12070d0_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12070d0_Local18 {
    Unk_12070d0_Local18() {}
    Unk_12070d0_Local18(const Unk_12070d0_Local18&);
    Unk_12070d0_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12070d0_Local18, field_0, 0x0);
struct Unk_12070d0_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12070d0_Local18_0, field_48, 0x48);
void Unk_6aeb70(u64, const Unk_fefcb0_Weak<Unk_23b8fb8>&);
extern u64 Unk_24ba170;

// 0x71012070d0
u64 Unk_12070d0(void* a0) {
    Unk_12070d0_Self* self = static_cast<Unk_12070d0_Self*>(a0);
    Unk_12070d0_Local30 l1;
    if (self != nullptr) {
        void* p0 = self->field_b8;
        Unk_12070d0_Local18 l0 = self->vf2();
        Unk_12070d0_Local18_0* p1 = l0.field_0;
        l1.field_0 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12070d0_Local18_0_48*>(&p1->field_48)->vf2();
            Unk_12070d0_Local18_0* p2 = l0.field_0;
            l1.field_8 = p0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_12070d0_Local18_0_48*>(&p2->field_48)->vf3();
                l0.field_0 = nullptr;
            }
        } else {
            l1.field_8 = p0;
        }
    } else {
        l1.field_0 = nullptr;
        l1.field_8 = nullptr;
    }
    Unk_6aeb70(Unk_24ba170, *reinterpret_cast<Unk_fefcb0_Weak<Unk_23b8fb8>*>(&l1));
    Unk_12070d0_Local18_0* p3 = l1.field_0;
    if (p3 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_12070d0_Local18_0_48*>(&p3->field_48)->vf3();
    l1.field_0 = nullptr;
    return r0;
}
