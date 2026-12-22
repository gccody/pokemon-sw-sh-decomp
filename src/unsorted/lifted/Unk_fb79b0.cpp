// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_fb79b0_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x5b5];
    u8 field_6b5;
    u8 _6b6[0x2];
    u32 field_6b8;
    u8 _6bc[0x24];
    bool field_6e0;
    bool field_6e1;
    bool field_6e2;
};
PKMN_OFFSET_ASSERT(Unk_fb79b0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fb79b0_Self_0, field_6b5, 0x6b5);
PKMN_OFFSET_ASSERT(Unk_fb79b0_Self_0, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_fb79b0_Self_0, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_fb79b0_Self_0, field_6e1, 0x6e1);
PKMN_OFFSET_ASSERT(Unk_fb79b0_Self_0, field_6e2, 0x6e2);
struct Unk_fb79b0_Self {
    Unk_fb79b0_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_fb79b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fb79b0_Self, field_8, 0x8);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a30(u64, bool);
extern u8 Unk_1f292a8 __attribute__((visibility("hidden")));

// 0x7100fb79b0
void Unk_fb79b0(void* a0) {
    Unk_fb79b0_Self* self = static_cast<Unk_fb79b0_Self*>(a0);
    Unk_fb79b0_Self_0* p0 = self->field_0;
    u32 v0 = self->field_8;
    p0->field_6b8 = v0;
    p0->field_6b5 = 1;
    p0->field_6e0 = false;
    u64 r0 = Unk_e84310(reinterpret_cast<Unk_23f4760*>(p0->field_100),
                        *reinterpret_cast<u64*>(&Unk_1f292a8));
    bool v1 = p0->field_6e0;
    bool v2 = p0->field_6e1;
    s32 v3 = v2 & v1;
    bool v4 = p0->field_6e2;
    Unk_14e1a30(r0, (v3 & v4) != 0);
}
