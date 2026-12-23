// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ff270 {
    bool vf16();
    u64 _0[0xc7];
    u64 field_638;
    s32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_23ff270, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23ff270, field_640, 0x640);
void Unk_e80580(u64, bool, bool);
void Unk_14e1a30(u64, bool);

// 0x7100f71190
bool Unk_f71190(void* a0) {
    bool r0 = static_cast<Unk_23ff270*>(a0)->Unk_23ff270::vf16();
    s32 v0 = static_cast<Unk_23ff270*>(a0)->field_640;
    if (v0 < 1) {
        return r0;
    }
    static_cast<Unk_23ff270*>(a0)->field_640 = v0 - 1;
    if (v0 - 1 != 0) {
        return r0;
    }
    Unk_e80580(reinterpret_cast<u64>(a0), 1, 1);
    Unk_14e1a30(static_cast<Unk_23ff270*>(a0)->field_638, 1);
    return r0;
}
