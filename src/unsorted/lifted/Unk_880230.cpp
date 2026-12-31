// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819660;
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_819660_call(const Unk_819660*, u32, u32);

// 0x7100880230
void Unk_880230(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    void* r2 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    u32 r3 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0x14);
    u32 r4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 0x14);
    if (r3 == 2) {
        return;
    }
    if (r4 == 2) {
        return;
    }
    if (r3 == r4) {
        Unk_819660_call(static_cast<const Unk_819660*>(a0), 0x34, 0x1400);
        return;
    }
    Unk_819660_call(static_cast<const Unk_819660*>(a0), 0x34, 0xc00);
}
