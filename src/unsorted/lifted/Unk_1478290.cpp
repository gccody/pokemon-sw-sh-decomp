// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_243e520 {
    void Unk_1478290();
    u8 _0[0x5d8];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_243e520, field_5d8, 0x5d8);
void Unk_14e6550(u64, void*, bool, bool);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self*);

// 0x7101478290
void Unk_243e520::Unk_1478290() {
    void* p0 = field_5d8;
    u64 l0;
    l0 = 0;
    Unk_14e6550(reinterpret_cast<u64>(p0), &l0, 0, 1);
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(field_5d8));
}
