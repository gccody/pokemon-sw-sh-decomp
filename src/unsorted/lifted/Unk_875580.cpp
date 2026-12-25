// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819660;
u32 Unk_819600_call(const Unk_819600*, u32);
u8 Unk_81a350(const Unk_819600_Self*, u8);
bool Unk_7f7dd0(u8);
void Unk_819660_call(const Unk_819660*, u32, u32);

// 0x7100875580
void Unk_875580(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) == a1) {
        u8 r0 = Unk_81a350(static_cast<const Unk_819600_Self*>(a0), a1);
        if (Unk_7f7dd0(r0) || !(r0 != 3 && r0 != 4)) {
            Unk_819660_call(static_cast<const Unk_819660*>(a0), 0x34, 0x800);
        }
    }
}
