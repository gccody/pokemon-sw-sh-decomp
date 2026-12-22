// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8924c0;
struct Unk_8924d0;
struct Unk_892600_Self {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_892600_Self, field_20, 0x20);
struct Unk_892f20_Self {
    u32 field_0;
    bool field_4;
    u8 field_5[0x8];
};
PKMN_OFFSET_ASSERT(Unk_892f20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_892f20_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_892f20_Self, field_5, 0x5);
bool Unk_891ee0(void*, u32);
void* Unk_891f80(void*, u32);
u64 Unk_8924c0_getField10Ptr(Unk_8924c0*);
u32 Unk_8924d0_getFieldc(const Unk_8924d0*);
void Unk_8926a0(void*, void*, void*, u8);
extern "C" void* memset(void*, int, unsigned long);

// 0x7100892600
void Unk_892600(void* a0, void* a1, void* a2, u8 a3, u32 a4) {
    Unk_892600_Self* self = static_cast<Unk_892600_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    if (Unk_891ee0(self->field_20, a4)) {
        void* r0 = Unk_891f80(self->field_20, a4);
        *p1_ = Unk_8924c0_getField10Ptr(static_cast<Unk_8924c0*>(r0));
        *p2_ = Unk_8924d0_getFieldc(static_cast<const Unk_8924d0*>(r0));
        return;
    }
    Unk_8926a0(self, p1_, p2_, a3);
}

// 0x7100892f20
void Unk_892f20(void* a0, bool a1) {
    Unk_892f20_Self* self = static_cast<Unk_892f20_Self*>(a0);
    bool v0 = a1;
    void* p0 = self->field_5;
    self->field_0 = 0;
    memset(p0, 0, 0x3e9);
    self->field_4 = v0;
}
