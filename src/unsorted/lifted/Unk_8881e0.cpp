// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

u32 Unk_780e90(u32);
u32 Unk_780da0(u32);
u32 Unk_780f80(u32);
bool Unk_7ebec0(u16);
u8 Unk_781040(u32);
void Unk_7810b0(u32, u32, u32*);

// 0x71008881e0
bool Unk_8881e0(u32 a0) {
    if (Unk_780e90(a0) == 0) {
        u32 r0 = Unk_780da0(a0);
        if (r0 != 7) {
            if (r0 == 4) {
                return Unk_780f80(a0) != 8;
            }
            if (r0 == 6) {
                return true;
            }
            return Unk_7ebec0(static_cast<u16>(a0));
        }
        u8 r1 = Unk_781040(a0);
        u32 v0 = r1;
        if (r1) {
            for (u32 v1 = 0; v1 < v0; ++v1) {
                u32 l0;
                Unk_7810b0(a0, v1, &l0);
                if (static_cast<s32>(l0) < 0) {
                    return false;
                }
            }
        }
    }
    return true;
}
