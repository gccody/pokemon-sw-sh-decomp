// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3babc0;
struct Unk_3babc0_Group;
struct Unk_340c90_Self {
    u64 _0[0x7];
    u32 field_38;
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_340c90_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_340c90_Self, field_3c, 0x3c);
struct Unk_340c90_Arg1 {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_340c90_Arg1, field_40, 0x40);
struct Unk_340c90_S0 {
    u64 _0[0x1];
};
struct Unk_349940_Self {
    u64 _0[0x1a];
    u8 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_349940_Self, field_d0, 0xd0);
void Unk_3bc350(void*);
void* Unk_3bb7d0(Unk_3babc0*, u32);
void Unk_3bc190(Unk_3babc0_Group*, u32, void*);
void Unk_3bc370(void*);
extern void* Unk_24bbbc8;
void Unk_348df0(void*, u32);

// 0x7100340c90
bool Unk_340c90(void* a0, void* a1) {
    Unk_340c90_Self* self = static_cast<Unk_340c90_Self*>(a0);
    Unk_340c90_Arg1* p1_ = static_cast<Unk_340c90_Arg1*>(a1);
    u32 v0 = self->field_38;
    u32 v1 = self->field_3c;
    void* p0 = Unk_24bbbc8;
    void* p1 = p1_->field_40;
    Unk_340c90_S0 l0;
    Unk_3bc350(&l0);
    void* r0 = Unk_3bb7d0(static_cast<Unk_3babc0*>(p0), v0);
    if (r0 != nullptr) {
        Unk_3bc190(static_cast<Unk_3babc0_Group*>(r0), v1, p1);
    }
    Unk_3bc370(&l0);
    return true;
}

// 0x7100349940
void Unk_349940(void* a0, u32 a1) {
    Unk_349940_Self* self = static_cast<Unk_349940_Self*>(a0);
    if (self->field_d0 != 0) {
        return;
    }
    Unk_348df0(self, a1);
}
