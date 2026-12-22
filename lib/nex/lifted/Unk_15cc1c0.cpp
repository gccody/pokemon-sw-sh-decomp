// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15cc1c0_Self {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15cc1c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15cc1c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15cc1c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15cc1c0_Self, field_28, 0x28);
struct Unk_15cc1c0_Local18 {
    Unk_15cc1c0_Local18() {}
    Unk_15cc1c0_Local18(const Unk_15cc1c0_Local18&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15cc1c0_Local18, field_0, 0x0);
struct Unk_244f9f0 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f9f0() {}
};
struct Unk_244fb28 {
    virtual void vf0();
    virtual void vf1();
    Unk_244fb28() {}
};
Unk_15cc1c0_Local18 Unk_15b8d60();

// 0x71015cc1c0
void Unk_15cc1c0(void* a0) {
    Unk_15cc1c0_Self* self = static_cast<Unk_15cc1c0_Self*>(a0);
    new (self) Unk_244f9f0;
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_244fb28;
    self->field_10 = 0;
    Unk_15cc1c0_Local18 l0 = Unk_15b8d60();
    self->field_10 = l0.field_0;
    self->field_18 = 0;
    self->field_28 = 2;
    self->field_20 = 0;
}
