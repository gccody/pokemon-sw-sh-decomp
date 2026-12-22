// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_23fbc20_Data {
    u64 _0[0x3];
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u64 field_50;
    u8 _58[0x20];
    u64 field_78;
    u64 field_80;
    u8 _88[0x20];
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x20];
    u64 field_d8;
    u64 field_e0;
    u8 _e8[0x20];
    u64 field_108;
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_23fbc20_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23fbc20_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23fbc20_Data, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23fbc20_Data, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23fbc20_Data, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23fbc20_Data, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23fbc20_Data, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23fbc20_Data, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23fbc20_Data, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23fbc20_Data, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23fbc20_Data, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23fbc20_Data, field_110, 0x110);
struct Unk_f24f00_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f24f00_Self, field_100, 0x100);
void Unk_e83430_call(const Unk_e83430*, void*);
extern Unk_23fbc20_Data Unk_23fbc20;

// 0x7100f24f00
void Unk_f24f00(void* a0, u32 a1) {
    Unk_f24f00_Self* self = static_cast<Unk_f24f00_Self*>(a0);
    void* p0 = self->field_100;
    if (a1 != 0) {
        u64 l0;
        {
            l0 = Unk_23fbc20.field_20;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
            l0 = Unk_23fbc20.field_50;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
            l0 = Unk_23fbc20.field_80;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
            l0 = Unk_23fbc20.field_b0;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
            l0 = Unk_23fbc20.field_e0;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
            l0 = Unk_23fbc20.field_110;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
        }
        return;
    }
    u64 l1;
    l1 = Unk_23fbc20.field_18;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
    l1 = Unk_23fbc20.field_48;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
    l1 = Unk_23fbc20.field_78;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
    l1 = Unk_23fbc20.field_a8;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
    l1 = Unk_23fbc20.field_d8;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
    l1 = Unk_23fbc20.field_108;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
}
