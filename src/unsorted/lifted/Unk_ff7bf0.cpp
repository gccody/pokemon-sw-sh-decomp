// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ff7970_Self_58;
struct Unk_ff7970_Self_60;
struct Unk_ff7970_Self_68;
struct Unk_ff7970_Self_70;
struct Unk_ff7970_Self_78;
struct Unk_ff7970_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_78, field_48, 0x48);
struct Unk_ff7970_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_70, field_48, 0x48);
struct Unk_ff7970_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_68, field_48, 0x48);
struct Unk_ff7970_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_60, field_48, 0x48);
struct Unk_ff7970_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_58, field_48, 0x48);
struct Unk_ff7bf0_Self_0 {
    u8 _0[0x218];
    u8 field_218;
    u8 _219[0x3];
    u32 field_21c;
};
PKMN_OFFSET_ASSERT(Unk_ff7bf0_Self_0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_ff7bf0_Self_0, field_21c, 0x21c);

// 0x7100ff7bf0
void Unk_ff7bf0(void* a0, void* a1) {
    Unk_ff7bf0_Self_0** self = static_cast<Unk_ff7bf0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_ff7bf0_Self_0* p0 = *self;
    u32 v1;
    if (v0 == 0) {
        v1 = 4;
    } else {
        if (v0 != 1) {
            return;
        }
        v1 = 7;
    }
    p0->field_21c = v1;
    p0->field_218 = 1;
}
