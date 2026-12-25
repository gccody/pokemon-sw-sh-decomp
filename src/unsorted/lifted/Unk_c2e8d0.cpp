// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c2e8d0_Self_5d0_280 {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c2e8d0_Self_5d0_280, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c2e8d0_Self_5d0_280, field_8, 0x8);
struct Unk_c2e8d0_Self_5d0;
struct Unk_c2e8d0_Self {
    u64 _0[0xba];
    Unk_c2e8d0_Self_5d0* field_5d0;
    u8 _5d8[0x20];
    void* field_5f8;
    void* field_600;
    u8 _608[0x58];
    u64 field_660;
};
PKMN_OFFSET_ASSERT(Unk_c2e8d0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c2e8d0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_c2e8d0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_c2e8d0_Self, field_660, 0x660);
struct Unk_c2e8d0_Self_5d0 {
    u64 _0[0x50];
    Unk_c2e8d0_Self_5d0_280* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c2e8d0_Self_5d0, field_280, 0x280);
void Unk_14e1a00(void*, bool);
void Unk_e80580(u64, u32, bool);

// 0x7100c2e8d0
void Unk_c2e8d0(void* a0, const bool& a1) {
    Unk_c2e8d0_Self* self = static_cast<Unk_c2e8d0_Self*>(a0);
    const u8* p1_ = reinterpret_cast<const u8*>(&a1);
    Unk_c2e8d0_Self_5d0_280* p0 = self->field_5d0->field_280;
    bool v0;
    if (p0->field_0 == 2) {
        v0 = p0->field_8 == 0;
    } else {
        v0 = true;
    }
    Unk_14e1a00(self->field_5f8, (v0 & *p1_ != 0) != 0);
    Unk_14e1a00(self->field_600, (v0 & *p1_ != 0) != 0);
    Unk_e80580(self->field_660, *p1_, true);
}
