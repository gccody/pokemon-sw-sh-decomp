// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2399140 {
    virtual ~Unk_2399140();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2399140();
    u8 _8[0x58];
};
struct Unk_23e12c0 : Unk_2399140 {
    ~Unk_23e12c0();
    Unk_23e12c0();
    u64 field_60;
    u8 _68[0x28];
    u64 field_90;
    u8 _98[0x28];
    u64 field_c0;
    u8 _c8[0x28];
    u64 field_f0;
    u8 _f8[0x28];
    u64 field_120;
    u8 _128[0x28];
    u64 field_150;
    u8 _158[0x28];
    u64 field_180;
    u8 _188[0x28];
    u64 field_1b0;
    u8 _1b8[0x8];
    u32 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_23e12c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e12c0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23e12c0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23e12c0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23e12c0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23e12c0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23e12c0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23e12c0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23e12c0, field_1c0, 0x1c0);

// 0x7100cb70a0
Unk_23e12c0::Unk_23e12c0() : Unk_2399140() {
    field_60 = 0;
    field_90 = 0;
    field_c0 = 0;
    field_f0 = 0;
    field_120 = 0;
    field_150 = 0;
    field_180 = 0;
    field_1b0 = 0;
    field_1c0 = 0;
}
