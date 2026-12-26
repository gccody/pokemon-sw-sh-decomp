// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_1362000;
struct Unk_24ba4e0_Data_0_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_200;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x200];
    Unk_24ba4e0_Data_0_200* field_200;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_200, 0x200);
struct Unk_24ba4e0_Data_0_200 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_200, field_48, 0x48);
u64 Unk_eadcd0(void*);
void Unk_1362000_setFielda8(Unk_1362000*, u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern void* Unk_24ba588;

// 0x7100eaeb90
void Unk_eaeb90(u64, Unk_239a418_Ref2<Unk_239a418>) {
    Unk_24ba4e0_Data_0_200* p0 = Unk_24ba4e0->field_200;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_200_48*>(&p0->field_48)->vf2();
        Unk_1362000_setFielda8(reinterpret_cast<Unk_1362000*>(p0), Unk_eadcd0(Unk_24ba588));
        reinterpret_cast<Unk_24ba4e0_Data_0_200_48*>(&p0->field_48)->vf3();
        return;
    }
    Unk_1362000_setFielda8(nullptr, Unk_eadcd0(Unk_24ba588));
}
