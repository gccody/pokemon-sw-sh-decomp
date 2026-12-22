// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_e60940_S1 {
    virtual void vf0();
};
struct Unk_e60940_S2;
struct Unk_e60940_S0 {
    u64 _0[0x1];
    Unk_e60940_S1* field_8;
    Unk_e60940_S2* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_e60940_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e60940_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e60940_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e60940_S0, field_20, 0x20);
struct Unk_e60940_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e60940_Self {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e60940_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e60940_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e60940_Self, field_a0, 0xa0);
bool Unk_7c2db0(void*, u32);
extern u64 Unk_27e0220;

// 0x7100e60940
bool Unk_e60940(void* a0) {
    Unk_e60940_Self* self = static_cast<Unk_e60940_Self*>(a0);
    if (self->field_98 == 0) {
        return true;
    }
    if (!Unk_7c2db0(self->field_a0, 0)) {
        return false;
    }
    u32 v0 = self->field_90;
    if (v0 >= 3) {
        abort();
    }
    Unk_e60940_S0* p0 = reinterpret_cast<Unk_e60940_S0*>(
        static_cast<u8*>(reinterpret_cast<void*>(Unk_27e0220)) + (static_cast<u64>(v0) << 5));
    p0->field_8->vf0();
    p0->field_8 = nullptr;
    p0->field_10->vf3(p0->field_18, p0->field_20, 8);
    p0->field_18 = 0;
    p0->field_20 = 0;
    p0->field_10 = nullptr;
    self->field_98 = 0;
    return true;
}
