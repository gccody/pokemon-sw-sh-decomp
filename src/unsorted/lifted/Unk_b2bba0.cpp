// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b2bba0_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b2bba0_Local18_0;
struct Unk_b2bba0_Local18 {
    Unk_b2bba0_Local18() {}
    Unk_b2bba0_Local18(const Unk_b2bba0_Local18&);
    Unk_b2bba0_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b2bba0_Local18, field_0, 0x0);
struct Unk_b2bba0_Local18_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b2bba0_Local18_0, field_48, 0x48);
struct Unk_b2bba0_Self {
    u8 _0[0x558];
    u8 field_558[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b2bba0_Self, field_558, 0x558);
void Unk_e7c0f0(void*, void*, u64);
Unk_b2bba0_Local18 Unk_78f150(void*);
void Unk_b2bc00(void*);

// 0x7100b2bba0
void Unk_b2bba0(void* a0) {
    Unk_b2bba0_Self* self = static_cast<Unk_b2bba0_Self*>(a0);
    Unk_e7c0f0(self, self->field_558, 0x200000);
    Unk_b2bba0_Local18 l0 = Unk_78f150(self);
    Unk_b2bba0_Local18_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b2bba0_Local18_0_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_b2bc00(self);
}
