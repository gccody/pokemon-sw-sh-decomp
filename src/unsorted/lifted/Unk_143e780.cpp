// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27f0a98_Data_0_8 {
    virtual void vf0();
};
struct Unk_27f0a98_Data_0_10;
struct Unk_27f0a98_Data_0 {
    u64 _0[0x1];
    Unk_27f0a98_Data_0_8* field_8;
    Unk_27f0a98_Data_0_10* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27f0a98_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f0a98_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27f0a98_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27f0a98_Data_0, field_20, 0x20);
struct Unk_27f0a98_Data_0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
extern Unk_27f0a98_Data_0* Unk_27f0a98;

// 0x710143e780
bool Unk_143e780() {
    Unk_27f0a98_Data_0* p0 = Unk_27f0a98;
    p0->field_8->vf0();
    p0->field_8 = nullptr;
    p0->field_10->vf3(p0->field_18, p0->field_20, 8);
    p0->field_18 = 0;
    p0->field_20 = 0;
    p0->field_10 = nullptr;
    return true;
}
