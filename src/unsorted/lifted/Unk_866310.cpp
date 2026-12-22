// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_819600;
struct Unk_819640;
struct Unk_8197a0;
u32 Unk_819600_call(const Unk_819600*, u32);
u8 Unk_8197a0_call(const Unk_8197a0*, u8);
void Unk_819640_call(const Unk_819640*, u32, u32);

// 0x7100866310
void Unk_866310(void* a0, u8 a1) {
    if (Unk_8197a0_call(static_cast<const Unk_8197a0*>(a0),
                        static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 3))) !=
        a1) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x29,
                    (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x29) & 0x7fff) << 1);
}
