// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23bda00_0 {
    virtual ~Unk_23bda00_0() {}
};
struct Unk_23bda00 : Unk_23bda00_0 {
    ~Unk_23bda00();
    u8 _8[0x8];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bda00, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bda00, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bda00, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bda00, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23bda00, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23bda00, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23bda00, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23bda00, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23bda00, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23bda00, field_b0, 0xb0);

// 0x7100900df0
Unk_23bda00::~Unk_23bda00() {
    u64 v0 = field_98;
    if (v0 != 0) {
        field_a0 = 0;
        field_a8 = 0;
        field_90 = 0;
        field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_b0);
    }
    u64 v1 = field_18;
    if (v1 == 0) {
        return;
    }
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    reinterpret_cast<void (*)(void*)>(v1)(field_30);
}
