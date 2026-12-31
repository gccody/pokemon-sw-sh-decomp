// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_819600;
struct Unk_819600_Self;
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7f0670(const Unk_7ee6b0*, u32);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u16 Unk_81c060(const Unk_819600_Self*, u8);
void Unk_81bc20(void*, u32, u32, u32);

// 0x7100869b60
void Unk_869b60(void* a0, u32 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    if (Unk_7f0670(static_cast<const Unk_7ee6b0*>(r1), 0xb)) {
        return;
    }
    if (Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0x13) == 0x8e) {
        return;
    }
    if (Unk_81c060(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0)) == 0x28a) {
        return;
    }
    Unk_81bc20(a0, a1, 2, 3);
}
