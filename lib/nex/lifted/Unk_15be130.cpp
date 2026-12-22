// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15be130_Self {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15be130_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15be130_Self, field_10, 0x10);
struct Unk_244f0f8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f0f8() {}
};
extern u8 Unk_27f35c0;

// 0x71015be130
void Unk_15be130(void* a0) {
    Unk_15be130_Self* self = static_cast<Unk_15be130_Self*>(a0);
    self->field_10 = 0;
    new (self) Unk_244f0f8;
    reinterpret_cast<u64*>(&Unk_27f35c0)[self->field_8] = 0;
}
