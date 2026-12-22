// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_126aca0_Result;
struct Unk_126aca0_Self_68_68_60 {
    virtual Unk_126aca0_Result* vf0();
};
struct Unk_126aca0_Self_68_68;
struct Unk_126aca0_Self_68 {
    u8 _0[0x68];
    Unk_126aca0_Self_68_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_126aca0_Self_68, field_68, 0x68);
struct Unk_126aca0_Self_68_68 {
    u8 _0[0x60];
    Unk_126aca0_Self_68_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_126aca0_Self_68_68, field_60, 0x60);
struct Unk_126aca0_Result {
    Unk_126aca0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_126aca0_Result, field_0, 0x0);
struct Unk_24284d0 {
    u64 Unk_126aca0();
    u8 _0[0x68];
    Unk_126aca0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24284d0, field_68, 0x68);
struct Unk_2427960 {
    static Unk_126aca0_Result* Unk_GetType();
};

// 0x710126aca0
u64 Unk_24284d0::Unk_126aca0() {
    Unk_126aca0_Self_68_68* p0 = field_68->field_68;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_126aca0_Self_68_68_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return 0;
    }
    Unk_126aca0_Result* r0 = p1->vf0();
    Unk_126aca0_Result* r1 = Unk_2427960::Unk_GetType();
    if (r0 == nullptr) {
        return 0;
    }
    Unk_126aca0_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_126aca0_Result* p3 = p2->field_0;
        if (p3 == nullptr) {
            return 0;
        }
        p2 = p3;
    }
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p1) - 0x50);
}
