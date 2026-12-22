// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2779d60_Data_8;
struct Unk_2779d60_Data {
    u64 field_0;
    Unk_2779d60_Data_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_2779d60_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2779d60_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2779d60_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2779d60_Data, field_18, 0x18);
struct Unk_2779d60_Data_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_76d750_Self {
    u8 _0[0x112];
    u8 field_112;
};
PKMN_OFFSET_ASSERT(Unk_76d750_Self, field_112, 0x112);
struct Unk_76d750_S0 {
    u8 _0[0x10];
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_76d750_S0, field_10, 0x10);
extern Unk_2779d60_Data Unk_2779d60;

// 0x710076d5e0
void Unk_76d5e0() {
    u64 v0 = Unk_2779d60.field_0;
    Unk_2779d60.field_0 = 0;
    if (v0 == 0) {
        return;
    }
    Unk_2779d60_Data_8* p0 = Unk_2779d60.field_8;
    p0->vf3(v0, Unk_2779d60.field_10, Unk_2779d60.field_18);
}

// 0x710076d750
u32 Unk_76d750(void* a0, u16 a1) {
    Unk_76d750_Self* self = static_cast<Unk_76d750_Self*>(a0);
    if (self->field_112 <= a1) {
        return 2;
    }
    u16 v0 =
        reinterpret_cast<Unk_76d750_S0*>(reinterpret_cast<u64>(self) + (static_cast<u64>(a1) << 2))
            ->field_10;
    return v0 == 0 ? 0 : v0 != 1 ? 2 : 1;
}
