// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24bbb80_Data {
    u64 _0[0x1];
    Unk_24bbb80_Data* field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_24bbb80_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bbb80_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bbb80_Data, field_14, 0x14);
struct Unk_24bcaf8_Data_0 {
    virtual void vf0();
};
void Unk_304740(s32, void*);
void Unk_3047c0(s32, void*);
extern Unk_24bbb80_Data Unk_24bbb80;
extern u32 Unk_237e820;
extern Unk_24bcaf8_Data_0* Unk_24bcaf8;

// 0x710032bfb0
void Unk_32bfb0() {
    Unk_24bbb80_Data* p0 = Unk_24bbb80.field_8;
    if (p0 != nullptr) {
        Unk_24bbb80.field_10 = 0;
        if (p0 != &Unk_24bbb80) {
            Unk_304740(Unk_237e820, p0);
        }
        Unk_24bbb80.field_8 = nullptr;
        Unk_24bbb80.field_14 = 0;
    }
    Unk_24bcaf8_Data_0* p1 = Unk_24bcaf8;
    if (p1 == nullptr) {
        return;
    }
    u32 v0 = Unk_237e820;
    p1->vf0();
    Unk_3047c0(v0, p1);
    Unk_24bcaf8 = nullptr;
}
