// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14ba7b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u8 _8[0x8];
    u64 field_10;
    void* field_18;
    s32 field_20;
    u8 _24[0xc];
    u64 field_30;
    u8 _38[0x158];
    u64 field_190;
    u8 _198[0x198];
    u64 field_330;
};
PKMN_OFFSET_ASSERT(Unk_14ba7b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ba7b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14ba7b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14ba7b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14ba7b0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_14ba7b0_Self, field_330, 0x330);
struct Unk_14ba7b0_S0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14ba7b0_S0, field_8, 0x8);
struct Unk_17ac6a0_Result {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17ac6a0_Result, field_18, 0x18);
Unk_17ac6a0_Result* Unk_17ac6a0(void*);

// 0x71014ba7b0
void Unk_14ba7b0(void* a0, u64 a1, u64 a2, u32 a3) {
    Unk_14ba7b0_Self* self = static_cast<Unk_14ba7b0_Self*>(a0);
    self->field_10 = a1;
    self->field_18 = reinterpret_cast<void*>(a2);
    self->field_20 = a3;
    self->field_30 = a1;
    self->field_190 = a1;
    Unk_17ac6a0_Result* r0 = Unk_17ac6a0(reinterpret_cast<void*>(a2));
    s32 v0 = self->field_20;
    void* p0 = r0->field_18;
    u64 v1 = static_cast<Unk_14ba7b0_S0*>(p0)[v0].field_8;
    self->field_330 = v1;
    self->vf2();
}
