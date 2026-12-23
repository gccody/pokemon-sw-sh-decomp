// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2444570;
struct Unk_14e1b40_Self {
    u64 _0[0xd];
    Unk_14e1b40_Self* field_68;
};
PKMN_OFFSET_ASSERT(Unk_14e1b40_Self, field_68, 0x68);
void Unk_14e21c0(Unk_2444570*, bool);

// 0x71014e1b40
void Unk_14e1b40(Unk_14e1b40_Self* a0) {
    Unk_14e1b40_Self* p0 = a0;
    for (;;) {
        Unk_14e1b40_Self* p1 = p0->field_68;
        if (p1 == nullptr) {
            break;
        }
        p0 = p1;
    }
    Unk_14e21c0(reinterpret_cast<Unk_2444570*>(p0), false);
}
