// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_127be10_Result;
struct Unk_127be10_Self_68_60 {
    virtual Unk_127be10_Result* vf0();
    u8 _8[0x18];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_127be10_Self_68_60, field_20, 0x20);
struct Unk_127be10_Self_68 {
    u8 _0[0x60];
    Unk_127be10_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_127be10_Self_68, field_60, 0x60);
struct Unk_127be10_Self {
    u8 _0[0x68];
    Unk_127be10_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_127be10_Self, field_68, 0x68);
struct Unk_127be10_Result {
    Unk_127be10_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_127be10_Result, field_0, 0x0);
struct Unk_2427960 {
    static Unk_127be10_Result* Unk_GetType();
};

// 0x710127be10
bool Unk_127be10(void* a0) {
    Unk_127be10_Self* self = static_cast<Unk_127be10_Self*>(a0);
    Unk_127be10_Self_68_60* p0 = self->field_68->field_60;
    Unk_127be10_Result* r0 = p0->vf0();
    Unk_127be10_Result* r1 = Unk_2427960::Unk_GetType();
    Unk_127be10_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_127be10_Result* p2 = p1->field_0;
        p1 = p2;
    }
    return p0->field_20 != 0;
}
