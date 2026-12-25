// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_832eb0_Table;
struct Unk_832eb0_S0 {
    u32 field_0;
    bool field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_832eb0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_832eb0_S0, field_4, 0x4);

// 0x7100832eb0
void Unk_832eb0(Unk_832eb0_Table* a0, u8 a1, u32 a2, bool a3) {
    u32 v0 = a1;
    Unk_832eb0_S0* p0 = &reinterpret_cast<Unk_832eb0_S0*>(a0)[a1];
    if (v0 > 0x1d) {
        return;
    }
    reinterpret_cast<Unk_832eb0_S0*>(a0)[a1].field_0 = a2;
    p0->field_4 = a3;
}
