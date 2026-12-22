// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2773640_Data_8;
struct Unk_2773640_Data {
    u64 field_0;
    Unk_2773640_Data_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_2773640_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2773640_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2773640_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2773640_Data, field_18, 0x18);
struct Unk_2773640_Data_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
void Unk_5d3f50(u64);
extern Unk_2773640_Data Unk_2773640;

// 0x71005d42f0
void Unk_5d42f0() {
    u64 v0 = Unk_2773640.field_0;
    Unk_2773640.field_0 = 0;
    if (v0 == 0) {
        return;
    }
    Unk_5d3f50(v0);
    Unk_2773640_Data_8* p0 = Unk_2773640.field_8;
    p0->vf3(v0, Unk_2773640.field_10, Unk_2773640.field_18);
}
