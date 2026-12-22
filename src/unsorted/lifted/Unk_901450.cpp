// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_901450_Local30_18;
struct Unk_901450_Local30 {
    u64 field_0;
    u8 _8[0x10];
    Unk_901450_Local30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_901450_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_901450_Local30, field_18, 0x18);
struct Unk_901450_Local30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_901450_Local30_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_901450_Local30_18, field_48, 0x48);
Unk_901450_Local30 Unk_9012a0(u32);
void Unk_1502120(const Unk_5cfaf0_Name&);

// 0x7100901450
void Unk_901450(u32 a0) {
    Unk_901450_Local30 l0 = Unk_9012a0(a0);
    if (l0.field_0 != 0) {
        Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    }
    Unk_901450_Local30_18* p0 = l0.field_18;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_901450_Local30_18_48*>(&p0->field_48)->vf3();
    l0.field_18 = nullptr;
}
